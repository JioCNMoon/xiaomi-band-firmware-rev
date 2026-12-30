// FUN_0c8de510 @ 0xc8de510  (thumb)

void FUN_0c8de510(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  code *pcVar3;
  
  cVar2 = *param_2;
  if (((cVar2 == 'o') && (cVar2 = param_2[1], cVar2 == 'n')) && (cVar2 = param_2[2], cVar2 == '\0'))
  {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x20);
    if (pcVar3 != (code *)&UNK_0c99da79) {
      (*pcVar3)(*(int **)(param_1 + 0x2c8),1);
    }
    *(undefined1 *)(param_1 + 0x29c) = 1;
  }
  else {
    iVar1 = func_0x0ca00a48(param_2,0x2cbab2ec,param_3,cVar2,param_4);
    if (iVar1 == 0) {
      pcVar3 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x20);
      if (pcVar3 != (code *)&UNK_0c99da79) {
        (*pcVar3)(*(int **)(param_1 + 0x2c8),0);
      }
      *(undefined1 *)(param_1 + 0x29c) = 0;
      return;
    }
  }
  return;
}


