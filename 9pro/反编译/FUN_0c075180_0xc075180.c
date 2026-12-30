// FUN_0c075180 @ 0xc075180  (thumb)

undefined4 FUN_0c075180(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  (**(code **)(*param_2 + 0x10))
            (param_1,param_2,in_stack_00000018,in_stack_0000001c,0,in_stack_00000020);
  return param_1;
}


