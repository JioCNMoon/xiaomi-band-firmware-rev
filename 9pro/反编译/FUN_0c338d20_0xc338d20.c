// FUN_0c338d20 @ 0xc338d20  (thumb)

void FUN_0c338d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar1 = iRam200d5598;
  if (iRam200d5598 != 0) {
    iVar3 = *(int *)(iRam200d5598 + 4);
    *(char *)(iRam200d5598 + 8) = (char)param_1;
    for (; iVar3 != iVar1; iVar3 = *(int *)(iVar3 + 4)) {
      pcVar2 = *(code **)(*(int *)(iVar3 + 0xc) + 4);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(iVar3 + 8),param_1,param_3,pcVar2,param_4);
      }
    }
  }
  return;
}


