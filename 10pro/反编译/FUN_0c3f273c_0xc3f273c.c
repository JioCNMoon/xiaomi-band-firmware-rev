// FUN_0c3f273c @ 0xc3f273c  (thumb)

void FUN_0c3f273c(void)

{
  uint in_r3;
  uint in_r12;
  uint in_lr;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000000 = in_r3 * 8 + in_lr;
  iStack00000004 = (in_r12 | in_r3 >> 0x1d) + ((int)in_lr >> 0x1f) + (uint)CARRY4(in_r3 * 8,in_lr);
  FUN_0c12a8bc();
  return;
}


