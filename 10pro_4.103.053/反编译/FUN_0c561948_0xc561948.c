// FUN_0c561948 @ 0xc561948  (thumb)

void FUN_0c561948(uint *param_1)

{
  uint uVar1;
  int iStack_18;
  int iStack_14;
  
  uVar1 = cRam20104338 * 900;
  iStack_18 = *param_1 + uVar1;
  iStack_14 = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(*param_1,uVar1);
  FUN_0ca53124(&iStack_18);
  return;
}


