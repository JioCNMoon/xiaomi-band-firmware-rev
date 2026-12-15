// analog @ 0xc802979  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 analog(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_1c;
  
  piVar1 = _DAT_0c802a80;
  iVar4 = *_DAT_0c802a80;
  if (iVar4 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c802a90,_DAT_0c802a8c,_DAT_0c802a88);
  }
  else {
    if (*(int *)(iVar4 + 4) != 0) {
      iVar2 = func_0x0c596490(*(int *)(iVar4 + 4),1);
      iVar4 = *piVar1;
      if (iVar2 == 0) {
        iVar2 = func_0x0c596490(*(undefined4 *)(iVar4 + 0xc),1);
        iVar4 = *piVar1;
        if (iVar2 == 0) {
          uVar5 = *(undefined4 *)(iVar4 + 0x28);
          uVar6 = *(undefined4 *)(iVar4 + 0xc);
          uVar3 = func_0x0ca41974(uVar5);
          func_0x0c595c20(uVar6,uVar3);
          uStack_1c = 0xaaaaaa;
          iVar4 = func_0x0c597140(uVar5,*_DAT_0c802a84);
          if (iVar4 == 0) {
            uStack_1c = 0xf22424;
          }
          func_0x0c5966a0(*(undefined4 *)(*piVar1 + 0xc),uStack_1c,0);
          iVar4 = *piVar1;
        }
      }
    }
    if (*(int *)(iVar4 + 0x34) != 0) {
      iVar4 = func_0x0c596490(*(int *)(iVar4 + 0x34),1);
      if (iVar4 == 0) {
        func_0x0c8019e0();
        iVar4 = (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x50))();
        if (iVar4 < 1) {
          func_0x0c8f7474(0x24,*piVar1 + 0xfa,0);
        }
      }
      iVar4 = *piVar1;
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      iVar4 = func_0x0c596490(*(int *)(iVar4 + 0x3c),1);
      if (iVar4 == 0) {
        func_0x0c8015a0();
      }
      iVar4 = *piVar1;
    }
    if (*(int *)(iVar4 + 0x44) != 0) {
      iVar4 = func_0x0c596490(*(int *)(iVar4 + 0x44),1);
      if (iVar4 == 0) {
        func_0x0c800dfc();
      }
      iVar4 = *piVar1;
    }
    if (*(int *)(iVar4 + 0x48) != 0) {
      iVar4 = func_0x0c596490(*(int *)(iVar4 + 0x48),1);
      if (iVar4 == 0) {
        func_0x0c801254();
      }
      iVar4 = *piVar1;
    }
    if ((*(int *)(iVar4 + 0xb0) != 0) &&
       (iVar4 = func_0x0c596490(*(int *)(iVar4 + 0xb0),1), iVar4 == 0)) {
      func_0x0c801814();
      return 1;
    }
  }
  return 1;
}


