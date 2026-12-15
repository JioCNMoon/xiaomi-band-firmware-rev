// FUN_0c934608 @ 0xc934608  (thumb)

void FUN_0c934608(uint param_1)

{
  ushort auStack_c [2];
  
  auStack_c[0] = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  FUN_0c930784(auStack_c,2);
  return;
}


