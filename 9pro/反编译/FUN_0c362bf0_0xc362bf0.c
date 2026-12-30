// FUN_0c362bf0 @ 0xc362bf0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c362bf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined8 *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_r1;
  uint uVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  uVar13 = *param_6;
  uVar12 = FUN_0c152346(param_3,param_4,uRam200d59d8);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,_FUN_0c362e70,0x2c70d982,0x9d,0x2c70da08,0x2c70d9ac,0x2c5e8ede,0x2c70d998);
    FUN_0c064b8a(0x2c70c6c6,0x9d,0);
    uVar3 = extraout_r1;
  }
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  uVar13 = FUN_0c1520f8(param_1,uVar3,uVar11,uVar9,0x2c63ffe9);
  iVar8 = (int)((ulonglong)uVar13 >> 0x20);
  uVar7 = iVar8 + 7;
  if (uVar7 == 0) {
    lVar14 = FUN_0c35c2f8(param_1);
  }
  else {
    lVar14 = (ulonglong)uVar7 << 0x20;
  }
  iVar10 = (int)lVar14;
  FUN_0c35baf8(param_1,(int)((ulonglong)lVar14 >> 0x20),(int)uVar13,iVar8);
  piVar2 = (int *)FUN_0c35ef94(iVar1,param_1);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x48))();
    piVar4 = (int *)FUN_0c3a9630(uVar3,0x2c69ecb0);
    if (piVar4 != (int *)0x0) {
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_0c36259a(iVar1);
      }
      *(int **)(iVar1 + 0x10) = piVar4;
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x38))(piVar4,iVar1);
      if (iVar10 != 0) {
        uStack_40 = 0;
        uVar3 = (**(code **)(*piVar2 + 0x34))(piVar2);
        uVar5 = (**(code **)(*piVar2 + 0x38))(piVar2);
        uVar3 = FUN_0c362038(uVar3,uVar5,iVar10,&uStack_40);
        (**(code **)(*piVar4 + 0x70))(piVar4,0xfa6,uVar3);
        FUN_0c070790(uVar3);
        FUN_0c14c12c(param_1,iVar10);
      }
      uStack_4c = 0;
      uStack_48 = 0;
      iStack_44 = 0;
      if (*(int *)(iVar1 + 0x14) == 1) {
        uVar3 = 0x2c70b8f3;
LAB_0c362d1a:
        FUN_0c0783be(&uStack_4c,uVar3);
      }
      else if (*(int *)(iVar1 + 0x14) == 2) {
        uVar3 = 0x2c65bfc6;
        goto LAB_0c362d1a;
      }
      iVar8 = iStack_44;
      if (-1 < uStack_4c << 0x1f) {
        iVar8 = (int)&uStack_4c + 1;
      }
      (**(code **)(*piVar4 + 0x70))(piVar4,0xfa8,iVar8);
      uVar15 = FUN_0c1520f8(param_1,extraout_r1_00,uVar11,uVar9,0x2c5e1d2c);
      uVar5 = (undefined4)(uVar15 >> 0x20);
      piVar6 = (int *)uVar15;
      uVar13 = FUN_0c35c476(param_1,uVar5,piVar6);
      uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        if (0xfffffff4ffffffff < uVar15) {
          *piVar6 = *piVar6 + 1;
        }
        uStack_40 = 0;
        uStack_3c = 0x20;
        uStack_38 = uVar15;
        FUN_0c362b94(auStack_54,iVar1 + 0x18,&uStack_40);
        (**(code **)(*piVar4 + 0x8c))(piVar4,*(code **)(*piVar4 + 0x8c),0,0x20,&UNK_0c3e2681);
        uVar3 = extraout_r1_01;
      }
      FUN_0c35baf8(param_1,uVar3,piVar6,uVar5);
      uVar15 = FUN_0c1520f8(param_1,extraout_r1_02,uVar11,uVar9,0x2c5eb132);
      uVar9 = (undefined4)(uVar15 >> 0x20);
      piVar6 = (int *)uVar15;
      uVar13 = FUN_0c35c476(param_1,uVar9,piVar6);
      uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        if (0xfffffff4ffffffff < uVar15) {
          *piVar6 = *piVar6 + 1;
        }
        uStack_40 = 0;
        uStack_3c = 0x40;
        uStack_38 = uVar15;
        FUN_0c362b94(auStack_54,iVar1 + 0x18,&uStack_40);
        (**(code **)(*piVar4 + 0x8c))(piVar4,*(code **)(*piVar4 + 0x8c),0,0x40,&UNK_0c3e2681);
        uVar3 = extraout_r1_03;
      }
      FUN_0c35baf8(param_1,uVar3,piVar6,uVar9);
      (**(code **)(*piVar4 + 0x8c))(piVar4,*(code **)(*piVar4 + 0x8c),0,0x80,&UNK_0c3e2681);
      (**(code **)(*piVar4 + 0x9c))(piVar4,0x2c6a9baa);
      (**(code **)(*piVar2 + 0x48))(piVar2);
      FUN_0c3a9504();
      FUN_0c0761d8(&uStack_4c);
      uVar3 = 1;
      uVar9 = 1;
      goto LAB_0c362c7a;
    }
  }
  uVar3 = 0;
  uVar9 = 6;
LAB_0c362c7a:
  return CONCAT44(uVar9,uVar3);
}


