// FUN_0c6362f4 @ 0xc6362f4  (thumb)

undefined4 FUN_0c6362f4(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  
  for (; unaff_r4 < in_r3; unaff_r4 = unaff_r4 + 1) {
    while (iVar1 = FUN_0c637364(), iVar1 < 0) {
      FUN_0c130d20(3);
      unaff_r4 = unaff_r4 + 1;
      if (*(int *)(unaff_r5 + 0xc0) <= unaff_r4) goto LAB_0c6362f8;
    }
    in_r3 = *(int *)(unaff_r5 + 0xc0);
  }
LAB_0c6362f8:
  iVar1 = FUN_0c635668();
  if ((iVar1 != 0) && (iVar1 = FUN_0c637204(), iVar1 < 0)) {
    FUN_0c130d20(3,0x2cc0b938,0x2cd48bfc);
  }
  return 0;
}


