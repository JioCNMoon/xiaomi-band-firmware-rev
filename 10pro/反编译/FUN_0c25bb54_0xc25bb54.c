// FUN_0c25bb54 @ 0xc25bb54  (thumb)

undefined4 FUN_0c25bb54(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_28 [2];
  int iStack_20;
  
  if (cRam201033ec == '\0') {
    iVar1 = FUN_0c110a98(0x2cb24088,1);
    if (-1 < iVar1) {
      iVar2 = FUN_0c11129c(iVar1,0x201033e8,4);
      if (iVar2 == 4) {
        cRam201033ec = '\x01';
      }
      FUN_0c0f9e48(iVar1);
    }
    if (cRam201033ec == '\0') {
      wxpay_bind_success(aiStack_28);
      if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
        FUN_0c23f820(param_1,0x2cb446b8);
      }
      uRam201033e8 = (aiStack_28[0] + iStack_20 + uRam201033e8) * -0x7f82434b + -0x58fbd821;
      cRam201033ec = '\x01';
    }
  }
  uRam201033e8 = uRam201033e8 * 0x41c64e6d + 0x3039;
  *param_2 = uRam201033e8 >> 0x10 | uRam201033e8 * 0x10000;
  return 0;
}


