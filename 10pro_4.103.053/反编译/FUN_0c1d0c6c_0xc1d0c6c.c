// FUN_0c1d0c6c @ 0xc1d0c6c  (thumb)

undefined4 FUN_0c1d0c6c(int param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        if (*(int *)(param_1 + 0x374) != -1) {
          iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
          iVar8 = param_1 + iVar3;
          iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(iVar3 + 0x2d4 + param_1);
          if (iVar3 < 0) {
            uStack_38 = *(undefined4 *)(iVar8 + 0x2dc);
            FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834);
          }
          *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
          *(undefined1 *)(param_1 + 0x339) = 0;
        }
        *(undefined1 *)(param_1 + 0x2c2) = 2;
      }
      else if (cVar1 == '\x01') {
        if (*(int *)(param_1 + 0x374) != -1) {
          iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
          iVar8 = param_1 + iVar3;
          iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(iVar3 + 0x2d4 + param_1);
          if (iVar3 < 0) {
            uStack_38 = *(undefined4 *)(iVar8 + 0x2dc);
            FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834);
          }
          *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
          *(undefined1 *)(param_1 + 0x339) = 0;
        }
        *(undefined1 *)(param_1 + 0x2c2) = 0;
        return 0;
      }
      return 0;
    }
    iVar3 = FUN_0c1d1b78(param_1,&uStack_30);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc75fc,0x2cd777a4);
LAB_0c1d0d66:
      auStack_1c[0] = *(undefined4 *)(param_1 + 0x37c);
      iVar3 = *(int *)(param_1 + 0x374) * 0x2c + param_1;
      uStack_24 = *(undefined4 *)(iVar3 + 0x2f8);
      uStack_20 = *(undefined4 *)(iVar3 + 0x2f4);
      uStack_28 = 1;
      uStack_38 = 0;
      iVar3 = FUN_0c287898(0x2cd80ea0,&uStack_30);
      if ((iVar3 < 0) || (iVar3 = FUN_0c2874e0(), iVar3 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbc7284,0x2cd77788);
      }
    }
    else if ((*(int *)(param_1 + 0x370) < (int)uStack_30) ||
            (*(uint *)(param_1 + 0xec) <= uStack_30)) {
      *(undefined4 *)(param_1 + 0x368) = 0;
      *(undefined4 *)(param_1 + 0x36c) = 0;
      *(uint *)(param_1 + 0x370) = uStack_30;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x368);
      uVar6 = uVar5 + 1;
      *(uint *)(param_1 + 0x368) = uVar6;
      lVar2 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar6;
      iVar3 = *(int *)(param_1 + 0x36c) + (uint)(0xfffffffe < uVar5);
      *(int *)(param_1 + 0x36c) = iVar3;
      if ((uint)((uint)lVar2 < 600000) <=
          -(*(uint *)(param_1 + 0xe4) * iVar3 + (int)((ulonglong)lVar2 >> 0x20))) goto LAB_0c1d0d66;
    }
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_30 = 0xffffffff;
  auStack_1c[0] = 0;
  iVar3 = FUN_0c1cf7c0();
  if (iVar3 == 0) {
    if ((0 < *(int *)(param_1 + 0xc0)) && (iVar3 = FUN_0c1d1a00(param_1,auStack_1c), iVar3 < 0)) {
      FUN_0ca4ef40(3,0,0x2cbc72d8,0x2cd7775c);
LAB_0c1d09f4:
      FUN_0ca4ef40(3,0,0x2cbc730c,0x2cd77774);
      goto LAB_0c1d0a00;
    }
  }
  else {
    iVar3 = FUN_0c1d159c(param_1,auStack_1c);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc72b0,0x2cd7775c);
      goto LAB_0c1d09f4;
    }
  }
  *(undefined4 *)(param_1 + 0x37c) = auStack_1c[0];
  iVar3 = FUN_0c1d1c2c(param_1,&uStack_3c);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc733c,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  iVar3 = FUN_0c1cfa44(uStack_3c);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc71e4,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  iVar3 = FUN_0c1d1ac4(param_1,&uStack_38);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc736c,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  iVar3 = FUN_0c1d1ce0(param_1,&uStack_34);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc7398,0x2cd77774);
    goto LAB_0c1d0a00;
  }
  FUN_0c1d1e4c(param_1,&uStack_30,0);
  iVar3 = FUN_0c1cf820(uStack_3c,uStack_38,uStack_34,*(undefined4 *)(param_1 + 0x37c),uStack_30);
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2cbc73c4,0x2cd77774,uStack_3c,uStack_38);
    iVar3 = param_1 + 0x240;
  }
  else if (*(int *)(iVar3 + 0x10) == -1) {
    FUN_0ca4ef40(4,0,0x2cbc7400,0x2cd77774);
    if (*(int *)(param_1 + 0x374) == -1) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar8 = param_1 + iVar3;
    iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(param_1 + iVar3 + 0x2d4);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar8 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
    return 0;
  }
  iVar8 = FUN_0c1d0358(param_1);
  if (iVar8 != 0) {
    if ((*(int *)(param_1 + 700) != 0) || (*(char *)(param_1 + 0x394) != '\0')) {
      if (*(int *)(param_1 + 0x374) == -1) {
        iVar3 = *(int *)(iVar3 + 0x10) * 0x2c;
        iVar8 = param_1 + iVar3;
        iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(iVar3 + 0x2d4 + param_1);
        if (iVar3 < 0) {
          uVar7 = *(undefined4 *)(iVar8 + 0x2dc);
LAB_0c1d0c38:
          FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77744,uVar7);
          goto LAB_0c1d09ac;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
        iVar8 = param_1 + iVar3;
        iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(iVar3 + 0x2d4 + param_1);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar8 + 0x2dc));
        }
        *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x339) = 0;
      }
    }
    *(undefined1 *)(param_1 + 0x2c2) = 3;
