// FUN_0c7551d4 @ 0xc7551d4  (thumb)

undefined4 FUN_0c7551d4(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  FUN_0c739ae4();
  *(uint *)(unaff_r5 + 8) = *(uint *)(unaff_r5 + 8) | 1;
  if (unaff_r6 == 0) {
    if (pcRam2013c164 != (code *)0x0) {
      (*pcRam2013c164)();
    }
  }
  else {
    iVar1 = *(int *)(unaff_r6 + 8);
    FUN_0c752114(*(undefined4 *)(iVar1 + 4));
    if ((*(char *)(iVar1 + 1) != '\x06') && (pcRam2013c164 != (code *)0x0)) {
      (*pcRam2013c164)();
    }
    FUN_0c72ad28(unaff_r5 + 0x10);
    status_init(*(undefined4 *)(unaff_r6 + 8));
    status_init(unaff_r6 + -8);
    FUN_0c754850();
  }
  FUN_0c752b70();
  return 0;
}


