// sys_go_back_event @ 0xc3906c0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 sys_go_back_event(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *******pppppppuVar1;
  undefined4 uVar2;
  undefined4 *******pppppppuVar3;
  undefined4 *******pppppppuVar4;
  undefined4 *****pppppuVar5;
  uint uVar6;
  undefined4 *****pppppuVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *****pppppuVar10;
  undefined4 *******pppppppuVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  undefined4 ******ppppppuVar15;
  undefined4 *puVar16;
  undefined4 ******ppppppuStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *******pppppppuStack_a4;
  undefined4 *******pppppppuStack_a0;
  undefined4 *******pppppppuStack_9c;
  undefined4 *******pppppppuStack_98;
  undefined4 *******pppppppuStack_94;
  undefined4 *******pppppppuStack_90;
  undefined4 *******pppppppuStack_8c;
  undefined4 *******pppppppuStack_88;
  undefined4 *******pppppppuStack_84;
  undefined4 *******pppppppuStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  undefined4 *******pppppppuStack_70;
  undefined4 *******pppppppuStack_6c;
  undefined4 *******pppppppuStack_68;
  undefined4 *******pppppppuStack_64;
  undefined4 *******pppppppuStack_60;
  undefined4 *******pppppppuStack_58;
  undefined4 *******pppppppuStack_54;
  undefined4 *******pppppppuStack_50;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  undefined4 *******pppppppuStack_44;
  undefined4 *******pppppppuStack_40;
  undefined4 *******pppppppuStack_3c;
  undefined4 *******pppppppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  pppppppuVar3 = &ppppppuStack_c0;
  pppppppuVar4 = &ppppppuStack_c0;
  pppppppuVar11 = (undefined4 *******)*param_3;
  puVar12 = (uint *)param_3[1];
  uVar13 = param_3[2];
  uVar8 = *puVar12;
  uVar6 = puVar12[1];
  pppppppuStack_54 = pppppppuVar11;
  if (uVar8 == 0x40 && uVar6 == 0) {
    pppppppuStack_50 = *(undefined4 ********)(uVar13 + 8);
    pppppppuStack_4c = (undefined4 *******)puVar12[2];
    pppppppuVar4 = &pppppppuStack_58;
    pppppppuStack_58 = (undefined4 *******)0x2c744984;
    pppppppuStack_48 = pppppppuVar4;
    func_0x0c3a6cb4(param_2,pppppppuVar11,pppppppuVar4);
LAB_0c39097a:
    stay_normal(pppppppuVar4);
    return 0;
  }
  if (uVar6 == 0 && (0x40 < uVar8) <= uVar6) {
    pppppppuStack_58 = pppppppuVar11;
    if (uVar8 != 1 || uVar6 != 0) {
      uVar9 = uVar8 - 2;
      uVar6 = (uVar6 - 1) + (uint)(1 < uVar8);
      if (uVar6 != 0 || uVar6 < (0x1e < uVar9)) {
        return 1;
      }
      puStack_b0 = (undefined4 *)(1 << (uVar9 & 0xff) & 0x4045);
      if (puStack_b0 != (undefined4 *)0x0) {
        pppppppuStack_a4 = (undefined4 *******)0x0;
        pppppppuStack_a0 = (undefined4 *******)0x0;
        ppppppuStack_c0 = (undefined4 ******)0x0;
        iStack_bc = 0;
        pppppppuStack_9c = (undefined4 *******)0x0;
        uStack_b8 = 0;
        piVar14 = (int *)puVar12[2];
        resource_manager_get_theme_fg(&pppppppuStack_a4,piVar14[1]);
        for (uVar6 = 0;
            uVar6 < (uint)(((int)pppppppuStack_a0 - (int)pppppppuStack_a4 >> 2) * -0x49249249);
            uVar6 = uVar6 + 1) {
          ppppppuVar15 = pppppppuStack_a4 + uVar6 * 7;
          puVar16 = (undefined4 *)(*piVar14 + uVar6 * 0x1c);
          pppppuVar5 = (undefined4 *****)puVar16[1];
          pppppuVar7 = (undefined4 *****)puVar16[2];
          pppppuVar10 = (undefined4 *****)puVar16[3];
          *ppppppuVar15 = (undefined4 *****)*puVar16;
          ppppppuVar15[1] = pppppuVar5;
          ppppppuVar15[2] = pppppuVar7;
          ppppppuVar15[3] = pppppuVar10;
          pppppuVar5 = (undefined4 *****)puVar16[5];
          pppppuVar7 = (undefined4 *****)puVar16[6];
          ppppppuVar15[4] = (undefined4 *****)puVar16[4];
          ppppppuVar15[5] = pppppuVar5;
          ppppppuVar15[6] = pppppuVar7;
        }
        resource_manager_get_theme_fg(&ppppppuStack_c0,piVar14[3]);
        for (uVar6 = 0; uVar6 < (uint)((iStack_bc - (int)ppppppuStack_c0 >> 2) * -0x49249249);
            uVar6 = uVar6 + 1) {
          ppppppuVar15 = ppppppuStack_c0 + uVar6 * 7;
          puVar16 = (undefined4 *)(piVar14[2] + uVar6 * 0x1c);
          pppppuVar5 = (undefined4 *****)puVar16[1];
          pppppuVar7 = (undefined4 *****)puVar16[2];
          pppppuVar10 = (undefined4 *****)puVar16[3];
          *ppppppuVar15 = (undefined4 *****)*puVar16;
          ppppppuVar15[1] = pppppuVar5;
          ppppppuVar15[2] = pppppuVar7;
          ppppppuVar15[3] = pppppuVar10;
          pppppuVar5 = (undefined4 *****)puVar16[5];
          pppppuVar7 = (undefined4 *****)puVar16[6];
          ppppppuVar15[4] = (undefined4 *****)puVar16[4];
          ppppppuVar15[5] = pppppuVar5;
          ppppppuVar15[6] = pppppuVar7;
        }
        pppppppuStack_50 = (undefined4 *******)*puVar12;
        pppppppuStack_4c = (undefined4 *******)puVar12[1];
        pppppppuStack_48 = *(undefined4 ********)(uVar13 + 8);
        renderer_hide_slot(&pppppppuStack_44,&pppppppuStack_a4);
        renderer_hide_slot(&pppppppuStack_38,&ppppppuStack_c0);
        pppppppuStack_70 = (undefined4 *******)0x0;
        pppppppuStack_70 = (undefined4 *******)func_0x0c4916d8(0x38);
        uVar2 = uStack_30;
        pppppppuVar1 = pppppppuStack_38;
        pppppppuVar4 = pppppppuStack_3c;
        pppppppuVar3 = pppppppuStack_44;
        *pppppppuStack_70 = (undefined4 ******)0x2c74493c;
        pppppppuStack_70[2] = pppppppuStack_58;
        pppppppuStack_70[4] = pppppppuStack_50;
        pppppppuStack_70[5] = pppppppuStack_4c;
        pppppppuStack_70[6] = pppppppuStack_48;
        pppppppuStack_44 = (undefined4 *******)0x0;
        pppppppuStack_70[7] = pppppppuVar3;
        pppppppuStack_70[8] = pppppppuStack_40;
        pppppppuStack_40 = (undefined4 *******)0x0;
        pppppppuStack_3c = (undefined4 *******)0x0;
        pppppppuStack_70[9] = pppppppuVar4;
        pppppppuStack_38 = (undefined4 *******)0x0;
        pppppppuStack_70[10] = pppppppuVar1;
        pppppppuStack_70[0xb] = (undefined4 ******)uStack_34;
        uStack_34 = 0;
        uStack_30 = 0;
        pppppppuStack_70[0xc] = (undefined4 ******)uVar2;
        func_0x0c3a6cb4(param_2,pppppppuVar11,&pppppppuStack_80);
        stay_normal(&pppppppuStack_80);
        watchface_set_fake_time(&pppppppuStack_58);
        func_0x0c187518(&ppppppuStack_c0);
        func_0x0c187518(&pppppppuStack_a4);
        return 0;
      }
      if (uVar9 != 0x1e) {
        return 1;
      }
      puVar12 = (uint *)puVar12[2];
      pppppppuStack_a4 = (undefined4 *******)*puVar12;
      pppppppuStack_a0 = (undefined4 *******)puVar12[1];
      pppppppuStack_9c = (undefined4 *******)puVar12[2];
      pppppppuStack_98 = (undefined4 *******)puVar12[3];
      pppppppuStack_94 = (undefined4 *******)puVar12[4];
      pppppppuStack_90 = (undefined4 *******)puVar12[5];
      pppppppuStack_8c = (undefined4 *******)puVar12[6];
      pppppppuStack_7c = *(undefined4 ********)(uVar13 + 8);
      pppppppuStack_80 = pppppppuVar11;
      pppppppuStack_78 = pppppppuStack_a4;
      pppppppuStack_74 = pppppppuStack_a0;
      pppppppuStack_70 = pppppppuStack_9c;
      pppppppuStack_6c = pppppppuStack_98;
      pppppppuStack_68 = pppppppuStack_94;
      pppppppuStack_64 = pppppppuStack_90;
      pppppppuStack_60 = pppppppuStack_8c;
      pppppppuStack_54 = pppppppuStack_7c;
      pppppppuStack_50 = pppppppuStack_a4;
      pppppppuStack_4c = pppppppuStack_a0;
      pppppppuStack_48 = pppppppuStack_9c;
      pppppppuStack_44 = pppppppuStack_98;
      pppppppuStack_40 = pppppppuStack_94;
      pppppppuStack_3c = pppppppuStack_90;
      pppppppuStack_38 = pppppppuStack_8c;
      puStack_b0 = (undefined4 *)func_0x0c4916d8(0x28);
      *puStack_b0 = 0x2c744960;
      puStack_b0[1] = pppppppuStack_58;
      puStack_b0[2] = pppppppuStack_54;
      puStack_b0[3] = pppppppuStack_50;
      puStack_b0[4] = pppppppuStack_4c;
      puStack_b0[5] = pppppppuStack_48;
      puStack_b0[6] = pppppppuStack_44;
      puStack_b0[7] = pppppppuStack_40;
      puStack_b0[8] = pppppppuStack_3c;
      puStack_b0[9] = pppppppuStack_38;
      func_0x0c3a6cb4(param_2,pppppppuVar11,&ppppppuStack_c0);
      goto LAB_0c39097a;
    }
    puVar12 = (uint *)puVar12[2];
    pppppppuStack_9c = (undefined4 *******)*puVar12;
    pppppppuStack_98 = (undefined4 *******)puVar12[1];
    pppppppuStack_94 = (undefined4 *******)puVar12[2];
    pppppppuStack_90 = (undefined4 *******)puVar12[3];
    pppppppuStack_8c = (undefined4 *******)puVar12[4];
    pppppppuStack_88 = (undefined4 *******)puVar12[5];
    pppppppuStack_84 = (undefined4 *******)puVar12[6];
    pppppppuStack_a0 = *(undefined4 ********)(uVar13 + 8);
    puStack_b0 = (undefined4 *)0x0;
    pppppppuStack_a4 = pppppppuVar11;
    pppppppuStack_80 = pppppppuStack_9c;
    pppppppuStack_7c = pppppppuStack_98;
    pppppppuStack_78 = pppppppuStack_94;
    pppppppuStack_74 = pppppppuStack_90;
    pppppppuStack_70 = pppppppuStack_8c;
    pppppppuStack_6c = pppppppuStack_88;
    pppppppuStack_68 = pppppppuStack_84;
    pppppppuStack_54 = pppppppuStack_a0;
    pppppppuStack_50 = pppppppuStack_9c;
    pppppppuStack_4c = pppppppuStack_98;
    pppppppuStack_48 = pppppppuStack_94;
    pppppppuStack_44 = pppppppuStack_90;
    pppppppuStack_40 = pppppppuStack_8c;
    pppppppuStack_3c = pppppppuStack_88;
    pppppppuStack_38 = pppppppuStack_84;
    puStack_b0 = (undefined4 *)func_0x0c4916d8(0x28);
    *puStack_b0 = 0x2c7449f0;
    puStack_b0[1] = pppppppuStack_58;
    puStack_b0[2] = pppppppuStack_54;
    puStack_b0[3] = pppppppuStack_50;
    puStack_b0[4] = pppppppuStack_4c;
    puStack_b0[5] = pppppppuStack_48;
    puStack_b0[6] = pppppppuStack_44;
    puStack_b0[7] = pppppppuStack_40;
    puStack_b0[8] = pppppppuStack_3c;
    puStack_b0[9] = pppppppuStack_38;
    func_0x0c3a6cb4(param_2,pppppppuVar11,&ppppppuStack_c0);
  }
  else {
    if (uVar6 == 4 && uVar8 == 0) {
      pppppppuStack_50 = *(undefined4 ********)(uVar13 + 8);
      pppppppuStack_4c = *(undefined4 ********)puVar12[2];
      pppppppuStack_58 = (undefined4 *******)0x2c7449a8;
    }
    else {
      if (uVar6 != 8 || uVar8 != 0) {
        return 1;
      }
      pppppppuStack_50 = *(undefined4 ********)(uVar13 + 8);
      pppppppuStack_4c = *(undefined4 ********)puVar12[2];
      pppppppuStack_58 = (undefined4 *******)0x2c7449cc;
    }
    pppppppuVar3 = &pppppppuStack_58;
    pppppppuStack_48 = pppppppuVar3;
    func_0x0c3a6cb4(param_2,pppppppuVar11,pppppppuVar3);
  }
  stay_normal(pppppppuVar3);
  return 0;
}


