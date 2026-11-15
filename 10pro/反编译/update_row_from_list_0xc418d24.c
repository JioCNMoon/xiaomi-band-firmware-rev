// update_row_from_list @ 0xc418d24  (FUN_0c3a2658)

undefined4 update_row_from_list(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  func_0x0c130d20(4,0x2cb90290,0x2cb8e884,0x2cd1c9bc,cRam2010e675,cRam2010e674);
  if (*(char *)(param_2 + 8) != 'J') {
    return 0;
  }
  if (((cRam2010e675 == '\0') || (iRam2010e6f0 == 0)) || (iVar1 = func_0x0c4c8fb0(), iVar1 == 0)) {
    if (cRam2010e674 == '\0') {
      return 0;
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x1e0003;
    cRam2010e674 = '\0';
    (*pcRam200eb6e0)(auStack_44);
  }
  else {
    func_0x0c4c8de8(iRam2010e6f0);
    iRam2010e6f0 = 0;
    cRam2010e675 = '\0';
  }
  return 1;
}


