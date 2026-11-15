/* SCROLL_WITH_ARROW @ 0xc3f2f4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SCROLL_WITH_ARROW(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  
  func_0x0c5ed1c4(param_1,_DAT_0c3f2f98);
  if (*(char *)(unaff_r4 + 2) != '\0') {
    if (*(int *)(unaff_r4 + 4) != 0) {
      func_0x0c5eca6c();
    }
    *(undefined1 *)(unaff_r4 + 2) = 0;
    iVar1 = (**(code **)(unaff_r4 + 0x10))();
    if (iVar1 != 0) {
      func_0x0c5ed1c4(1,uRam0c3f2f9c,uRam0c3f2f94);
    }
  }
  if (*(char *)(unaff_r4 + 1) == '\x02') {
    func_0x0c3f2de8();
  }
  return;
}

