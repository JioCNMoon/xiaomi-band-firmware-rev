// FUN_0c30b020 @ 0xc30b020  (thumb)

void FUN_0c30b020(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x6d];
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = &UNK_0c30b349;
  puVar1[6] = 1;
  (**(code **)(*param_1 + 0x10))();
  (**(code **)param_1[0x6e])(param_1);
  param_1[0x28] = 0;
  return;
}


