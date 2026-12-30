// FUN_0c187214 @ 0xc187214  (thumb)

void FUN_0c187214(uint *param_1)

{
  uint uVar1;
  int iStack_10;
  int iStack_c;
  
  uVar1 = cRam200be260 * 900;
  iStack_10 = *param_1 + uVar1;
  iStack_c = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(*param_1,uVar1);
  FUN_0c06e72c(&iStack_10);
  return;
}


