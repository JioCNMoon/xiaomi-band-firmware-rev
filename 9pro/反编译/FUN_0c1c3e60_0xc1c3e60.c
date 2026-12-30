// FUN_0c1c3e60 @ 0xc1c3e60  (thumb)

void FUN_0c1c3e60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c066740(param_1,0xc,param_3,param_4,param_4);
  *(undefined2 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 10) = 0xff;
  uVar1 = FUN_0c1c13a8();
  *param_1 = uVar1;
  return;
}


