// FUN_0c7cbf94 @ 0xc7cbf94  (FUN_0c3a2658)

void FUN_0c7cbf94(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x68);
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    if (iVar2 == 6) {
      FUN_unresolved(*(undefined4 *)(iVar3 + 0x4c),iVar3,0,6,param_4);
      return;
    }
    if (iVar2 < 7) {
      if (iVar2 - 4U < 2) {
        pcVar1 = (char *)func_0x0c7cba38(*(undefined4 *)(iVar3 + 0x4c),iVar3);
        *(char **)(iVar3 + 0x54) = pcVar1;
        if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x01')) {
          func_0x0c7cbb38(*(undefined4 *)(iVar3 + 0x4c),iVar3,pcVar1 + 0x28);
          return;
        }
      }
    }
    else if (iVar2 == 7) {
      func_0x0c7cb94c(*(undefined4 *)(iVar3 + 0x4c),iVar3);
      return;
    }
  }
  return;
}


