// FUN_0c4983ec @ 0xc4983ec  (thumb)

void FUN_0c4983ec(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    cRam201125dd = '\0';
    cRam201125dc = '\0';
    FUN_0c9b2494();
    FUN_0c130d20(4,0x2cbaaec0,0x2cbaaea8,0x2cd24a74);
  }
  else if (iVar1 == 1) {
    FUN_0c9b2494(2);
    cRam201125dd = '\0';
  }
  else if (iVar1 == 2) {
    FUN_0c9b2494(1);
    cRam201125dd = '\x01';
  }
  FUN_0c31ae44(0x2cbaaee8,(int)cRam201125dc);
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


