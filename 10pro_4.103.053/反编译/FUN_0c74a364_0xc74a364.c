// FUN_0c74a364 @ 0xc74a364  (thumb)

void FUN_0c74a364(undefined4 param_1)

{
  int iVar1;
  
  if (((iRam2010d198 != 0) && (*(int *)(iRam2010d198 + 0xe0) != 0)) &&
     (*(int *)(iRam2010d198 + 0xe4) != 0)) {
    (**(code **)(*(int *)(iRam2010d198 + 0xe0) + 0xc))();
    iVar1 = func_0x0c595db0(**(undefined4 **)(iRam2010d198 + 0xe4));
    if (iVar1 != 0) {
      func_0x0c595e30(param_1,iVar1,0x58);
      return;
    }
  }
  (*(code *)0x2767f5)(param_1,0,0x58);
  return;
}


