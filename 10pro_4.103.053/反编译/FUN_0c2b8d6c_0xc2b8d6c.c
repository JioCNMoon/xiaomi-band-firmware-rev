// FUN_0c2b8d6c @ 0xc2b8d6c  (thumb)

undefined4 FUN_0c2b8d6c(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_28 [2];
  int iStack_20;
  
  if (cRam201015b0 == '\0') {
    iVar1 = FUN_0ca284b8(0x2cbebd44,1);
    if (-1 < iVar1) {
      iVar2 = FUN_0ca28e80(iVar1,0x201015ac,4);
      if (iVar2 == 4) {
        cRam201015b0 = '\x01';
      }
      FUN_0ca2661c(iVar1);
    }
    if (cRam201015b0 == '\0') {
      FUN_0c2be79c(aiStack_28);
      if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
        FUN_0c29ce60(param_1,0x2cbebd54);
      }
      uRam201015ac = (aiStack_28[0] + iStack_20 + uRam201015ac) * -0x7f82434b + -0x58fbd821;
      cRam201015b0 = '\x01';
    }
  }
  uRam201015ac = uRam201015ac * 0x41c64e6d + 0x3039;
  *param_2 = uRam201015ac >> 0x10 | uRam201015ac * 0x10000;
  return 0;
}


