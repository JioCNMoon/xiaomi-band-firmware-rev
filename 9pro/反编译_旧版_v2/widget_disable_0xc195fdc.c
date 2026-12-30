// widget_disable @ 0xc195fdc  (thumb)

void widget_disable(void)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r8;
  
  iVar1 = (**(code **)(**(int **)(unaff_r4 + 0x1c) + 0x1c))();
  if (iVar1 != 0) {
    FUN_0c18795c();
    FUN_0c18795c();
    FUN_0c18795c();
    if (*(char *)(*(int *)(*(int *)(unaff_r4 + 0x1c) + 0x108) + 8) != '\0') {
      FUN_0c18795c();
      FUN_0c18795c();
    }
  }
  *unaff_r8 = 0;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),unaff_r4 + 0x58);
  return;
}


