// FUN_0c66200c @ 0xc66200c  (thumb)

undefined4 FUN_0c66200c(void)

{
  ushort uVar1;
  byte abStack_b4 [172];
  
  uVar1 = uRam20127c56 & 0xfffe;
  if (((int)((uint)uRam20127c56 << 0x1f) < 0) && (cRam20127c58 != '\0')) {
    uRam20127c56 = uVar1 | 2;
    FUN_0c6636ac(0);
    return 1;
  }
  abStack_b4[0] = (byte)uRam20127c56 & 0x20;
  if ((uRam20127c56 & 0x20) == 0) {
    uRam20127c56 = uVar1;
    (*pcRam20127c30)(0x1f,abStack_b4);
    return 1;
  }
  uRam20127c56 = uVar1 | 2;
  return 1;
}


