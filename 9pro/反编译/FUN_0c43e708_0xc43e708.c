// FUN_0c43e708 @ 0xc43e708  (thumb)

void FUN_0c43e708(void)

{
  uint in_r3;
  int iVar1;
  char *unaff_r4;
  int unaff_r7;
  
  if ((in_r3 & 1) == 0) {
    *unaff_r4 = ((char)(in_r3 >> 1) + -1) * '\x02';
    unaff_r4[in_r3 >> 1] = '\0';
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 4);
    *(int *)(unaff_r4 + 4) = iVar1 + -1;
    *(undefined1 *)(*(int *)(unaff_r4 + 8) + iVar1 + -1) = 0;
  }
  FUN_0c0761d8(unaff_r7 + 4);
  return;
}


