// alipay_reset_all @ 0xc85af49  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_reset_all(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = _DAT_0c85af9c;
  iVar6 = *_DAT_0c85af9c;
  if (iVar6 == 0) {
    uStack_18 = _DAT_0c85afa4;
    uStack_14 = _DAT_0c85afa0;
    func_0x0ca4ef40(3,0,_DAT_0c85afac,_DAT_0c85afa8);
    return;
  }
  *(undefined1 *)(iVar6 + 0x34) = 1;
  if (*(char *)(iVar6 + 0x2e) == '\0') {
    if (*(int *)(iVar6 + 4) != 0) {
      func_0x0c85aaa0();
      iVar6 = *piVar1;
    }
    piVar1 = _DAT_0c85ad48;
    if (*(int *)(iVar6 + 8) != 0) {
      iVar6 = *_DAT_0c85ad48;
      if (iVar6 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c85ad6c,_DAT_0c85ad68,_DAT_0c85ad64,_DAT_0c85ad60);
      }
      else {
        if (*(int *)(iVar6 + 0x24) != 0) {
          func_0x0c596ec8();
          iVar6 = *piVar1;
          *(undefined4 *)(iVar6 + 0x24) = 0;
        }
        if (*(int *)(iVar6 + 0x28) != 0) {
          func_0x0c596ec8();
          iVar6 = *piVar1;
          *(undefined4 *)(iVar6 + 0x28) = 0;
        }
        if (*(int *)(iVar6 + 0x14) != 0) {
          func_0x0c597748();
          iVar6 = *piVar1;
          *(undefined4 *)(iVar6 + 0x14) = 0;
        }
        if (*(int *)(iVar6 + 0x18) != 0) {
          func_0x0c88ebc8();
          *(undefined4 *)(*piVar1 + 0x18) = 0;
        }
        iStack_20 = 0;
        iVar2 = func_0x0c85ab90(&iStack_20,&iStack_1c);
        iVar6 = iStack_20;
        if ((iVar2 == 0) && (iStack_20 != 0)) {
          func_0x0c5964b8(iStack_20,2);
          func_0x0c595e50(iVar6,_DAT_0c85ad4c,7,0);
          if (_DAT_0c85ad50 < iStack_1c) {
            iVar5 = _DAT_0c85ad54;
            iVar2 = _DAT_0c85ad50;
          }
          else {
            iVar2 = 1000;
            iVar5 = iStack_1c * 1000;
          }
          iVar7 = *piVar1;
          if (_DAT_0c85ad50 < iStack_1c) {
            iStack_1c = iVar2;
          }
          uVar3 = func_0x0c596ed8(_DAT_0c85ad58,iVar5,0);
          uVar4 = _DAT_0c85ad5c;
          *(undefined4 *)(iVar7 + 0x24) = uVar3;
          iVar2 = *piVar1;
          uVar4 = func_0x0c596ed8(uVar4,6000,iVar6);
          *(undefined4 *)(iVar2 + 0x28) = uVar4;
        }
      }
      return;
    }
  }
  else {
    *(undefined2 *)(iVar6 + 0x2c) = 0x101;
  }
  return;
}


