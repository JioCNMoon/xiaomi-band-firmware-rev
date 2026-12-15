// FUN_0c8bfa44 @ 0xc8bfa44  (thumb)

void FUN_0c8bfa44(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  float fVar3;
  
  uVar2 = (uint)*(byte *)(unaff_r6 + 0x68);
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
  *(float *)(unaff_r5 + 4) = fVar3;
  return;
}


