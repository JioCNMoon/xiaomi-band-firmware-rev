// FUN_0c9d0080 @ 0xc9d0080  (thumb)

uint FUN_0c9d0080(void)

{
  uint uVar1;
  
  uVar1 = uRame000edfc << 7;
  uRame000edfc = uRame000edfc | 0x1000000;
  return uVar1 >> 0x1f;
}


