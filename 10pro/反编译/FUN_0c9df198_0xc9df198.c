// FUN_0c9df198 @ 0xc9df198  (thumb)

void FUN_0c9df198(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  
  puVar5 = param_1 + 1;
  FUN_0c130d20(6,0x2ccb6c0c,0x2ccb6200,0x2cdc0174,*param_1,puVar5);
  uStack_98 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_98,auStack_84);
  iVar7 = param_1[0x25];
  iVar6 = param_1[0x30];
  iVar8 = param_1[0x24];
  iVar4 = param_1[0x2f];
  iStack_80 = iStack_80 + iStack_7c * 0x3c;
  iVar1 = iVar8 + iVar7 * 0x3c;
  iVar3 = iVar4 + iVar6 * 0x3c;
  if (iVar1 < iVar3) {
    if (iStack_80 < iVar3) {
      uStack_90 = FUN_0c131664(0);
      FUN_0c1349ac(&uStack_90,&iStack_58);
      iStack_58 = 0;
      iStack_54 = iVar8;
      iStack_50 = iVar7;
      uVar2 = FUN_0c134b24(&iStack_58);
      param_1[0x42] = uVar2;
      uVar9 = FUN_0c131664(0);
      uStack_90 = uVar9;
      FUN_0c1349ac(&uStack_90,&iStack_58);
      iStack_58 = 0;
      iStack_54 = iVar4;
      iStack_50 = iVar6;
      iStack_58 = FUN_0c134b24(&iStack_58);
    }
    else {
      uStack_90 = FUN_0c131664(0);
      FUN_0c1349ac(&uStack_90,&iStack_58);
      param_1[0x42] =
           iVar7 * 0xe10 +
           (0x3d - iStack_58) + (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c +
           iVar8 * 0x3c + (int)uStack_90;
      uVar9 = FUN_0c131664(0);
      uStack_90 = uVar9;
      FUN_0c1349ac(&uStack_90,&iStack_58);
      iStack_58 = iVar6 * 0xe10 +
                  (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c + (0x3d - iStack_58) +
                  iVar4 * 0x3c + (int)uStack_90;
    }
    goto LAB_0c9df260;
  }
  if (iVar3 < iVar1) {
    if (iVar1 <= iStack_80) {
      if (iVar7 < 0x19) {
        uStack_90 = FUN_0c131664(0);
        FUN_0c1349ac(&uStack_90,&iStack_58);
        iStack_58 = 0;
        iStack_54 = iVar8;
        iStack_50 = iVar7;
        uVar2 = FUN_0c134b24(&iStack_58);
        param_1[0x42] = uVar2;
      }
      else {
        uStack_90 = FUN_0c131664(0);
        FUN_0c1349ac(&uStack_90,&iStack_58);
        param_1[0x42] =
             iVar7 * 0xe10 +
             (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c + (0x3d - iStack_58) +
             iVar8 * 0x3c + (int)uStack_90;
      }
      uVar9 = FUN_0c131664(0);
      uStack_90 = uVar9;
      FUN_0c1349ac(&uStack_90,&iStack_58);
      iStack_58 = (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c + (0x3d - iStack_58) +
                  iVar6 * 0xe10 + iVar4 * 0x3c + (int)uStack_90;
      goto LAB_0c9df260;
    }
    if ((-1 < iVar7) && (iStack_80 < iVar3)) {
      uStack_90 = FUN_0c131664(0);
      FUN_0c1349ac(&uStack_90,&iStack_58);
      param_1[0x42] =
           (int)uStack_90 -
           (iStack_50 * 0xe10 + (0x17 - iVar7) * 0xe10 + (0x3b - iVar8) * 0x3c + iStack_54 * 0x3c +
           iStack_58);
      uVar9 = FUN_0c131664(0);
      uStack_90 = uVar9;
      FUN_0c1349ac(&uStack_90,&iStack_58);
      iStack_58 = 0;
      iStack_54 = iVar4;
      iStack_50 = iVar6;
      iStack_58 = FUN_0c134b24(&iStack_58);
      goto LAB_0c9df260;
    }
    uStack_90 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_90,&iStack_58);
    iStack_58 = 0;
    iStack_54 = iVar8;
    iStack_50 = iVar7;
    uVar2 = FUN_0c134b24(&iStack_58);
    param_1[0x42] = uVar2;
    uVar9 = FUN_0c131664(0);
    uStack_90 = uVar9;
    FUN_0c1349ac(&uStack_90,&iStack_58);
    iVar1 = (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c;
  }
  else {
    uStack_90 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_90,&iStack_58);
    iStack_58 = 0;
    iStack_54 = iVar8;
    iStack_50 = iVar7;
    uVar2 = FUN_0c134b24(&iStack_58);
    param_1[0x42] = uVar2;
    uVar9 = FUN_0c131664(0);
    uStack_90 = uVar9;
    FUN_0c1349ac(&uStack_90,&iStack_58);
    iVar1 = (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c;
  }
  iStack_58 = iVar6 * 0xe10 + iVar1 + (0x3d - iStack_58) + iVar4 * 0x3c + (int)uStack_90;
LAB_0c9df260:
  param_1[0x43] = iStack_58;
  uStack_90._0_4_ = param_1[0x42];
  uStack_90._4_4_ = 0;
  iStack_54 = 0;
  FUN_0c1349ac(&uStack_90,param_1 + 0x23);
  FUN_0c1349ac(&iStack_58,param_1 + 0x2e);
  FUN_0c130d20(6,0x2ccb6c44,0x2ccb6200,0x2cdc0174,*param_1,puVar5,param_1[0x42]);
  FUN_0c130d20(6,0x2ccb6c78,0x2ccb6200,0x2cdc0174,*param_1,puVar5,param_1[0x43]);
  return;
}


