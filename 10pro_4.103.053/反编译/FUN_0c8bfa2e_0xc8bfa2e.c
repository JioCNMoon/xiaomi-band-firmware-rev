// FUN_0c8bfa2e @ 0xc8bfa2e  (thumb)

void FUN_0c8bfa2e(void)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r6;
  float fVar2;
  
  uVar1 = (uint)*(byte *)(unaff_r6 + 0x68);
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


