// remove @ 0xc1d0c6d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 remove(int param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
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
            func_0x0ca4ef40(3,0,_DAT_0c1d0e00,_DAT_0c1d0dfc);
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
            func_0x0ca4ef40(3,0,_DAT_0c1d0e00,_DAT_0c1d0dfc);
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
    iVar3 = func_0x0c1d1b78(param_1,&uStack_30);
    if (iVar3 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d0df8,_DAT_0c1d0df4);
LAB_0c1d0d66:
      auStack_1c[0] = *(undefined4 *)(param_1 + 0x37c);
      iVar3 = *(int *)(param_1 + 0x374) * 0x2c + param_1;
      uStack_24 = *(undefined4 *)(iVar3 + 0x2f8);
      uStack_20 = *(undefined4 *)(iVar3 + 0x2f4);
      uStack_28 = 1;
      uStack_38 = 0;
      iVar3 = func_0x0c287898(_DAT_0c1d0de8,&uStack_30);
      if ((iVar3 < 0) || (iVar3 = func_0x0c2874e0(), iVar3 < 0)) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0df0,_DAT_0c1d0dec);
      }
    }
    else if ((*(int *)(param_1 + 0x370) < (int)uStack_30) ||
            (*(uint *)(param_1 + 0xec) <= uStack_30)) {
      *(undefined4 *)(param_1 + 0x368) = 0;
      *(undefined4 *)(param_1 + 0x36c) = 0;
      *(uint *)(param_1 + 0x370) = uStack_30;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x368);
      uVar6 = uVar4 + 1;
      *(uint *)(param_1 + 0x368) = uVar6;
      lVar2 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar6;
      iVar3 = *(int *)(param_1 + 0x36c) + (uint)(0xfffffffe < uVar4);
      *(int *)(param_1 + 0x36c) = iVar3;
      if ((uint)((uint)lVar2 <= _DAT_0c1d0de4) <=
          -(*(uint *)(param_1 + 0xe4) * iVar3 + (int)((ulonglong)lVar2 >> 0x20))) goto LAB_0c1d0d66;
    }
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_30 = 0xffffffff;
  auStack_1c[0] = 0;
  iVar3 = func_0x0c1cf7c0();
  if (iVar3 == 0) {
    if ((0 < *(int *)(param_1 + 0xc0)) && (iVar3 = func_0x0c1d1a00(param_1,auStack_1c), iVar3 < 0))
    {
      func_0x0ca4ef40(3,0,_DAT_0c1d0bc8,_DAT_0c1d0bc4);
LAB_0c1d09f4:
      func_0x0ca4ef40(3,0,_DAT_0c1d0bd0,_DAT_0c1d0bbc);
      goto LAB_0c1d0a00;
    }
  }
  else {
    iVar3 = func_0x0c1d159c(param_1,auStack_1c);
    if (iVar3 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d0bcc,_DAT_0c1d0bc4);
      goto LAB_0c1d09f4;
    }
  }
  *(undefined4 *)(param_1 + 0x37c) = auStack_1c[0];
  iVar3 = func_0x0c1d1c2c(param_1,&uStack_3c);
  if (iVar3 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1d0bfc,_DAT_0c1d0bbc);
    goto LAB_0c1d0a00;
  }
  iVar3 = func_0x0c1cfa44(uStack_3c);
  if (iVar3 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1d0c00,_DAT_0c1d0bbc);
    goto LAB_0c1d0a00;
  }
  iVar3 = func_0x0c1d1ac4(param_1,&uStack_38);
  if (iVar3 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1d0c60,_DAT_0c1d0c5c);
    goto LAB_0c1d0a00;
  }
  iVar3 = func_0x0c1d1ce0(param_1,&uStack_34);
  if (iVar3 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1d0c64,_DAT_0c1d0c5c);
    goto LAB_0c1d0a00;
  }
  func_0x0c1d1e4c(param_1,&uStack_30,0);
  iVar3 = func_0x0c1cf820(uStack_3c,uStack_38,uStack_34,*(undefined4 *)(param_1 + 0x37c),uStack_30);
  if (iVar3 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c1d0bd4,_DAT_0c1d0bbc,uStack_3c,uStack_38);
    iVar3 = param_1 + 0x240;
  }
  else if (*(int *)(iVar3 + 0x10) == -1) {
    func_0x0ca4ef40(4,0,_DAT_0c1d0bf0,_DAT_0c1d0bbc);
    if (*(int *)(param_1 + 0x374) == -1) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar8 = param_1 + iVar3;
    iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(param_1 + iVar3 + 0x2d4);
    if (iVar3 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d0bf8,_DAT_0c1d0bf4,*(undefined4 *)(iVar8 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
    return 0;
  }
  iVar8 = func_0x0c1d0358(param_1);
  if (iVar8 != 0) {
    if ((*(int *)(param_1 + 700) != 0) || (*(char *)(param_1 + 0x394) != '\0')) {
      if (*(int *)(param_1 + 0x374) == -1) {
        iVar3 = *(int *)(iVar3 + 0x10) * 0x2c;
        iVar8 = param_1 + iVar3;
        iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(iVar3 + 0x2d4 + param_1);
        if (iVar3 < 0) {
          uVar7 = *(undefined4 *)(iVar8 + 0x2dc);
LAB_0c1d0c38:
          func_0x0ca4ef40(3,0,_DAT_0c1d0c58,_DAT_0c1d0c68,uVar7);
          goto LAB_0c1d09ac;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
        iVar8 = param_1 + iVar3;
        iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(iVar3 + 0x2d4 + param_1);
        if (iVar3 < 0) {
          func_0x0ca4ef40(3,0,_DAT_0c1d0bf8,_DAT_0c1d0bf4,*(undefined4 *)(iVar8 + 0x2dc));
        }
        *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x339) = 0;
      }
    }
    *(undefined1 *)(param_1 + 0x2c2) = 3;
LAB_0c1d0894:
    iVar3 = *(int *)(param_1 + 0x380) + 1;
    uVar4 = iVar3 * _DAT_0c1d0ba4;
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffffffff;
    bVar10 = (uVar4 >> 1 | uVar4 * -0x80000000) <= _DAT_0c1d0ba8;
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    *(int *)(param_1 + 0x380) = iVar3;
    auStack_1c[0] = 0xffffffff;
    if (bVar10) {
      *(undefined4 *)(param_1 + 0x380) = 0;
      iVar3 = func_0x0c1d1c2c(param_1,&uStack_2c);
      if (iVar3 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0bec,_DAT_0c1d0bac);
      }
      iVar3 = func_0x0c1d1b78(param_1,&uStack_28);
      if (iVar3 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0be8,_DAT_0c1d0bac);
      }
      iVar3 = func_0x0c1d1ce0(param_1,&uStack_20);
      if (iVar3 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0be4,_DAT_0c1d0bac);
      }
      iVar3 = func_0x0c1d1ac4(param_1,&uStack_24);
      if (iVar3 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0be0,_DAT_0c1d0bac);
      }
      if ((*(int *)(param_1 + 0x15c) != 0) &&
         (iVar3 = func_0x0c1d1e4c(param_1,auStack_1c,0), iVar3 < 0)) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0bdc,_DAT_0c1d0bac);
      }
      func_0x0ca4ef40(6,0,_DAT_0c1d0bb0,_DAT_0c1d0bac,uStack_2c,uStack_28,uStack_24,uStack_20,
                      auStack_1c[0]);
    }
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x374);
  iVar5 = *(int *)(iVar3 + 0x10);
  if (iVar8 == -1) {
    *(int *)(param_1 + 0x374) = iVar5;
    iVar8 = param_1 + iVar5 * 0x2c;
    iVar3 = (*(code *)**(undefined4 **)(iVar8 + 0x2d4))(param_1 + iVar5 * 0x2c + 0x2d4);
    if (-1 < iVar3) goto LAB_0c1d0894;
    uVar7 = *(undefined4 *)(iVar8 + 0x2dc);
LAB_0c1d0a8e:
    func_0x0ca4ef40(3,0,_DAT_0c1d0bd8,_DAT_0c1d0bb4,uVar7);
  }
  else {
    iVar9 = param_1 + iVar8 * 0x2c;
    if (iVar8 == iVar5) {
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
      iVar5 = iVar8 + 0x2d4 + param_1;
      iVar8 = (*(code *)**(undefined4 **)(iVar9 + 0x2d4))(iVar5);
      if (iVar8 < 0) {
        uVar7 = *(undefined4 *)(iVar9 + 0x2dc);
        goto LAB_0c1d0a8e;
      }
      iVar3 = (**(code **)(*(int *)(iVar9 + 0x2d4) + 4))(iVar5,iVar3);
    }
    if (-1 < iVar3) goto LAB_0c1d0894;
    uVar7 = *(undefined4 *)(iVar9 + 0x2dc);
    func_0x0ca4ef40(3,0,_DAT_0c1d0bb8,_DAT_0c1d0bb4,uVar7);
  }
LAB_0c1d09ac:
  func_0x0ca4ef40(3,0,_DAT_0c1d0bc0,_DAT_0c1d0bbc,uVar7);
LAB_0c1d0a00:
  if (*(int *)(param_1 + 0x374) != -1) {
    iVar3 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar8 = param_1 + iVar3;
    iVar3 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(param_1 + iVar3 + 0x2d4);
    if (iVar3 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d0c58,_DAT_0c1d0c54,*(undefined4 *)(iVar8 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
  }
  *(undefined1 *)(param_1 + 0x2c2) = 4;
  return 0xffffffff;
}


