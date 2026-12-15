// FUN_0c29965a @ 0xc29965a  (thumb)

undefined4 FUN_0c29965a(void)

{
  char cVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (*(int *)(unaff_r5 + 0x2c) == 0) {
    FUN_0c29cd8c();
  }
  else {
    FUN_0c29cd8c();
  }
  cVar1 = *(char *)(unaff_r5 + 0xc);
  if (cVar1 == '\x04') {
    (*pcRam200d3014)(*(undefined4 *)(unaff_r5 + 0x14));
    *(undefined4 *)(unaff_r5 + 0x14) = 0;
    cVar1 = *(char *)(unaff_r5 + 0xc);
  }
  if (cVar1 != '\0') {
    FUN_0c28eba4();
    *(undefined1 *)(unaff_r5 + 0xc) = 0;
  }
  (*pcRam200d3014)();
  if ((*(int *)(unaff_r7 + 8) != 0) && (*(char *)(unaff_r5 + 0xc) == '\x01')) {
    *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    return 0x3d;
  }
  return 0x3d;
}


