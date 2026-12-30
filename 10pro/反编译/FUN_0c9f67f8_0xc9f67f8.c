// FUN_0c9f67f8 @ 0xc9f67f8  (thumb)

uint FUN_0c9f67f8(void)

{
  uint uVar1;
  int aiStack_10 [2];
  
  readjust_scroll(aiStack_10,0xc);
  uVar1 = (uint)bRam20141111;
  if (uVar1 != 0) {
    uVar1 = (uint)(aiStack_10[0] << 0x14) >> 0x1f;
  }
  return uVar1;
}


