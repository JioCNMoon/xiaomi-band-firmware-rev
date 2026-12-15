// FUN_0c74abe0 @ 0xc74abe0  (thumb)

void FUN_0c74abe0(undefined4 param_1)

{
  int iVar1;
  
  if (((iRam2010d234 != 0) && (*(int *)(iRam2010d234 + 0x8c) != 0)) &&
     (*(int *)(iRam2010d234 + 0x94) != 0)) {
    (**(code **)(*(int *)(iRam2010d234 + 0x8c) + 0xc))();
    iVar1 = func_0x0c595db0(**(undefined4 **)(iRam2010d234 + 0x94));
    if (iVar1 != 0) {
      func_0x0c595e30(param_1,iVar1,0x58);
      return;
    }
  }
  (*(code *)0x2767f5)(param_1,0,0x58);
  return;
}