LAB_0c1d0894:
    iVar3 = *(int *)(param_1 + 0x380) + 1;
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    *(int *)(param_1 + 0x380) = iVar3;
    auStack_1c[0] = 0xffffffff;
    if (((uint)(iVar3 * -0x33333333) >> 1 | iVar3 * -0x80000000) < 0x1999999a) {
      *(undefined4 *)(param_1 + 0x380) = 0;
      iVar3 = FUN_0c1d1c2c(param_1,&uStack_2c);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc74c4,0x2cd77728);
      }
      iVar3 = FUN_0c1d1b78(param_1,&uStack_28);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc74f4,0x2cd77728);
      }
      iVar3 = FUN_0c1d1ce0(param_1,&uStack_20);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc7520,0x2cd77728);
      }
      iVar3 = FUN_0c1d1ac4(param_1,&uStack_24);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc754c,0x2cd77728);
      }
      if ((*(int *)(param_1 + 0x15c) != 0) &&
         (iVar3 = FUN_0c1d1e4c(param_1,auStack_1c,0), iVar3 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbc7578,0x2cd77728);
      }
      FUN_0ca4ef40(6,0,0x2cbc75a8,0x2cd77728,uStack_2c,uStack_28,uStack_24,uStack_20,auStack_1c[0]);
    }
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x374);
  iVar4 = *(int *)(iVar3 + 0x10);
  if (iVar8 == -1) {
    *(int *)(param_1 + 0x374) = iVar4;
    iVar8 = param_1 + iVar4 * 0x2c;
    iVar3 = (*(code *)**(undefined4 **)(iVar8 + 0x2d4))(param_1 + iVar4 * 0x2c + 0x2d4);
    if (-1 < iVar3) goto LAB_0c1d0894;
    uVar7 = *(undefined4 *)(iVar8 + 0x2dc);
LAB_0c1d0a8e:
    FUN_0ca4ef40(3,0,0x2cbc744c,0x2cd77744,uVar7);
  }
  else {
    iVar9 = param_1 + iVar8 * 0x2c;
    if (iVar8 == iVar4) {
      iVar3 = (**(code **)(*(int *)(iVar9 + 0x2d4) + 4))(iVar8 * 0x2c + 0x2d4 + param_1,iVar3);
    }
    else {
      iVar8 = (**(code **)(*(int *)(iVar9 + 0x2d4) + 8))();
      if (iVar8 < 0) {
        uVar7 = *(undefined4 *)(iVar9 + 0x2dc);
        goto LAB_0c1d0c38;
      }
      iVar8 = *(int *)(iVar3 + 0x10) * 0x2c;
      *(int *)(param_1 + 0x374) = *(int *)(iVar3 + 0x10);
      iVar9 = param_1 + iVar8;
      iVar4 = iVar8 + 0x2d4 + param_1;
      iVar8 = (*(code *)**(undefined4 **)(iVar9 + 0x2d4))(iVar4);
      if (iVar8 < 0) {
        uVar7 = *(undefined4 *)(iVar9 + 0x2dc);
        goto LAB_0c1d0a8e;
      }
      iVar3 = (**(code **)(*(int *)(iVar9 + 0x2d4) + 4))(iVar4,iVar3);
    }
    if (-1 < iVar3) goto LAB_0c1d0894;
    uVar7 = *(undefined4 *)(iVar9 + 0x2dc);
    FUN_0ca4ef40(3,0,0x2cbc7470,0x2cd77744,uVar7);
  }
LAB_0c1d09ac:
  FUN_0ca4ef40(3,0,0x2cbc7498,0x2cd77774,uVar7);
LAB_0c1d0a00:
  if (*(int *)(param_1 + 0x374) != -1) {
    iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar8 = param_1 + iVar3;
    iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(param_1 + iVar3 + 0x2d4);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar8 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
  }
  *(undefined1 *)(param_1 + 0x2c2) = 4;
  return 0xffffffff;
}


