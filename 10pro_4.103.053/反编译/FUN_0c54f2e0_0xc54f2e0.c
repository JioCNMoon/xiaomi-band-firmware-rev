// FUN_0c54f2e0 @ 0xc54f2e0  (thumb)

undefined4 FUN_0c54f2e0(int param_1,undefined4 param_2)

{
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))(*(int **)(param_1 + 4),param_1,param_2,auStack_14);
  return auStack_14[0];
}


