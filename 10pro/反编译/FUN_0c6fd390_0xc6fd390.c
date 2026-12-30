// FUN_0c6fd390 @ 0xc6fd390  (thumb)

undefined4 FUN_0c6fd390(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  for (; 0 < unaff_r10; unaff_r10 = unaff_r10 + -1) {
    unaff_r7 = unaff_r7 + 4;
    uVar1 = FUN_0c6fd2b4(unaff_r7);
    *(undefined4 *)(unaff_r7 + unaff_r9) = uVar1;
  }
  iVar2 = (unaff_r8 + -1) * 4;
  if (unaff_r8 < 1) {
    iVar2 = 0;
  }
  return *(undefined4 *)(unaff_r4 + unaff_r9 + iVar2);
}


