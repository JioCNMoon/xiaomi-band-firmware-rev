// FUN_0c270d70 @ 0xc270d70  (thumb)

void FUN_0c270d70(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c27c260(param_2,*param_1,param_3,param_4,param_4);
  *(undefined4 *)(param_2 + 0xc) = 2;
  *(undefined1 **)(param_2 + 4) = param_1;
  *(undefined1 **)(param_2 + 8) = param_1 + 2;
  FUN_0c27c238(param_2,*(undefined4 *)(param_1 + 0xcc));
  *(undefined1 *)(param_2 + 2) = 2;
  return;
}


