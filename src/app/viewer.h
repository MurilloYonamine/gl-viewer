// Created by murillo.gyonamine on 07/09/2026.

#pragma once

#include <memory>

#include "core/window.h"
#include "ui/editor.h"

#include "scene/camera.h"
#include "scene/model.h"

#include "rendering/shader.h"
#include "rendering/texture.h"
#include "rendering/material.h"

class Viewer
{
    public:
        Viewer();
        ~Viewer() = default;
        void Update();
        
    private:
        Window m_Window;
        Editor m_Editor;
        Camera m_Camera;
        Shader m_Shader;
        Material m_Material;

        std::unique_ptr<Texture> m_Texture;
        std::unique_ptr<Texture> m_SpecularTexture;
        std::unique_ptr<Model> m_Model;
        
        LightingSettings m_Lighting;
        Transform m_Transform;

        void RenderScene();
};
