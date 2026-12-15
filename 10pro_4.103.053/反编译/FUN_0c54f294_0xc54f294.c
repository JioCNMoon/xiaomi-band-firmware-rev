// FUN_0c54f294 @ 0xc54f294  (thumb)

void FUN_0c54f294(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_5 != 0) {
    iVar1 = 0;
    puVar2 = (undefined4 *)(param_4 + -4);
    do {
      puVar2 = puVar2 + 1;
      uStack_2c = *puVar2;
      iVar1 = iVar1 + 1;
      uStack_30 = param_2;
      (**(code **)(**(int **)(param_1 + 4) + 0x18))
                (*(int **)(param_1 + 4),param_1,&uStack_30,param_3,1);
    } while (param_5 != iVar1);
  }
  return;
}


