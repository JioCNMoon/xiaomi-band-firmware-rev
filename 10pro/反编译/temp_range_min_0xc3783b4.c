// temp_range_min @ 0xc3783b4  (FUN_0c3a2658)

void temp_range_min(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_50 [64];
  
  iVar3 = param_1 + 0x20;
  func_0x0c366f1c(iVar3);
  func_0x0c4c8980(auStack_50,0,0x40);
  func_0x0c5fc21c(auStack_50,0x40);
  iVar1 = func_0x0c36723c(iVar3,auStack_50,0x406,0x1b6);
  if (-1 < iVar1) {
    func_0x0c130d20(6,0x2cb731e4,0x2cb7304c,auStack_50);
    vol_fall_hys(param_1);
    FUN_0c366c5c(iVar3);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    charger_fault_plot_table();
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cb731d0,0x2cb7304c,*puVar2);
  return;
}


