// enterKeyText @ 0xc6b3812  (FUN_0c3a2658)

undefined4 enterKeyText(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  byte bStack00000005;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    bStack00000005 = (byte)((uint)param_2 >> 8);
    if (bStack00000005 < 0xc) {
      bStack00000005 = 0xc;
    }
    if (0x45 < bStack00000005) {
      bStack00000005 = 0x46;
    }
    fVar2 = -(float)bStack00000005 * 0.7 + 208.0;
    *(char *)(param_1 + 0xdd) = (0.0 < fVar2) * (char)(int)fVar2;
    *(undefined1 *)(param_1 + 0xdc) = 1;
    uVar1 = 0;
  }
  return uVar1;
}


