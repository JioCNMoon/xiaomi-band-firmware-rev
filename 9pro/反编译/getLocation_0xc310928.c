// getLocation @ 0xc310928  (thumb)

void getLocation(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 4);
  uVar1 = *(undefined2 *)(param_2 + 6);
  *(undefined2 *)((int)param_1 + 0xaa) = uVar1;
  FUN_0c3107e6(param_1,2,param_3,uVar1,param_4);
  FUN_0c30fc6c(param_1,*param_1,2);
  return;
}


