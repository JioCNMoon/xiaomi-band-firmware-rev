// FUN_0c7347bc @ 0xc7347bc  (thumb)

void FUN_0c7347bc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 2);
  uVar1 = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_1 + 0x28) = uVar1;
  uVar2 = *(undefined2 *)(param_2 + 6);
  *(undefined2 *)((int)param_1 + 0xaa) = uVar2;
  FUN_0c73b714(param_1,2,uVar1,uVar2,param_4);
  FUN_0c735910(param_1,*param_1,2);
  return;
}


