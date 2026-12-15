// FUN_0c8bfa5a @ 0xc8bfa5a  (thumb)

void FUN_0c8bfa5a(void)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r6;
  float fVar2;
  
  uVar1 = (uint)*(byte *)(unaff_r6 + 0x66);
  if (uVar1 == 0) {
    fVar2 = 12.0;
  }
  else {
    if (0xc < uVar1) {
      uVar1 = uVar1 - 0xc;
    }
    fVar2 = (float)(longlong)(int)uVar1;
  }
  *(float *)(unaff_r5 + 4) = fVar2;
  return;
}


