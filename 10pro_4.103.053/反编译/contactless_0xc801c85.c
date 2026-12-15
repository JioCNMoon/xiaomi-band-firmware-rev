// contactless @ 0xc801c85  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 contactless(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c801ddc;
  iVar3 = *_DAT_0c801ddc;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c801de8,_DAT_0c801de4,_DAT_0c801de0);
    return 0;
  }
  if (*(int *)(iVar3 + 0xb0) == 0) {
LAB_0c801ca4:
    if (*(int *)(iVar3 + 0x48) != 0) {
      iVar2 = func_0x0c596490(*(int *)(iVar3 + 0x48),1);
      iVar3 = *piVar1;
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar3 + 0x48);
        if (iVar2 != 0) {
          iVar3 = func_0x0c596490(iVar2,1);
          if (iVar3 == 0) {
            func_0x0c596cf0(iVar2,1);
          }
          iVar3 = *piVar1;
        }
        if (*(int *)(iVar3 + 0xa8) != 0) {
          func_0x0c596ec8();
          *(undefined4 *)(*piVar1 + 0xa8) = 0;
        }
        func_0x0c8009dc();
        if (*(int *)(*piVar1 + 0xac) != 0) {
          func_0x0c596ec8();
          *(undefined4 *)(*piVar1 + 0xac) = 0;
        }
        func_0x0c800dfc();
        return 1;
      }
    }
    if (*(int *)(iVar3 + 0x44) != 0) {
      iVar2 = func_0x0c596490(*(int *)(iVar3 + 0x44),1);
      iVar3 = *piVar1;
      if (iVar2 == 0) {
        iVar3 = *(int *)(iVar3 + 0x44);
        if ((iVar3 != 0) && (iVar2 = func_0x0c596490(iVar3,1), iVar2 == 0)) {
          func_0x0c596cf0(iVar3,1);
        }
        func_0x0c8015a0();
        return 1;
      }
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      iVar2 = func_0x0c596490(*(int *)(iVar3 + 0x3c),1);
      iVar3 = *piVar1;
      if (iVar2 == 0) {
        if (*(int *)(iVar3 + 0x40) != 0) {
          func_0x0c596ec8();
          iVar3 = *piVar1;
          *(undefined4 *)(iVar3 + 0x40) = 0;
        }
        iVar2 = *(int *)(iVar3 + 0x3c);
        *(undefined1 *)(iVar3 + 0xf9) = 0;
        if ((iVar2 != 0) && (iVar3 = func_0x0c596490(iVar2,1), iVar3 == 0)) {
          func_0x0c596cf0(iVar2,1);
        }
        func_0x0c8019e0();
        func_0x0c8f7474(0x12,0);
        return 1;
      }
    }
    if (*(int *)(iVar3 + 0x34) != 0) {
      iVar2 = func_0x0c596490(*(int *)(iVar3 + 0x34),1);
      iVar3 = *piVar1;
      if (iVar2 == 0) {
        iVar3 = *(int *)(iVar3 + 0x34);
        goto joined_r0x0c801dae;
      }
    }
    if ((*(int *)(iVar3 + 4) == 0) || (iVar3 = func_0x0c596490(*(int *)(iVar3 + 4),1), iVar3 != 0))
    {
      return 0;
    }
  }
  else {
    iVar2 = func_0x0c596490(*(int *)(iVar3 + 0xb0),1);
    iVar3 = *piVar1;
    if (iVar2 != 0) goto LAB_0c801ca4;
    iVar3 = *(int *)(iVar3 + 0xb0);
joined_r0x0c801dae:
    if ((iVar3 != 0) && (iVar2 = func_0x0c596490(iVar3,1), iVar2 == 0)) {
      func_0x0c596cf0(iVar3,1);
    }
  }
  func_0x0c8aba64();
  return 1;
}


