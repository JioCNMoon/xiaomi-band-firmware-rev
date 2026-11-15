// battery_brightness_state @ 0xc1417a8  (thumb)

int battery_brightness_state(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c14174c(param_1,param_2,10,param_4,param_4);
  if ((iVar1 == 0) && (*param_1 < 0)) {
    iVar1 = 0xb;
  }
  return iVar1;
}


