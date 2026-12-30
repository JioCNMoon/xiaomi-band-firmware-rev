// FUN_0c757c44 @ 0xc757c44  (thumb)

undefined4 FUN_0c757c44(int param_1,uint param_2)

{
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  BlendDesignPositions((param_2 | param_1 << 1) & 0xff);
  return 0;
}


