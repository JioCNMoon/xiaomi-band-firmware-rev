// FUN_0c8beffc @ 0xc8beffc  (thumb)

void FUN_0c8beffc(void)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  int unaff_r6;
  int unaff_r7;
  float fVar3;
  
  uVar2 = (uint)*(byte *)(unaff_r4 + 0x66);
  *(byte *)(unaff_r6 + 0x66) = *(byte *)(unaff_r4 + 0x66);
  iVar1 = FUN_0c8fca34();
  if (iVar1 == 1) {
    if (uVar2 == 0) {
      fVar3 = 12.0;
    }
    else {
      if (0xc < uVar2) {
        uVar2 = uVar2 - 0xc;
      }
      fVar3 = (float)(longlong)(int)uVar2;
    }
  }
  else {
    fVar3 = (float)uVar2;
  }
  *(float *)(unaff_r7 + 8) = fVar3;
  *(undefined1 *)(unaff_r7 + 0xc) = 0;
  FUN_0c8be830();
  return;
}


