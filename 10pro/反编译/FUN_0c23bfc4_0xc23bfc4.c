// FUN_0c23bfc4 @ 0xc23bfc4  (thumb)

undefined4 FUN_0c23bfc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (param_3 == 0) {
    FUN_0c23f74c();
  }
  else {
    FUN_0c23f74c();
  }
  cVar1 = *(char *)(unaff_r5 + 0xc);
  if (cVar1 == '\x04') {
    (*pcRam200c9aec)(*(undefined4 *)(unaff_r5 + 0x14));
    *(undefined4 *)(unaff_r5 + 0x14) = 0;
    cVar1 = *(char *)(unaff_r5 + 0xc);
  }
  if (cVar1 != '\0') {
    FUN_0c2315a4();
    *(undefined1 *)(unaff_r5 + 0xc) = 0;
  }
  (*pcRam200c9aec)();
  if ((*(int *)(unaff_r7 + 8) != 0) && (*(char *)(unaff_r5 + 0xc) == '\x01')) {
    *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    return 0x3d;
  }
  return 0x3d;
}


