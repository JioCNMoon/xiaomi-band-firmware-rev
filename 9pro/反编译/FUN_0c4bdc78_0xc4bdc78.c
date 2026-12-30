// FUN_0c4bdc78 @ 0xc4bdc78  (thumb)

void FUN_0c4bdc78(undefined1 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  
  puVar4 = (undefined1 *)(param_2 + -1);
  puVar3 = param_1;
  do {
    puVar2 = puVar3 + 1;
    uVar1 = FUN_0c4bdc58(*puVar3,param_4,param_5);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
    puVar3 = puVar2;
  } while (puVar2 != param_1 + param_3);
  return;
}


