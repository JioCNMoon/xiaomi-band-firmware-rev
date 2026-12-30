// FUN_0c4f5d88 @ 0xc4f5d88  (thumb)

void FUN_0c4f5d88(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x12 + 5;
  piVar1 = (int *)report_screen_on_count_power_event(iVar3);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    *(undefined1 *)(piVar1 + 1) = 0x10;
    if (param_1 != 0) {
      iVar2 = (int)piVar1 + 5;
      do {
        *(undefined1 *)(iVar2 + 5) = 0;
        *(undefined1 *)(iVar2 + 4) = 1;
        *(undefined1 *)(iVar2 + 6) = 0;
        *(undefined1 *)(iVar2 + 7) = 0;
        *(undefined1 *)(iVar2 + 8) = 0;
        *(undefined1 *)(iVar2 + 9) = 0;
        *(undefined1 *)(iVar2 + 10) = 0;
        *(undefined1 *)(iVar2 + 0xb) = 0;
        *(undefined1 *)(iVar2 + 0xc) = 0;
        *(undefined1 *)(iVar2 + 0xd) = 0;
        *(undefined1 *)(iVar2 + 0xe) = 0;
        *(undefined1 *)(iVar2 + 0xf) = 0;
        *(undefined1 *)(iVar2 + 0x10) = 0;
        *(undefined1 *)(iVar2 + 0x11) = 0;
        iVar2 = iVar2 + 0x12;
      } while (iVar2 != (int)piVar1 + iVar3);
    }
  }
  return;
}


