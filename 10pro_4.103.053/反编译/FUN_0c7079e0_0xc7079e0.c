// FUN_0c7079e0 @ 0xc7079e0  (thumb)

void FUN_0c7079e0(void)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc4dda0,0x2cc797a8,0x2cdd57c8);
  if (iRam20109d20 != 0) {
    func_0x0c5972e8();
    iRam20109d20 = 0;
  }
  piVar1 = piRam20109d18;
  if (piRam20109d18 != (int *)0x0) {
    if (*piRam20109d18 != 0) {
      func_0x0c596b38();
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      func_0x0c596b38();
      piVar1[1] = 0;
    }
    if (piVar1[2] != 0) {
      func_0x0c596b38();
      piVar1[2] = 0;
    }
    func_0x0c596b38(piVar1);
  }
  piRam20109d18 = (int *)0x0;
  FUN_0c704bb4(uRam20109d1c);
  uRam20109d1c = 0;
  return;
}


