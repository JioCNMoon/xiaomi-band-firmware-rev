// FUN_0c10ebd8 @ 0xc10ebd8  (thumb)

int * FUN_0c10ebd8(uint param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 < 4) {
    iVar4 = param_1 + 2;
    FUN_0c10e5b0();
    if (*(ushort *)(iVar4 * 0x10 + 0x200bbc3a) <= *(ushort *)(iVar4 * 0x10 + 0x200bbc3c)) {
      app_flashlight_show_warning();
      piVar3 = (int *)FUN_0c10e820(*(undefined2 *)(iVar4 * 0x10 + 0x200bbc38));
      return piVar3;
    }
    iVar5 = param_1 * 0x10;
    if (((*(int *)(param_1 * 0x10 + 0x200bbc50) != 0) || (iVar1 = FUN_0c10e7cc(param_1), iVar1 == 1)
        ) && (piVar3 = *(int **)(iVar5 + 0x200bbc50), piVar3 != (int *)0x0)) {
      iVar1 = *piVar3;
      *(int *)(iVar5 + 0x200bbc50) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(iVar5 + 0x200bbc54) = 0;
      }
      iVar4 = iVar4 * 0x10;
      uVar2 = *(short *)(iVar4 + 0x200bbc3c) + 1;
      *(ushort *)(iVar4 + 0x200bbc3c) = uVar2;
      if (*(ushort *)(iVar4 + 0x200bbc3e) < uVar2) {
        *(ushort *)(iVar4 + 0x200bbc3e) = uVar2;
      }
      app_flashlight_show_warning();
      *(undefined1 *)((int)piVar3 + 5) = 1;
      *piVar3 = 0;
      *(undefined1 *)((int)piVar3 + 6) = 0;
      return piVar3 + 2;
    }
    app_flashlight_show_warning();
  }
  return (int *)0x0;
}


