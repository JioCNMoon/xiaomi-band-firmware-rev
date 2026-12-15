// FUN_0c8befb6 @ 0xc8befb6  (thumb)

void FUN_0c8befb6(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  float fVar2;
  
  uVar1 = (uint)*(byte *)(unaff_r4 + 0x68);
  *(byte *)(unaff_r6 + 0x68) = *(byte *)(unaff_r4 + 0x68);
  if (uVar1 == 0) {
    fVar2 = 12.0;
  }
  else {
    if (0xc < uVar1) {
      uVar1 = uVar1 - 0xc;
    }
    fVar2 = (float)(longlong)(int)uVar1;
  }
  *(float *)(unaff_r7 + 8) = fVar2;
  *(undefined1 *)(unaff_r7 + 0xc) = 0;
  FUN_0c8be830();
  return;
}


