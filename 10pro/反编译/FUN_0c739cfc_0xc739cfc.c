// FUN_0c739cfc @ 0xc739cfc  (thumb)

void FUN_0c739cfc(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x140);
  if (pcVar1 != (char *)0x0) {
    do {
      if (*pcVar1 == *param_2) {
        FUN_0c72ad28(param_1 + 0x140,pcVar1,*param_2,*pcVar1,param_4);
        status_init(pcVar1 + -8);
        return;
      }
      pcVar1 = *(char **)(pcVar1 + -8);
    } while (pcVar1 != (char *)0x0);
  }
  return;
}


