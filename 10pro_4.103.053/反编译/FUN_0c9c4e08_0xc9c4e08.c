// FUN_0c9c4e08 @ 0xc9c4e08  (thumb)

undefined4
FUN_0c9c4e08(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)param_2[1] + 0x18);
  (*pcVar1)(param_1,(int *)param_2[1],*param_2,pcVar1,param_4);
  return param_1;
}


