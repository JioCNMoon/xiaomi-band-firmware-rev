// FUN_0c749814 @ 0xc749814  (thumb)

void FUN_0c749814(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int unaff_r9;
  
  (*unaff_r6)();
  status_init();
  if (unaff_r5 != 0) {
    status_init();
  }
  iVar1 = *(int *)(unaff_r4 + 4);
  if (iVar1 != 0) {
    if (*(int *)(unaff_r9 + 4) != 0) {
      status_init(*(int *)(unaff_r9 + 4));
      iVar1 = *(int *)(unaff_r4 + 4);
    }
    status_init(iVar1);
  }
  FUN_0c72a308(0x18,0x2cd9fa74);
  return;
}


