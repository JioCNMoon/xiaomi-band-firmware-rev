// FUN_0c326e9c @ 0xc326e9c  (thumb)

int FUN_0c326e9c(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  
  while( true ) {
    if (unaff_r4 == 0) {
      return 0;
    }
    if (((*(byte *)(unaff_r4 + 4) == unaff_r5) && (*(int *)(unaff_r4 + 0xc) != 0)) &&
       (iVar1 = FUN_0c06674e(), iVar1 == 0)) break;
    unaff_r4 = *(int *)(unaff_r4 + -8);
  }
  return unaff_r4;
}


