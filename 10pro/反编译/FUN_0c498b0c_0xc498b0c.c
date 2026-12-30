// FUN_0c498b0c @ 0xc498b0c  (thumb)

void FUN_0c498b0c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c9b2544();
  if (iVar1 == 0) {
    cRam201125dd = '\0';
  }
  else {
    iVar1 = FUN_0c9b2544();
    if (iVar1 == 2) {
      iVar1 = 1;
      cRam201125dd = '\0';
      goto LAB_0c498b1c;
    }
    iVar1 = FUN_0c9b2544();
    if (iVar1 == 1) {
      iVar1 = 2;
      cRam201125dd = '\x01';
      goto LAB_0c498b1c;
    }
  }
  iVar1 = 0;
LAB_0c498b1c:
  uVar2 = FUN_0c408c60(*(undefined4 *)(iRam201124fc + (iVar1 + 2) * 4));
  FUN_0c99f54c(uVar2,1);
  if (iRam201124fc != 0) {
    if (cRam201125dd == '\0') {
      iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam201124fc + 0x14),1);
      if (iVar1 == 0) {
        func_0x0c4c8960(*(undefined4 *)(iRam201124fc + 0x14),1);
        func_0x0c4c8960(*(undefined4 *)(iRam201124fc + 0x18),1);
        return;
      }
    }
    else {
      iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam201124fc + 0x14),1);
      if (iVar1 != 0) {
        func_0x0c4c91b0(*(undefined4 *)(iRam201124fc + 0x14),1);
        func_0x0c4c91b0(*(undefined4 *)(iRam201124fc + 0x18),1);
        return;
      }
    }
  }
  return;
}


