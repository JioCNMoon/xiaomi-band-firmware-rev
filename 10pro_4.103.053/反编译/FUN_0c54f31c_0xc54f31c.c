// FUN_0c54f31c @ 0xc54f31c  (thumb)

undefined4 FUN_0c54f31c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0xffffffff;
  uStack_20 = param_2;
  uStack_1c = param_3;
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))
            (*(int **)(param_1 + 4),param_1,&uStack_20,&uStack_24,param_4);
  return uStack_24;
}


