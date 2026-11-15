/* FontBBox @ 0xc73f51c */

byte FontBBox(int param_1)

{
  byte bVar1;
  int unaff_r4;
  
  if (unaff_r4 == 0) {
    bVar1 = 3;
  }
  else {
    bVar1 = *(byte *)(unaff_r4 + 0x4e);
  }
  if (param_1 != 0) {
    return bVar1 & *(byte *)(param_1 + 0x148);
  }
  return bVar1 & 3;
}

