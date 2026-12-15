// FUN_0c4d1ae4 @ 0xc4d1ae4  (thumb)

undefined8 FUN_0c4d1ae4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_d4;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  undefined1 uStack_b4;
  int *apiStack_b0 [2];
  uint uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  uint uStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [4];
  int iStack_64;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  int *apiStack_3c [2];
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iStack_70 = uRam20103f00;
  uVar11 = FUN_0c4c1a10();
  if ((*(int *)uVar11 == 0) || (iVar9 = *(int *)(*(int *)uVar11 + 4), iVar9 == 0)) {
    iStack_70 = 0xd2;
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898);
  }
  else if (0 < in_stack_00000000) {
    iStack_70 = 0x2cbf7584;
    uVar11 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar11 >> 0x20),*in_stack_00000004,
                          in_stack_00000004[1]);
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar5 = (undefined4)uVar11;
    iStack_70 = 0x2cc20b88;
    uVar11 = FUN_0c4c16a4(param_1,uVar6,*in_stack_00000004,in_stack_00000004[1]);
    uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
    puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
    iStack_70 = 0;
    uVar2 = FUN_0c4c261c(param_1,0,uVar5,uVar6);
    *puVar1 = uVar2;
    uStack_5c = 0;
    uStack_58 = 0;
    iStack_54 = 0;
    iVar3 = FUN_0c4c1968(param_1,0,(int)uVar11,uVar10);
    if (iVar3 != 0) {
      iStack_64 = iVar3;
      FUN_0c9c2d70(&uStack_5c,iVar3);
      FUN_0c4c19e0(param_1,iStack_64);
    }
    iVar3 = (uStack_5c & 0xff) << 0x1f;
    uVar8 = uStack_58;
    if (-1 < iVar3) {
      uVar8 = (uStack_5c & 0xff) >> 1;
    }
    if (uVar8 == 0) {
      FUN_0c9c2d70(&uStack_5c,0x2cbc3d68);
      iVar3 = extraout_r1_00;
    }
    FUN_0c4c1044(param_1,iVar3,uVar5,uVar6);
    FUN_0c4c1044(param_1,extraout_r1,(int)uVar11,uVar10);
    uVar2 = FUN_0c5294a4(param_1);
    iVar3 = iStack_54;
    uVar8 = uStack_58;
    uVar7 = uStack_5c & 0xff;
    iStack_50 = iVar9;
    puStack_4c = puVar1;
    if ((int)(uVar7 << 0x1f) < 0) {
      if (uStack_58 < 0xb) {
        uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uStack_58 << 1));
        iVar9 = (int)&uStack_48 + 1;
      }
      else {
        if (0xffffffef < uStack_58) {
          uVar10 = 0xc4d1cc7;
          FUN_0ca47fd4();
          uRam00000026 = (undefined1)uVar8;
          uVar7 = uVar7 >> 2;
          uStack_94 = (uVar8 - extraout_r1_01) - (uint)(uVar8 < 0xc2) >> 2;
          puStack_90 = puVar1 + -0x1a;
          iStack_8c = iVar3;
          puStack_88 = auStack_68;
          uStack_84 = uVar2;
          uStack_80 = uVar6;
          uStack_7c = uVar5;
          iStack_78 = iVar9;
          uStack_74 = uVar10;
          uVar11 = FUN_0c4c1a10();
          if ((*(int *)uVar11 == 0) || (iVar9 = *(int *)(*(int *)uVar11 + 4), iVar9 == 0)) {
            FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
          }
          else if (0 < iStack_70) {
            uVar11 = FUN_0c4c16a4(uVar7,(int)((ulonglong)uVar11 >> 0x20),*puStack_6c,puStack_6c[1],
                                  0x2cc1bd54);
            uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
            uVar12 = FUN_0c4c16a4(uVar7,uVar5,*puStack_6c,puStack_6c[1],0x2cc1bd64);
            uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
            uVar13 = FUN_0c4c16a4(uVar7,uVar2,*puStack_6c,puStack_6c[1],0x2cc20b88);
            uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
            uVar14 = FUN_0c9c1e5c(0xc);
            puVar1 = (undefined4 *)uVar14;
            uVar14 = FUN_0c4c261c(uVar7,(int)((ulonglong)uVar14 >> 0x20),(int)uVar11,uVar5,0);
            *puVar1 = (int)uVar14;
            uVar14 = FUN_0c4c261c(uVar7,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,uVar2,0);
            puVar1[1] = (int)uVar14;
            uStack_d4 = 0;
            uStack_d0 = 0;
            iStack_cc = 0;
            iVar3 = FUN_0c4c1968(uVar7,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar6);
            if (iVar3 != 0) {
              FUN_0c9c2d70(&uStack_d4,iVar3);
              FUN_0c4c19e0(uVar7,iVar3);
            }
            iVar3 = (uStack_d4 & 0xff) << 0x1f;
            uVar8 = uStack_d0;
            if (-1 < iVar3) {
              uVar8 = (uStack_d4 & 0xff) >> 1;
            }
            if (uVar8 == 0) {
              FUN_0c9c2d70(&uStack_d4,0x2cbc3d68);
              iVar3 = extraout_r1_04;
            }
            FUN_0c4c1044(uVar7,iVar3,(int)uVar11,uVar5);
            FUN_0c4c1044(uVar7,extraout_r1_02,(int)uVar12,uVar2);
            FUN_0c4c1044(uVar7,extraout_r1_03,(int)uVar13,uVar6);
            uVar5 = FUN_0c5294a4(uVar7);
            iVar3 = iStack_cc;
            uVar8 = uStack_d0;
            iStack_c8 = iVar9;
            puStack_c4 = puVar1;
            if ((int)(uStack_d4 << 0x1f) < 0) {
              if (uStack_d0 < 0xb) {
                uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)(uStack_d0 << 1));
                iVar9 = (int)&uStack_c0 + 1;
              }
              else {
                if (0xffffffef < uStack_d0) {
                  FUN_0ca47fd4();
                  return CONCAT44(extraout_r1_05,0x10);
                }
                uVar7 = uStack_d0 + 0x10 & 0xfffffff0;
                iVar9 = FUN_0c9c1e5c(uVar7);
                uStack_c0 = uVar7 | 1;
                uStack_bc = uVar8;
                iStack_b8 = iVar9;
              }
              func_0x0c595c58(iVar9,iVar3,uVar8 + 1);
            }
            else {
              uStack_c0 = uStack_d4;
              uStack_bc = uStack_d0;
              iStack_b8 = iStack_cc;
            }
            uStack_b4 = 4;
            piVar4 = (int *)FUN_0c9c1e5c(0x1c);
            uVar8 = uStack_c0;
            apiStack_b0[0] = piVar4;
            if (piVar4 == (int *)0x0) {
              FUN_0c4ede98(uVar5,apiStack_b0);
              if (apiStack_b0[0] != (int *)0x0) {
                iVar9 = *apiStack_b0[0];
                apiStack_b0[0] = piVar4;
                (**(code **)(iVar9 + 4))();
                piVar4 = apiStack_b0[0];
              }
              apiStack_b0[0] = piVar4;
              if ((uVar8 & 1) != 0) {
                FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
              }
            }
            else {
              piVar4[1] = iStack_c8;
              piVar4[2] = (int)puStack_c4;
              *piVar4 = 0x2cdb41b4;
              piVar4[3] = uStack_c0;
              piVar4[4] = uStack_bc;
              piVar4[5] = iStack_b8;
              uStack_a8 = uStack_c0;
              uStack_a4 = uStack_bc;
              iStack_a0 = iStack_b8;
              *(undefined1 *)(piVar4 + 6) = 4;
              uStack_c0 = 0;
              uStack_bc = 0;
              iStack_b8 = 0;
              FUN_0c4ede98(uVar5,apiStack_b0);
              piVar4 = apiStack_b0[0];
              apiStack_b0[0] = (int *)0x0;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))();
              }
            }
            if ((int)(uStack_d4 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_cc,uStack_d4 & 0xfffffffe);
            }
            return 0x100000001;
          }
          return 0x100000000;
        }
        uVar7 = uStack_58 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c9c1e5c(uVar7);
        uStack_48 = uVar7 | 1;
        uStack_44 = uVar8;
        iStack_40 = iVar9;
      }
      func_0x0c595c58(iVar9,iVar3,uVar8 + 1);
    }
    else {
      uStack_48 = uStack_5c;
      uStack_44 = uStack_58;
      iStack_40 = iStack_54;
    }
    piVar4 = (int *)FUN_0c9c1e5c(0x18);
    uVar8 = uStack_48;
    apiStack_3c[0] = piVar4;
    if (piVar4 == (int *)0x0) {
      FUN_0c4ede98(uVar2,apiStack_3c);
      if (apiStack_3c[0] != (int *)0x0) {
        iVar9 = *apiStack_3c[0];
        apiStack_3c[0] = piVar4;
        (**(code **)(iVar9 + 4))();
        piVar4 = apiStack_3c[0];
      }
      apiStack_3c[0] = piVar4;
      if ((uVar8 & 1) != 0) {
        FUN_0c9c1eac(iStack_40,uStack_48 & 0xfffffffe);
      }
    }
    else {
      piVar4[1] = iStack_50;
      piVar4[2] = (int)puStack_4c;
      *piVar4 = 0x2cdb418c;
      uStack_34 = uStack_48;
      uStack_30 = uStack_44;
      iStack_2c = iStack_40;
      piVar4[3] = uStack_48;
      piVar4[4] = uStack_44;
      piVar4[5] = iStack_40;
      uStack_48 = 0;
      uStack_44 = 0;
      iStack_40 = 0;
      FUN_0c4ede98(uVar2,apiStack_3c);
      piVar4 = apiStack_3c[0];
      apiStack_3c[0] = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    if ((int)(uStack_5c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_54,uStack_5c & 0xfffffffe);
    }
    return 0x100000001;
  }
  return 0x100000000;
}


