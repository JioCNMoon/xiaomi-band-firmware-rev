// FUN_0c3783c8 @ 0xc3783c8  (thumb)

void FUN_0c3783c8(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  
  func_0x0c4c8980();
  FUN_0c5fc21c();
  iVar1 = FUN_0c36723c();
  if (-1 < iVar1) {
    FUN_0c130d20(6,0x2cb731e4,0x2cb7304c);
    vol_fall_hys();
    RF_MSG();
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined4 *)(unaff_r4 + 0x58) = 0;
    *(undefined4 *)(unaff_r4 + 0x5c) = 0;
    charger_fault_plot_table();
    return;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb731d0,0x2cb7304c,*puVar2);
  return;
}


