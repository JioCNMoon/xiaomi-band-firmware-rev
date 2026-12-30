// FUN_0c752494 @ 0xc752494  (thumb)

void FUN_0c752494(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  
  if ((pcRam2013c1f4 != (code *)0x0) && (iRam2013c134 != 0)) {
    iVar1 = iRam2013c134;
    do {
      if (*(short *)(iVar1 + 0xc) == *(short *)(param_3 + 2)) {
        (*pcRam2013c1f4)(iVar1,*param_3,*(undefined2 *)(param_3 + 4),*(undefined2 *)(param_3 + 6),
                         *(undefined2 *)(param_3 + 8));
        break;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  status_init(param_3);
  return;
}


