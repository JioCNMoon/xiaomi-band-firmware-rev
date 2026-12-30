// widget_disable @ 0xc0ef2fc  (thumb)

void widget_disable(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 1) == '\0') {
    for (iVar2 = iRam200a16c8; iVar2 != 0x200a16c4; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 4), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,(int)param_1 + 5,*(undefined1 *)((int)param_1 + 0xb),
                  *(undefined1 *)(param_1 + 3),param_4);
      }
    }
  }
  else {
    iVar2 = iRam200a16c8;
    if (*(char *)(param_1 + 1) == '\x01') {
      for (; iVar2 != 0x200a16c4; iVar2 = *(int *)(iVar2 + 4)) {
        if ((*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) &&
           (pcVar1 = (code *)**(undefined4 **)(iVar2 + 8), pcVar1 != (code *)0x0)) {
          (*pcVar1)(*param_1,*(undefined1 *)((int)param_1 + 5));
        }
      }
    }
  }
  return;
}


