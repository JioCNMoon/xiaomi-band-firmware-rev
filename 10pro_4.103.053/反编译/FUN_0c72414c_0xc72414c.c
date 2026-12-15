// FUN_0c72414c @ 0xc72414c  (thumb)

void FUN_0c72414c(void)

{
  if (*(int *)(iRam2010bf18 + 0xb0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iRam2010bf18 + 0xb0) = 0;
  }
  FUN_0c7240e4();
  if (*(char *)(iRam2010bf18 + 0x113) == '\0') {
    return;
  }
  FUN_0c8d8c24(*(undefined1 *)(iRam2010bf18 + 0x111));
  FUN_0c8d8e68(*(undefined1 *)(iRam2010bf18 + 0x112));
  *(undefined1 *)(iRam2010bf18 + 0x113) = 0;
  return;
}


