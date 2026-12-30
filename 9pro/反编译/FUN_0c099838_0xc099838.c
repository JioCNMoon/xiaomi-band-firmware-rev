// FUN_0c099838 @ 0xc099838  (thumb)

undefined4 FUN_0c099838(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_2 + 4) = 7;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(undefined4 *)(param_2 + 0x28) = param_4;
  *(int *)(param_2 + 0x20) = param_1;
  *(undefined4 *)(param_2 + 0x24) = param_3;
  FUN_0c096d40(param_1,param_2 + 0x2c,0,&UNK_0c116f75,&UNK_0c11b995);
  return 0;
}


