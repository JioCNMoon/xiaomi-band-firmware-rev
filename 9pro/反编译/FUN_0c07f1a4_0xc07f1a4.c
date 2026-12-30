// FUN_0c07f1a4 @ 0xc07f1a4  (thumb)

int FUN_0c07f1a4(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  while ((unaff_r6 = unaff_r6 + 1, unaff_r6 < unaff_r8 && (unaff_r4 == 0))) {
    iVar1 = FUN_0c07c894();
    if (iVar1 == 0) {
      (**(code **)(unaff_r10 + 0x14))();
      unaff_r4 = -1;
    }
    else {
      *(int *)(unaff_r7 + 4) = iVar1;
      unaff_r4 = FUN_0c07f01c();
      FUN_0c07bbb2(*(undefined4 *)(unaff_r7 + 4));
    }
  }
  return unaff_r4;
}


