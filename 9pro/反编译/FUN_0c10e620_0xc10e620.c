// FUN_0c10e620 @ 0xc10e620  (thumb)

void FUN_0c10e620(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if ((((param_1 != 0) && (iVar2 = sub_scene_list(), iVar2 == 0)) &&
      (*(char *)(param_1 + -3) == '\x01')) && (*(byte *)(param_1 + -4) < 4)) {
    FUN_0c10e5b0();
    uVar3 = (uint)*(byte *)(param_1 + -4);
    iVar2 = param_1 + -8;
    piVar4 = *(int **)(uVar3 * 0x10 + 0x200bbc54);
    if (piVar4 == (int *)0x0) {
      *(int *)(uVar3 * 0x10 + 0x200bbc50) = iVar2;
    }
    else {
      *piVar4 = iVar2;
    }
    *(int *)(uVar3 * 0x10 + 0x200bbc54) = iVar2;
    *(undefined4 *)(param_1 + -8) = 0;
    *(undefined1 *)(param_1 + -3) = 0;
    iVar2 = (uVar3 + 2) * 0x10;
    sVar1 = *(short *)(iVar2 + 0x200bbc3c);
    if (sVar1 != 0) {
      *(short *)(iVar2 + 0x200bbc3c) = sVar1 + -1;
    }
    app_flashlight_show_warning();
  }
  return;
}


