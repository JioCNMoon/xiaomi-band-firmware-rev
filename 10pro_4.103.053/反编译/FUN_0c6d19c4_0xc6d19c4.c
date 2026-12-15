// FUN_0c6d19c4 @ 0xc6d19c4  (thumb)

void FUN_0c6d19c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 4) {
    iVar1 = param_1 + 0xaa;
    iVar2 = param_1 + 0x23c;
  }
  else if (param_2 == 8) {
    iVar1 = param_1 + 0x130;
    iVar2 = param_1 + 0x2c2;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    iVar1 = param_1 + 0x24;
    iVar2 = param_1 + 0x1b6;
  }
  iVar1 = func_0x0c596e18(iVar1,0,0x86);
  *(undefined1 *)(iVar1 + 0x85) = 1;
  func_0x0c596e18(iVar2,0,0x86);
  *(undefined1 *)(iVar2 + 0x85) = 1;
  (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20),1,0);
  (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20),0);
                    /* WARNING: Could not recover jumptable at 0x0c6d1a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20),9,0);
  return;
}


