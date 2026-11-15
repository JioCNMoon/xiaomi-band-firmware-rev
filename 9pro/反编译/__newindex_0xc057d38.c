// __newindex @ 0xc057d38  (thumb)

float __newindex(int param_1)

{
  ushort auStack_14 [4];
  
  __index(param_1,0x10009,2,auStack_14);
  if (*(char *)(param_1 + 0x198) == '\x10') {
    auStack_14[0] = (ushort)((auStack_14[0] & 0xff) << 8) | auStack_14[0] >> 8;
  }
  return (float)(longlong)(int)(short)auStack_14[0] * 0.0078125 + 25.0;
}


