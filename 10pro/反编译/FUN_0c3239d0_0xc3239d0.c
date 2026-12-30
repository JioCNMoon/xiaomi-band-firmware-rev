// FUN_0c3239d0 @ 0xc3239d0  (thumb)

void FUN_0c3239d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam201055ac == 0) {
    func_0x0c4c8980(0x20105510,0,0x98);
    uRam2010551c = FUN_0c0de0e8();
    iRam201055ac = 1;
    uRam20105510 = 0x30;
  }
  if (param_1 != 0) {
    iVar1 = iRam20105588;
    if (iRam20105588 != 0) {
      if (iRam20105590 != 0) {
        return;
      }
      iVar1 = 1;
    }
    *(int *)((iVar1 + 0xf) * 8 + 0x20105510) = param_1;
    *(undefined4 *)((iVar1 + 0xf) * 8 + 0x20105514) = param_2;
  }
  return;
}


