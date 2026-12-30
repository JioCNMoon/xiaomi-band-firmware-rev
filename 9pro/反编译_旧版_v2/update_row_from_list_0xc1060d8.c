// update_row_from_list @ 0xc1060d8  (thumb)

void update_row_from_list(void)

{
  int iVar1;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  
  do {
    FUN_0c100968();
    do {
      unaff_r6 = unaff_r6 + 1;
      if (*unaff_r7 <= unaff_r6) {
        return;
      }
      iVar1 = unaff_r6;
      if (unaff_r9 == 0) {
        iVar1 = unaff_r7[1] - unaff_r6;
      }
    } while (*(byte *)(unaff_r8 + iVar1) == unaff_r10);
    *unaff_r7 = *unaff_r7;
  } while( true );
}


