// FUN_0c752414 @ 0xc752414  (thumb)

void FUN_0c752414(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (iRam2013c134 != 0) {
    iVar1 = iRam2013c134;
    do {
      if (*(short *)(iVar1 + 0xc) == *(short *)(param_3 + 2)) {
        if (pcRam2013c1c8 != (code *)0x0) {
          (*pcRam2013c1c8)(iVar1,*(char *)(param_3 + 4) + -1,*(char *)(param_3 + 5) + -1,0);
        }
        if (pcRam2013c228 != (code *)0x0) {
          (*pcRam2013c228)(iVar1,*(char *)(param_3 + 4) + -1,*(char *)(param_3 + 5) + -1,0);
        }
        if (pcRam2013c25c != (code *)0x0) {
          (*pcRam2013c25c)(iVar1,*(char *)(param_3 + 4) + -1,*(char *)(param_3 + 5) + -1,0);
        }
        break;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  status_init(param_3);
  return;
}


