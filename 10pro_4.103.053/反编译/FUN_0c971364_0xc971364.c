// FUN_0c971364 @ 0xc971364  (thumb)

uint FUN_0c971364(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (iRam2011c190 != 0) {
    if (((uint)bRam200ebe93 & 1 << (uint)bRam2011c1ad) != 0) {
      bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << (uint)bRam2011c1ad);
      FUN_0c96fc70();
    }
    uVar1 = FUN_0c96b148(param_1);
    return (int)(uVar1 & (1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff) & 0xffff)
           >> (param_2 & 0xff) & 0xffff;
  }
  return 0;
}


