//  @ 0xc367b14  (thumb)

void FUN_0c367b14(int *param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  int *piStack_c0;
  int aiStack_bc [2];
  undefined4 uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  char *pcStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  if (param_2 == (int *)0x0) {
    FUN_0c35e5e0(3,0x2c713443,0x2c713430,0x7fa);
  }
  else {
    aiStack_bc[0] = 0;
    aiStack_bc[1] = 0;
    piStack_c0 = aiStack_bc;
    if (*(int *)(*param_1 + 0x3c) != 0) {
      for (piVar11 = *(int **)(*param_1 + 0x40); piVar11 != (int *)(*param_1 + 0x40);
          piVar11 = (int *)*piVar11) {
        if (((piVar11 != (int *)0x0) && (piVar11[2] != 0)) && (piVar11[4] != 0)) {
          if (piVar11[3] == 0) {
            iVar8 = (**(code **)(*param_2 + 0x28))(param_2);
            if (iVar8 == 0) {
              iVar8 = param_2[2];
            }
            else {
              iVar8 = (**(code **)(*param_2 + 0x28))(param_2);
              iVar8 = *(int *)(iVar8 + 4);
            }
            func_0x0c077560(&uStack_78,iVar8);
            puVar5 = (undefined4 *)func_0x0c4593f2(&uStack_78,0x2c713461);
            uStack_84 = *puVar5;
            uStack_80 = puVar5[1];
            uStack_7c = puVar5[2];
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar1 = (uint *)func_0x0c07833a(&uStack_84,0x2c5e42d2);
            uStack_90 = *puVar1;
            uStack_8c = puVar1[1];
            uStack_88 = puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            param_1[3] = param_1[3] + 1;
            func_0x0c077560(&uStack_60);
            uVar4 = uStack_58;
            uVar7 = uStack_5c;
            if (-1 < (int)(uStack_60 << 0x1f)) {
              uVar4 = (int)&uStack_60 + 1;
              uVar7 = uStack_60 >> 1 & 0x7f;
            }
            puVar1 = (uint *)func_0x0c0782c0(&uStack_90,uVar4,uVar7);
            uStack_9c = *puVar1;
            uStack_98 = puVar1[1];
            uStack_94 = puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            func_0x0c0781a8(&uStack_44,0x2c5e42d2,1);
            iVar8 = iStack_3c;
            uVar4 = uStack_40;
            if (-1 < (int)(uStack_44 << 0x1f)) {
              iVar8 = (int)&uStack_44 + 1;
              uVar4 = uStack_44 >> 1 & 0x7f;
            }
            puVar1 = (uint *)func_0x0c0782c0(&uStack_9c,iVar8,uVar4);
            uStack_a8 = *puVar1;
            uStack_a4 = puVar1[1];
            pcStack_a0 = (char *)puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1 = (uint *)func_0x0c07833a(&uStack_a8,piVar11[2]);
            uStack_b4 = *puVar1;
            uStack_b0 = puVar1[1];
            uStack_ac = puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            func_0x0c0761d8(&uStack_a8);
            func_0x0c0761d8(&uStack_44);
            func_0x0c0761d8(&uStack_9c);
            func_0x0c0761d8(&uStack_60);
            func_0x0c0761d8(&uStack_90);
            func_0x0c0761d8(&uStack_84);
            func_0x0c0761d8(&uStack_78);
            uVar4 = uStack_ac;
            uVar7 = uStack_b0;
            if (-1 < (int)(uStack_b4 << 0x1f)) {
              uVar4 = (int)&uStack_b4 + 1;
              uVar7 = uStack_b4 >> 1 & 0x7f;
            }
            FUN_0c361dd0(piVar11,uVar4,uVar7);
            func_0x0c0761d8(&uStack_b4);
          }
          uVar3 = piVar11[3];
          uVar2 = func_0x0c434888(uVar3);
          func_0x0c0781a8(&uStack_78,uVar3,uVar2);
          uVar3 = piVar11[4];
          uVar2 = func_0x0c434888(uVar3);
          func_0x0c0781a8(&uStack_60,uVar3,uVar2);
          uStack_44 = uStack_78;
          uStack_40 = uStack_74;
          iStack_3c = iStack_70;
          uStack_78 = 0;
          uStack_74 = 0;
          uStack_38 = uStack_60;
          uStack_34 = uStack_5c;
          uStack_30 = uStack_58;
          uStack_60 = 0;
          uStack_5c = 0;
          iStack_70 = 0;
          uStack_58 = 0;
          FUN_0c367aa4(&uStack_84,&piStack_c0,&uStack_44,&uStack_44);
          func_0x0c4698b2(&uStack_44);
          func_0x0c0761d8(&uStack_60);
          func_0x0c0761d8(&uStack_78);
        }
      }
    }
    iVar8 = param_1[1];
    piVar11 = piStack_c0;
    if ((iVar8 != 0) && (*(int *)(iVar8 + 0x3c) != 0)) {
      for (piVar9 = *(int **)(iVar8 + 0x40); piVar11 = piStack_c0,
          piVar9 != (int *)(param_1[1] + 0x40); piVar9 = (int *)*piVar9) {
        if (((piVar9 != (int *)0x0) && (piVar9[2] != 0)) && (piVar9[4] != 0)) {
          if (piVar9[3] == 0) {
            iVar8 = (**(code **)(*param_2 + 0x28))(param_2);
            if (iVar8 == 0) {
              iVar8 = param_2[2];
            }
            else {
              iVar8 = (**(code **)(*param_2 + 0x28))(param_2);
              iVar8 = *(int *)(iVar8 + 4);
            }
            func_0x0c077560(&uStack_78,iVar8);
            puVar5 = (undefined4 *)func_0x0c4593f2(&uStack_78,0x2c73f475);
            uStack_84 = *puVar5;
            uStack_80 = puVar5[1];
            uStack_7c = puVar5[2];
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar1 = (uint *)func_0x0c07833a(&uStack_84,0x2c5e42d2);
            uStack_90 = *puVar1;
            uStack_8c = puVar1[1];
            uStack_88 = puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            param_1[3] = param_1[3] + 1;
            func_0x0c077560(&uStack_60);
            uVar4 = uStack_58;
            uVar7 = uStack_5c;
            if (-1 < (int)(uStack_60 << 0x1f)) {
              uVar4 = (int)&uStack_60 + 1;
              uVar7 = uStack_60 >> 1 & 0x7f;
            }
            puVar1 = (uint *)func_0x0c0782c0(&uStack_90,uVar4,uVar7);
            uStack_9c = *puVar1;
            uStack_98 = puVar1[1];
            uStack_94 = puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            func_0x0c0781a8(&uStack_44,0x2c5e42d2,1);
            iVar8 = iStack_3c;
            uVar4 = uStack_40;
            if (-1 < (int)(uStack_44 << 0x1f)) {
              iVar8 = (int)&uStack_44 + 1;
              uVar4 = uStack_44 >> 1 & 0x7f;
            }
            puVar1 = (uint *)func_0x0c0782c0(&uStack_9c,iVar8,uVar4);
            uStack_a8 = *puVar1;
            uStack_a4 = puVar1[1];
            pcStack_a0 = (char *)puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1 = (uint *)func_0x0c07833a(&uStack_a8,piVar9[2]);
            uStack_b4 = *puVar1;
            uStack_b0 = puVar1[1];
            uStack_ac = puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            func_0x0c0761d8(&uStack_a8);
            func_0x0c0761d8(&uStack_44);
            func_0x0c0761d8(&uStack_9c);
            func_0x0c0761d8(&uStack_60);
            func_0x0c0761d8(&uStack_90);
            func_0x0c0761d8(&uStack_84);
            func_0x0c0761d8(&uStack_78);
            uVar4 = uStack_ac;
            uVar7 = uStack_b0;
            if (-1 < (int)(uStack_b4 << 0x1f)) {
              uVar4 = (int)&uStack_b4 + 1;
              uVar7 = uStack_b4 >> 1 & 0x7f;
            }
            FUN_0c361dd0(piVar9,uVar4,uVar7);
            func_0x0c0761d8(&uStack_b4);
          }
          uVar3 = piVar9[3];
          uVar2 = func_0x0c434888(uVar3);
          func_0x0c0781a8(&uStack_78,uVar3,uVar2);
          uVar3 = piVar9[4];
          uVar2 = func_0x0c434888(uVar3);
          func_0x0c0781a8(&uStack_60,uVar3,uVar2);
          uStack_44 = uStack_78;
          uStack_40 = uStack_74;
          iStack_3c = iStack_70;
          uStack_78 = 0;
          uStack_74 = 0;
          uStack_38 = uStack_60;
          uStack_34 = uStack_5c;
          uStack_30 = uStack_58;
          uStack_60 = 0;
          uStack_5c = 0;
          iStack_70 = 0;
          uStack_58 = 0;
          FUN_0c367aa4(&uStack_84,&piStack_c0,&uStack_44,&uStack_44);
          func_0x0c4698b2(&uStack_44);
          func_0x0c0761d8(&uStack_60);
          func_0x0c0761d8(&uStack_78);
        }
      }
    }
    while (piVar11 != aiStack_bc) {
      uVar2 = (**(code **)(*param_2 + 0x38))(param_2);
      uVar3 = func_0x0c434888();
      func_0x0c0781a8(&uStack_9c,uVar2,uVar3);
      if ((int)((uint)*(byte *)(piVar11 + 7) << 0x1f) < 0) {
        iVar8 = piVar11[9];
      }
      else {
        iVar8 = (int)piVar11 + 0x1d;
      }
      uVar2 = func_0x0c434888(iVar8);
      func_0x0c0781a8(&uStack_a8,iVar8,uVar2);
      uVar4 = uStack_94;
      uVar7 = uStack_98;
      if (-1 < (int)(uStack_9c << 0x1f)) {
        uVar4 = (int)&uStack_9c + 1;
        uVar7 = uStack_9c >> 1 & 0x7f;
      }
      if (*(char *)(uVar4 + uVar7 + -1) == '/') {
        pcVar6 = pcStack_a0;
        if ((uStack_a8 & 1) == 0) {
          pcVar6 = (char *)((int)&uStack_a8 + 1);
        }
        if (*pcVar6 != '/') goto LAB_0c368150;
        uVar4 = uStack_a4;
        pcVar6 = pcStack_a0;
        if ((uStack_a8 & 1) == 0) {
          uVar4 = (uint)((byte)uStack_a8 >> 1);
          pcVar6 = (char *)((int)&uStack_a8 + 1);
        }
        uVar7 = uVar4;
        if (uVar4 != 0) {
          uVar7 = 1;
        }
        uVar4 = uVar4 - uVar7;
        if (uVar4 != 0) {
          func_0x0c477e3c(pcVar6,pcVar6 + uVar7,uVar4);
        }
        uVar7 = uVar4;
        if (-1 < (int)(uStack_a8 << 0x1f)) {
          uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)uVar4 * '\x02');
          uVar7 = uStack_a4;
        }
        uStack_a4 = uVar7;
        pcVar6[uVar4] = '\0';
        pcVar6 = pcStack_a0;
        uVar4 = uStack_a4;
        if (-1 < (int)(uStack_a8 << 0x1f)) goto LAB_0c368208;
LAB_0c3681a4:
        func_0x0c0782c0(&uStack_9c,pcVar6,uVar4);
      }
      else {
        pcVar6 = pcStack_a0;
        if ((uStack_a8 & 1) == 0) {
          pcVar6 = (char *)((int)&uStack_a8 + 1);
        }
        if (*pcVar6 == '/') {
LAB_0c368150:
          pcVar6 = pcStack_a0;
          uVar4 = uStack_a4;
          if ((uStack_a8 & 1) == 0) {
LAB_0c368208:
            pcVar6 = (char *)((int)&uStack_a8 + 1);
            uVar4 = (uint)((byte)uStack_a8 >> 1);
          }
          goto LAB_0c3681a4;
        }
        uStack_b4 = CONCAT31(uStack_b4._1_3_,0x2f);
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_3c = 0;
        uVar4 = uStack_a4;
        if ((uStack_a8 & 1) == 0) {
          uVar4 = (uint)((byte)uStack_a8 >> 1);
        }
        func_0x0c0780e8(&uStack_44,&uStack_b4,1,uVar4 + 1);
        pcVar6 = pcStack_a0;
        if (-1 < (int)(uStack_a8 << 0x1f)) {
          pcVar6 = (char *)((int)&uStack_a8 + 1);
        }
        func_0x0c0782c0(&uStack_44,pcVar6,uVar4);
        iVar8 = iStack_3c;
        uVar4 = uStack_40;
        if (-1 < (int)(uStack_44 << 0x1f)) {
          iVar8 = (int)&uStack_44 + 1;
          uVar4 = uStack_44 >> 1 & 0x7f;
        }
        func_0x0c0782c0(&uStack_9c,iVar8,uVar4);
        func_0x0c0761d8(&uStack_44);
      }
      uVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
        iVar8 = piVar11[6];
      }
      else {
        iVar8 = (int)piVar11 + 0x11;
      }
      uVar7 = uStack_94;
      if (-1 < (int)(uStack_9c << 0x1f)) {
        uVar7 = (int)&uStack_9c + 1;
      }
      func_0x0c398e48(1,0x2c713489,0x2c713465,uVar4,iVar8,uVar7);
      uVar2 = func_0x0c434888(iVar8);
      func_0x0c0781a8(&uStack_90,iVar8,uVar2);
      uVar2 = func_0x0c434888(uVar7);
      func_0x0c0781a8(&uStack_84,uVar7,uVar2);
      uStack_5c = uStack_90;
      uStack_58 = uStack_8c;
      uStack_54 = uStack_88;
      uStack_50 = uStack_84;
      uStack_4c = uStack_80;
      uStack_48 = uStack_7c;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_88 = 0;
      uStack_7c = 0;
      uStack_60 = uVar4;
      if (*(char *)(uVar4 + 0x130) == '\0') {
        func_0x0c3a950e(&uStack_60);
      }
      else {
        func_0x0c39a564(&uStack_44,&uStack_60);
        puStack_68 = (undefined4 *)0x0;
        puVar5 = (undefined4 *)func_0x0c4916d8(0x20);
        *puVar5 = 0x2c714b48;
        func_0x0c468dc4(puVar5 + 1,&uStack_44);
        puStack_68 = puVar5;
        func_0x0c3a09c8(uVar4 + 4,&uStack_78);
        func_0x0c37de68(&uStack_78);
        func_0x0c3988ce(&uStack_44);
        func_0x0c3a1ea6(uVar4);
      }
      func_0x0c3988ce(&uStack_60);
      func_0x0c0761d8(&uStack_84);
      func_0x0c0761d8(&uStack_90);
      func_0x0c0761d8(&uStack_a8);
      func_0x0c0761d8(&uStack_9c);
      piVar9 = (int *)piVar11[1];
      piVar10 = piVar11;
      if ((int *)piVar11[1] == (int *)0x0) {
        do {
          piVar11 = (int *)piVar10[2];
          bVar12 = piVar10 != (int *)*piVar11;
          piVar10 = piVar11;
        } while (bVar12);
      }
      else {
        do {
          piVar11 = piVar9;
          piVar9 = (int *)*piVar11;
        } while ((int *)*piVar11 != (int *)0x0);
      }
    }
    func_0x0c4698ec(aiStack_bc[0]);
  }
  return;
}


