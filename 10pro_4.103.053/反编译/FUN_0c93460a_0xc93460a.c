// FUN_0c93460a @ 0xc93460a  (thumb)

void FUN_0c93460a(void)

{
  uint in_r3;
  ushort auStack_c [2];
  
  auStack_c[0] = (ushort)((in_r3 & 0xff) << 8) | (ushort)(in_r3 >> 8) & 0xff;
  FUN_0c930784(auStack_c,2);
  return;
}


