/* init_timer_cb @ 0xc7a12bc */

int init_timer_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iStack_10 = 0;
  uStack_c = param_3;
  uStack_8 = param_4;
  iVar1 = func_0x0c7b1274(*param_1,&uStack_c,&iStack_10,param_2);
  if (iVar1 != 0) {
    iVar1 = iStack_10;
  }
  return iVar1;
}

