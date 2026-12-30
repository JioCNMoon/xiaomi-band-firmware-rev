// FUN_0c1ff9c2 @ 0xc1ff9c2  (thumb)

undefined8 FUN_0c1ff9c2(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = FUN_0c1b5b34();
  if (iVar1 != 0) {
    return CONCAT44(0xfffffff8,*(undefined4 *)(*(int *)(unaff_r4 + 0x38) + iVar1 * 4));
  }
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if (*(char *)(iVar1 + 0x88) == '\0') {
    *(undefined1 *)(iVar1 + 0x88) = 1;
    FUN_0c1cfd50();
    *(undefined1 *)(iVar1 + 0x88) = 0;
    if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xdc))();
    }
  }
  return 0x600000000;
}


