// FUN_0c395f30 @ 0xc395f30  (thumb)

void FUN_0c395f30(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint unaff_r8;
  
  uVar1 = FUN_0c38e5d0();
  if ((unaff_r8 & 0xfd) == 0) {
    uVar2 = (uint)*(byte *)(unaff_r4 + 0x24b);
    uVar3 = uVar2;
    if (uVar2 != 1) {
      uVar3 = uVar1;
    }
    if (uVar2 == 1) {
      uVar3 = (uint)*(short *)(unaff_r4 + 600);
    }
    if ((unaff_r8 == 2) && ((int)*unaff_r5 <= (int)uVar3)) {
      uVar3 = *unaff_r5;
    }
  }
  else {
    uVar3 = *unaff_r5;
  }
  *unaff_r6 = uVar1;
  *unaff_r5 = uVar3;
  return;
}


