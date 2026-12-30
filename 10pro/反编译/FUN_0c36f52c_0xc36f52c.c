// FUN_0c36f52c @ 0xc36f52c  (thumb)

void FUN_0c36f52c(uint *param_1)

{
  uint uVar1;
  int iStack_18;
  int iStack_14;
  
  uVar1 = cRam2010a700 * 900;
  iStack_18 = *param_1 + uVar1;
  iStack_14 = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(*param_1,uVar1);
  FUN_0c134a70(&iStack_18);
  return;
}


