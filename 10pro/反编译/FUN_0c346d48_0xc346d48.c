// FUN_0c346d48 @ 0xc346d48  (thumb)

undefined4 FUN_0c346d48(void)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf | 0x10;
  FUN_0c34694c();
  FUN_0c346c9c();
  if (unaff_r5 == 0) {
    q0FR();
    q0FR();
    *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xfb;
  }
  else {
    cVar1 = *(char *)(unaff_r4 + 0x60);
    *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) | 4;
    if (cVar1 == '\0') {
      FUN_0c14a59c(0,unaff_r4 + 0x28,&UNK_0c407985);
    }
    else {
      q0FR(0,unaff_r4 + 0x28);
    }
  }
  FUN_0c34694c();
  return 0;
}


