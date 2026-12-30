// FUN_0c345160 @ 0xc345160  (thumb)

int FUN_0c345160(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  do {
    iVar1 = FUN_0c06674e(unaff_r4 + 10);
    if (iVar1 == 0) {
      return unaff_r4;
    }
    unaff_r4 = *(int *)(unaff_r4 + 4);
  } while (unaff_r4 != unaff_r6);
  return 0;
}


