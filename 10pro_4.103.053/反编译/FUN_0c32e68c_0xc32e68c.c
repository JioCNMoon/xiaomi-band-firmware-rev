// FUN_0c32e68c @ 0xc32e68c  (thumb)

undefined4 FUN_0c32e68c(undefined2 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) || (param_2[3] == 0)) {
    return 0xfffffff7;
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  puVar2 = param_1;
  do {
    *(undefined1 *)((int)puVar2 + 3) = 0;
    if (puVar2 == param_1 + 0x20) break;
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    puVar2 = puVar2 + 2;
  } while (puVar2 != param_1 + 0x22);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 10) = param_4;
  *(int **)(param_1 + 2) = param_2;
  if (((code *)param_2[4] != (code *)0x0) && (iVar1 = (*(code *)param_2[4])(param_2[6]), iVar1 != 0)
     ) {
    return 0xfffffff6;
  }
  return 0;
}


