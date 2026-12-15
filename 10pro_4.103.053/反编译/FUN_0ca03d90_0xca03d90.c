// FUN_0ca03d90 @ 0xca03d90  (thumb)

undefined4 FUN_0ca03d90(int *param_1)

{
  int iVar1;
  code *pcVar2;
  char cStack_88;
  char cStack_87;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffed;
  }
  if ((char)param_1[0x1a] != '\0') {
    iVar1 = *param_1;
    if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) &&
        (pcVar2 = *(code **)(*(int *)(iVar1 + 0x14) + 0x10), pcVar2 != (code *)0x0)) &&
       (((iVar1 = (*pcVar2)(iVar1,&cStack_88), iVar1 == 0 && (cStack_88 != '\0')) &&
        (cStack_87 == '\0')))) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x1a) = 0;
  }
  return 0xffffffed;
}


