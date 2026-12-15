// FUN_0c6e8ff0 @ 0xc6e8ff0  (thumb)

undefined4 FUN_0c6e8ff0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2cbef4a4;
LAB_0c6e93de:
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd40e8,uVar2);
    return 0;
  }
  if (param_2 == 0) {
    uVar2 = 0x2cc7481c;
    goto LAB_0c6e93de;
  }
  iVar1 = func_0x0c596660(0xc4);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x2cc74828;
    goto LAB_0c6e93de;
  }
  func_0x0c595e00(iVar1,0,0xc4);
  func_0x0c596958(*(undefined4 *)(param_1 + 8),param_2,0xc4);
  if (*(int *)(param_2 + 4) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
LAB_0c6e9058:
    FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    if (*(int *)(param_2 + 8) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
LAB_0c6e909a:
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 8));
      if (*(int *)(param_2 + 0x18) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x18) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x18);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x18);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18));
      if (*(int *)(param_2 + 0x28) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x28) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x28);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x28);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
      if (*(int *)(param_2 + 0x38) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x38) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x38);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x38);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x38));
      if (*(int *)(param_2 + 0x48) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x48) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x48);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x48);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x48));
      if (*(char *)(*(int *)(param_1 + 8) + 0x5c) == '\0') {
        return 1;
      }
      if (*(int *)(param_2 + 0x60) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x60) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x60) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x60);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x60);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
      if (*(int *)(param_2 + 0x70) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x70) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x70) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x70);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x70);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x70));
      if (*(int *)(param_2 + 0x80) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x80) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x80);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x80);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x80));
      if (*(int *)(param_2 + 0x90) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x90) = 0;
      }
      else {
        iVar1 = func_0x0c5975d8();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c596910(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x90) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x90);
        if (iVar3 == 0) goto LAB_0c6e90c0;
        uVar2 = *(undefined4 *)(param_2 + 0x90);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      }
      FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x90));
      if (*(int *)(param_2 + 0xa0) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0) = 0;
LAB_0c6e93be:
        FUN_0c6e8f60(*(undefined4 *)(*(int *)(param_1 + 8) + 0xa0));
        return 1;
      }
      iVar1 = func_0x0c5975d8();
      iVar3 = *(int *)(param_1 + 8);
      uVar2 = func_0x0c596910(iVar1 + 1);
      *(undefined4 *)(iVar3 + 0xa0) = uVar2;
      iVar1 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(iVar1 + 0xa0);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(param_2 + 0xa0);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
        goto LAB_0c6e93be;
      }
    }
    else {
      iVar1 = func_0x0c5975d8();
      iVar3 = *(int *)(param_1 + 8);
      uVar2 = func_0x0c596910(iVar1 + 1);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      iVar1 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(iVar1 + 8);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(param_2 + 8);
        iVar1 = func_0x0c5975d8(uVar2);
        func_0x0c596958(iVar3,uVar2,iVar1 + 1);
        goto LAB_0c6e909a;
      }
    }
LAB_0c6e90c0:
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c596b38();
      iVar1 = *(int *)(param_1 + 8);
    }
  }
  else {
    iVar1 = func_0x0c5975d8();
    iVar3 = *(int *)(param_1 + 8);
    uVar2 = func_0x0c596910(iVar1 + 1);
    *(undefined4 *)(iVar3 + 4) = uVar2;
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(iVar1 + 4);
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)(param_2 + 4);
      iVar1 = func_0x0c5975d8(uVar2);
      func_0x0c596958(iVar3,uVar2,iVar1 + 1);
      goto LAB_0c6e9058;
    }
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 8) != 0) {
    func_0x0c596b38();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x18) != 0) {
    func_0x0c596b38();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x28) != 0) {
    func_0x0c596b38();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x28) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x38) != 0) {
    func_0x0c596b38();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x38) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c596b38();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x48) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x5c) != '\0') {
    if (*(int *)(iVar1 + 0x60) != 0) {
      func_0x0c596b38(*(int *)(iVar1 + 0x60));
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x60) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x70) != 0) {
      func_0x0c596b38();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x70) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x80) != 0) {
      func_0x0c596b38();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x80) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x90) != 0) {
      func_0x0c596b38();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x90) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0xa0) != 0) {
      func_0x0c596b38();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0xa0) = 0;
    if (*(int *)(param_1 + 8) == 0) goto LAB_0c6e9188;
  }
  func_0x0c596b38();
LAB_0c6e9188:
  *(undefined4 *)(param_1 + 8) = 0;
  return 0;
}


