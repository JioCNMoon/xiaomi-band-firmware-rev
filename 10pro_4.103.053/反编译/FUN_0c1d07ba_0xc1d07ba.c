// FUN_0c1d07ba @ 0xc1d07ba  (thumb)

undefined4 FUN_0c1d07ba(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_3c = param_4;
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_0c1cf7c0();
  if (iVar1 == 0) {
    if ((0 < *(int *)(param_1 + 0xc0)) && (iVar1 = FUN_0c1d1a00(param_1,&uStack_1c), iVar1 < 0)) {
      FUN_0ca4ef40(3,0,0x2cbc72d8,0x2cd7775c);
LAB_0c1d09f4:
      FUN_0ca4ef40(3,0,0x2cbc730c,0x2cd77774);
      goto LAB_0c1d0a00;
    }
  }
  else {
    iVar1 = FUN_0c1d159c(param_1,&uStack_1c);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc72b0,0x2cd7775c);
      goto LAB_0c1d09f4;
    }
  }
  *(undefined4 *)(param_1 + 0x37c) = uStack_1c;
  iVar1 = FUN_0c1d1c2c(param_1,&uStack_3c);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc733c,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  iVar1 = FUN_0c1cfa44(uStack_3c);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc71e4,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  iVar1 = FUN_0c1d1ac4(param_1,&uStack_38);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc736c,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  iVar1 = FUN_0c1d1ce0(param_1,&uStack_34);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc7398,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  FUN_0c1d1e4c(param_1,&uStack_30,0);
  iVar1 = FUN_0c1cf820(uStack_3c,uStack_38,uStack_34,*(undefined4 *)(param_1 + 0x37c),uStack_30);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cbc73c4,0x2cd77774,uStack_3c,uStack_38);
    iVar1 = param_1 + 0x240;
  }
  else if (*(int *)(iVar1 + 0x10) == -1) {
    FUN_0ca4ef40(4,0,0x2cbc7400,0x2cd77774);
    if (*(int *)(param_1 + 0x374) == -1) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar2 = param_1 + iVar1;
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x2d4) + 8))(param_1 + iVar1 + 0x2d4);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar2 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
    return 0;
  }
  iVar2 = FUN_0c1d0358(param_1);
  if (iVar2 != 0) {
    if ((*(int *)(param_1 + 700) != 0) || (*(char *)(param_1 + 0x394) != '\0')) {
      if (*(int *)(param_1 + 0x374) == -1) {
        iVar1 = *(int *)(iVar1 + 0x10) * 0x2c;
        iVar2 = param_1 + iVar1;
        iVar1 = (**(code **)(*(int *)(iVar2 + 0x2d4) + 8))(iVar1 + 0x2d4 + param_1);
        if (iVar1 < 0) {
          uVar4 = *(undefined4 *)(iVar2 + 0x2dc);
LAB_0c1d0c38:
          FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77744,uVar4);
          goto LAB_0c1d09ac;
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x374) * 0x2c;
        iVar2 = param_1 + iVar1;
        iVar1 = (**(code **)(*(int *)(iVar2 + 0x2d4) + 8))(iVar1 + 0x2d4 + param_1);
        if (iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar2 + 0x2dc));
        }
        *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x339) = 0;
      }
    }
    *(undefined1 *)(param_1 + 0x2c2) = 3;
LAB_0c1d0894:
    iVar1 = *(int *)(param_1 + 0x380) + 1;
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    *(int *)(param_1 + 0x380) = iVar1;
    uStack_1c = 0xffffffff;
    if (((uint)(iVar1 * -0x33333333) >> 1 | iVar1 * -0x80000000) < 0x1999999a) {
      *(undefined4 *)(param_1 + 0x380) = 0;
      iVar1 = FUN_0c1d1c2c(param_1,&uStack_2c);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc74c4,0x2cd77728);
      }
      iVar1 = FUN_0c1d1b78(param_1,&uStack_28);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc74f4,0x2cd77728);
      }
      iVar1 = FUN_0c1d1ce0(param_1,&uStack_20);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc7520,0x2cd77728);
      }
      iVar1 = FUN_0c1d1ac4(param_1,&uStack_24);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc754c,0x2cd77728);
      }
      if ((*(int *)(param_1 + 0x15c) != 0) &&
         (iVar1 = FUN_0c1d1e4c(param_1,&uStack_1c,0), iVar1 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbc7578,0x2cd77728);
      }
      FUN_0ca4ef40(6,0,0x2cbc75a8,0x2cd77728,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c);
    }
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x374);
  iVar3 = *(int *)(iVar1 + 0x10);
  if (iVar2 == -1) {
    *(int *)(param_1 + 0x374) = iVar3;
    iVar2 = param_1 + iVar3 * 0x2c;
    iVar1 = (*(code *)**(undefined4 **)(iVar2 + 0x2d4))(param_1 + iVar3 * 0x2c + 0x2d4);
    if (-1 < iVar1) goto LAB_0c1d0894;
    uVar4 = *(undefined4 *)(iVar2 + 0x2dc);
LAB_0c1d0a8e:
    FUN_0ca4ef40(3,0,0x2cbc744c,0x2cd77744,uVar4);
  }
  else {
    iVar5 = param_1 + iVar2 * 0x2c;
    if (iVar2 == iVar3) {
      iVar1 = (**(code **)(*(int *)(iVar5 + 0x2d4) + 4))(iVar2 * 0x2c + 0x2d4 + param_1,iVar1);
    }
    else {
      iVar2 = (**(code **)(*(int *)(iVar5 + 0x2d4) + 8))();
      if (iVar2 < 0) {
        uVar4 = *(undefined4 *)(iVar5 + 0x2dc);
        goto LAB_0c1d0c38;
      }
      iVar2 = *(int *)(iVar1 + 0x10) * 0x2c;
      *(int *)(param_1 + 0x374) = *(int *)(iVar1 + 0x10);
      iVar5 = param_1 + iVar2;
      iVar3 = iVar2 + 0x2d4 + param_1;
      iVar2 = (*(code *)**(undefined4 **)(iVar5 + 0x2d4))(iVar3);
      if (iVar2 < 0) {
        uVar4 = *(undefined4 *)(iVar5 + 0x2dc);
        goto LAB_0c1d0a8e;
      }
      iVar1 = (**(code **)(*(int *)(iVar5 + 0x2d4) + 4))(iVar3,iVar1);
    }
    if (-1 < iVar1) goto LAB_0c1d0894;
    uVar4 = *(undefined4 *)(iVar5 + 0x2dc);
    FUN_0ca4ef40(3,0,0x2cbc7470,0x2cd77744,uVar4);
  }
LAB_0c1d09ac:
  FUN_0ca4ef40(3,0,0x2cbc7498,0x2cd77774,uVar4);
LAB_0c1d0a00:
  if (*(int *)(param_1 + 0x374) != -1) {
    iVar1 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar2 = param_1 + iVar1;
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x2d4) + 8))(param_1 + iVar1 + 0x2d4);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar2 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
  }
  *(undefined1 *)(param_1 + 0x2c2) = 4;
  return 0xffffffff;
}


