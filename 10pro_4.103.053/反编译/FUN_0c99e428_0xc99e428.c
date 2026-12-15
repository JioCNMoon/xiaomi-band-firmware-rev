// FUN_0c99e428 @ 0xc99e428  (thumb)

undefined4 FUN_0c99e428(void)

{
  ushort uVar1;
  byte abStack_b4 [172];
  
  uVar1 = uRam2011e7c2 & 0xfffe;
  if (((int)((uint)uRam2011e7c2 << 0x1f) < 0) && (cRam2011e7c4 != '\0')) {
    uRam2011e7c2 = uVar1 | 2;
    FUN_0c99fb14(0);
    return 1;
  }
  abStack_b4[0] = (byte)uRam2011e7c2 & 0x20;
  if ((uRam2011e7c2 & 0x20) == 0) {
    uRam2011e7c2 = uVar1;
    (*pcRam2011e79c)(0x1f,abStack_b4);
    return 1;
  }
  uRam2011e7c2 = uVar1 | 2;
  return 1;
}


