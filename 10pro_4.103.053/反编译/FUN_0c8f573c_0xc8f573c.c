// FUN_0c8f573c @ 0xc8f573c  (thumb)

void FUN_0c8f573c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  
  puVar8 = param_1 + 1;
  FUN_0ca4ef40(6,0,0x2ccd3da4,0x2ccd3170,0x2ce03e24,0x2ccd3274,*param_1,puVar8);
  uStack_98 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_98,auStack_84);
  iVar7 = param_1[0x24];
  iVar4 = param_1[0x25];
  iVar6 = param_1[0x2f];
  iVar5 = param_1[0x30];
  iStack_80 = iStack_80 + iStack_7c * 0x3c;
  iVar1 = iVar7 + iVar4 * 0x3c;
  iVar3 = iVar6 + iVar5 * 0x3c;
  if (iVar1 < iVar3) {
    if (iStack_80 < iVar3) {
      uStack_90 = FUN_0ca4fa14(0);
      FUN_0ca52f8c(&uStack_90,&iStack_58);
      iStack_58 = 0;
      iStack_54 = iVar7;
      iStack_50 = iVar4;
      uVar2 = FUN_0ca532a0(&iStack_58);
      param_1[0x42] = uVar2;
      uVar9 = FUN_0ca4fa14(0);
      uStack_90 = uVar9;
      FUN_0ca52f8c(&uStack_90,&iStack_58);
      iStack_58 = 0;
      iStack_54 = iVar6;
      iStack_50 = iVar5;
      iStack_58 = FUN_0ca532a0(&iStack_58);
      goto LAB_0c8f5950;
    }
    uStack_90 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_90,&iStack_58);
    param_1[0x42] =
         iVar4 * 0xe10 + (0x3d - iStack_58) + (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c
         + iVar7 * 0x3c + (int)uStack_90;
    uVar9 = FUN_0ca4fa14(0);
    uStack_90 = uVar9;
    FUN_0ca52f8c(&uStack_90,&iStack_58);
    iVar1 = (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c + (0x3d - iStack_58);
  }
  else {
    if (iVar3 < iVar1) {
      if (iVar1 <= iStack_80) {
        if (iVar4 < 0x19) {
          uStack_90 = FUN_0ca4fa14(0);
          FUN_0ca52f8c(&uStack_90,&iStack_58);
          iStack_58 = 0;
          iStack_54 = iVar7;
          iStack_50 = iVar4;
          uVar2 = FUN_0ca532a0(&iStack_58);
          param_1[0x42] = uVar2;
        }
        else {
          uStack_90 = FUN_0ca4fa14(0);
          FUN_0ca52f8c(&uStack_90,&iStack_58);
          param_1[0x42] =
               iVar4 * 0xe10 +
               (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c + (0x3d - iStack_58) +
               iVar7 * 0x3c + (int)uStack_90;
        }
        uVar9 = FUN_0ca4fa14(0);
        uStack_90 = uVar9;
        FUN_0ca52f8c(&uStack_90,&iStack_58);
        iStack_58 = iVar5 * 0xe10 +
                    (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c + (0x3d - iStack_58) +
                    iVar6 * 0x3c + (int)uStack_90;
        goto LAB_0c8f5950;
      }
      if ((-1 < iVar4) && (iStack_80 < iVar3)) {
        uStack_90 = FUN_0ca4fa14(0);
        FUN_0ca52f8c(&uStack_90,&iStack_58);
        param_1[0x42] =
             (int)uStack_90 -
             (iStack_50 * 0xe10 + (0x17 - iVar4) * 0xe10 + (0x3b - iVar7) * 0x3c + iStack_54 * 0x3c
             + iStack_58);
        uVar9 = FUN_0ca4fa14(0);
        uStack_90 = uVar9;
        FUN_0ca52f8c(&uStack_90,&iStack_58);
        iStack_58 = 0;
        iStack_54 = iVar6;
        iStack_50 = iVar5;
        iStack_58 = FUN_0ca532a0(&iStack_58);
        goto LAB_0c8f5950;
      }
    }
    uStack_90 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_90,&iStack_58);
    iStack_58 = 0;
    iStack_54 = iVar7;
    iStack_50 = iVar4;
    uVar2 = FUN_0ca532a0(&iStack_58);
    param_1[0x42] = uVar2;
    uVar9 = FUN_0ca4fa14(0);
    uStack_90 = uVar9;
    FUN_0ca52f8c(&uStack_90,&iStack_58);
    iVar1 = (0x17 - iStack_50) * 0xe10 + (0x3b - iStack_54) * 0x3c + (0x3d - iStack_58);
  }
  iStack_58 = iVar5 * 0xe10 + iVar1 + iVar6 * 0x3c + (int)uStack_90;
LAB_0c8f5950:
  param_1[0x43] = iStack_58;
  uStack_90._0_4_ = param_1[0x42];
  uStack_90._4_4_ = 0;
  iStack_54 = 0;
  FUN_0ca52f8c(&uStack_90,param_1 + 0x23);
  FUN_0ca52f8c(&iStack_58,param_1 + 0x2e);
  FUN_0ca4ef40(6,0,0x2ccd3de0,0x2ccd3170,0x2ce03e24,0x2ccd3274,*param_1,puVar8,param_1[0x42]);
  FUN_0ca4ef40(6,0,0x2ccd3e18,0x2ccd3170,0x2ce03e24,0x2ccd3274,*param_1,puVar8,param_1[0x43]);
  return;
}


