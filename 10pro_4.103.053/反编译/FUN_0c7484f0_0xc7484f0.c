// FUN_0c7484f0 @ 0xc7484f0  (thumb)

void FUN_0c7484f0(undefined4 param_1)

{
  int iVar1;
  
  if ((iRam2010d0a8 != 0) && (puRam2010d0a4 != (undefined4 *)0x0)) {
    (**(code **)(iRam2010d0a8 + 0xc))(iRam2010d0a8);
    iVar1 = func_0x0c595db0(*puRam2010d0a4);
    if (iVar1 != 0) {
      func_0x0c595e30(param_1,iVar1,0x58);
      return;
    }
  }
  (*(code *)0x2767f5)(param_1,0,0x58);
  return;
}


