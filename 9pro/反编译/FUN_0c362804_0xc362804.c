// FUN_0c362804 @ 0xc362804  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c362804(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined8 *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  int iVar10;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar11;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 *apuStack_34 [2];
  
  uVar12 = *param_6;
  iVar1 = FUN_0c152346(param_3,param_4,uRam200d59d4);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d8ef,0x11a,0x2c70d95d,0x2c70d903,0x2c5e8ede,0x2c70c1c0);
    iVar2 = FUN_0c064b8a(0x2c70c226,0x11a,0);
  }
  piVar3 = (int *)FUN_0c35e80c(iVar2,param_1);
  uVar4 = (**(code **)(*piVar3 + 0x48))();
  piVar3 = (int *)FUN_0c3a9630(uVar4,0x2c70c400);
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
    uVar6 = 6;
  }
  else {
    (**(code **)(*piVar3 + 0x40))();
    uVar4 = FUN_0c35e80c(iVar1,param_1);
    piVar5 = (int *)FUN_0c35e80c(iVar1,param_1);
    uVar6 = (**(code **)(*piVar5 + 0x28))();
    puVar7 = (undefined4 *)FUN_0c4916d8(0x24);
    *puVar7 = 0x2c70f664;
    puVar7[7] = 0;
    puVar7[8] = 0;
    *(undefined1 *)(puVar7 + 1) = 0;
    puVar7[4] = uVar6;
    puVar7[5] = piVar3;
    puVar7[6] = puVar7 + 7;
    puVar7[2] = iVar1;
    puVar7[3] = uVar4;
    apuStack_34[0] = puVar7;
    create_zoon_view(iVar1 + 4,apuStack_34);
    (**(code **)(*piVar3 + 0x38))(piVar3,puVar7);
    (**(code **)(*piVar3 + 0x70))(piVar3,0x2769,0x2c70d970);
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar6 = (undefined4)uVar12;
    uVar12 = FUN_0c1520f8(param_1,extraout_r1,uVar6,uVar4,0x2c77b21d);
    iVar10 = (int)((ulonglong)uVar12 >> 0x20);
    iVar2 = iVar10 + 7;
    if (iVar2 == 0) {
      uVar8 = FUN_0c35c2f8(param_1,0,(int)uVar12);
      (**(code **)(*piVar3 + 0x70))(piVar3,0xfa1,uVar8);
      FUN_0c14c12c(param_1,uVar8);
      iVar2 = extraout_r1_00;
    }
    FUN_0c35baf8(param_1,iVar2,(int)uVar12,iVar10);
    uVar12 = FUN_0c1520f8(param_1,extraout_r1_01,uVar6,uVar4,0x2c692e44);
    iVar10 = (int)((ulonglong)uVar12 >> 0x20);
    iVar2 = iVar10;
    if (iVar10 == -7) {
      uVar8 = FUN_0c35c2f8(param_1,0xfffffff9,(int)uVar12,0xfffffff9);
      (**(code **)(*piVar3 + 0x70))(piVar3,0xfa3,uVar8);
      FUN_0c14c12c(param_1,uVar8);
      iVar2 = extraout_r1_02;
    }
    FUN_0c35baf8(param_1,iVar2,(int)uVar12,iVar10);
    uVar12 = FUN_0c1520f8(param_1,extraout_r1_03,uVar6,uVar4,0x2c5d9fe0);
    uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar9 = (undefined4)uVar12;
    uVar12 = FUN_0c35c486(param_1,uVar11,uVar9,uVar11);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) {
      uVar8 = FUN_0c35c2f8(param_1,uVar8,uVar9,uVar11);
      (**(code **)(*piVar3 + 0x70))(piVar3,0xfa4,uVar8);
      FUN_0c14c12c(param_1,uVar8);
      uVar8 = extraout_r1_04;
    }
    FUN_0c35baf8(param_1,uVar8,uVar9,uVar11);
    uVar12 = FUN_0c1520f8(param_1,extraout_r1_05,uVar6,uVar4,_FUN_0c362b74);
    iVar10 = (int)((ulonglong)uVar12 >> 0x20);
    iVar2 = iVar10;
    if (iVar10 == 1) {
      uVar8 = FUN_0c35c2f8(param_1,1,(int)uVar12,1);
      (**(code **)(*piVar3 + 0x70))(piVar3,0xfa5,uVar8);
      FUN_0c14c12c(param_1,uVar8);
      iVar2 = extraout_r1_06;
    }
    FUN_0c35baf8(param_1,iVar2,(int)uVar12,iVar10);
    uVar13 = FUN_0c1520f8(param_1,extraout_r1_07,uVar6,uVar4,0x2c5e1d2c);
    uVar9 = (undefined4)(uVar13 >> 0x20);
    piVar5 = (int *)uVar13;
    uVar12 = FUN_0c35c476(param_1,uVar9,piVar5);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) {
      if (0xfffffff4ffffffff < uVar13) {
        *piVar5 = *piVar5 + 1;
      }
      FUN_0c3627a4(puVar7,0x4000000,piVar5,uVar9);
      (**(code **)(*piVar3 + 0x8c))(piVar3,*(code **)(*piVar3 + 0x8c),0x4000000,0,&UNK_0c3df101);
      uVar8 = extraout_r1_08;
    }
    FUN_0c35baf8(param_1,uVar8,piVar5,uVar9);
    uVar13 = FUN_0c1520f8(param_1,extraout_r1_09,uVar6,uVar4,0x2c6b772a);
    uVar9 = (undefined4)(uVar13 >> 0x20);
    piVar5 = (int *)uVar13;
    uVar12 = FUN_0c35c476(param_1,uVar9,piVar5);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) {
      if (0xfffffff4ffffffff < uVar13) {
        *piVar5 = *piVar5 + 1;
      }
      FUN_0c3627a4(puVar7,0x8000000,piVar5,uVar9);
      (**(code **)(*piVar3 + 0x8c))(piVar3,*(code **)(*piVar3 + 0x8c),0x8000000,0,&UNK_0c3df101);
      uVar8 = extraout_r1_10;
    }
    FUN_0c35baf8(param_1,uVar8,piVar5,uVar9);
    uVar13 = FUN_0c1520f8(param_1,extraout_r1_11,uVar6,uVar4,0x2c6ee3f7);
    uVar6 = (undefined4)(uVar13 >> 0x20);
    piVar5 = (int *)uVar13;
    uVar12 = FUN_0c35c476(param_1,uVar6,piVar5,uVar6);
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) {
      if (0xfffffff4ffffffff < uVar13) {
        *piVar5 = *piVar5 + 1;
      }
      FUN_0c3627a4(puVar7,0x10000000,piVar5);
      uVar4 = extraout_r1_12;
    }
    FUN_0c35baf8(param_1,uVar4,piVar5,uVar6);
    (**(code **)(*piVar3 + 0x8c))(piVar3,*(code **)(*piVar3 + 0x8c),0x10000000,0,&UNK_0c3df101);
    (**(code **)(*piVar3 + 0x9c))(piVar3,0x2c7464d3);
    piVar3 = (int *)FUN_0c35e80c(iVar1,param_1);
    (**(code **)(*piVar3 + 0x48))();
    FUN_0c3a9504();
    uVar4 = 1;
    uVar6 = 1;
  }
  return CONCAT44(uVar6,uVar4);
}


