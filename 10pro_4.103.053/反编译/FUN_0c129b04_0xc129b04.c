// FUN_0c129b04 @ 0xc129b04  (thumb)

void FUN_0c129b04(void)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r8;
  int unaff_r11;
  
  iVar2 = unaff_r5 + 3;
  do {
    FUN_0c121e44();
    iVar1 = iVar2 + -2;
    iVar2 = iVar2 + 1;
  } while (iVar1 - unaff_r5 < *(int *)(unaff_r8 + 0x1e0));
  if (unaff_r11 == 0) {
    FUN_0c121e44();
  }
  *(int *)(unaff_r8 + 0x684) = (int)*(char *)(unaff_r5 + 0x1d);
  FUN_0c121e44();
  return;
}


