/* sports_alipay_screen_session_destory @ 0xc7dda08 */

undefined4 *
sports_alipay_screen_session_destory
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = param_4;
  if (((int *)param_1[2] != (int *)0x0) && (iVar1 = param_1[1], iVar1 != 0)) {
    *(int *)param_1[2] = iVar1;
    *(undefined4 *)(iVar1 + 4) = param_1[2];
  }
  func_0x0c6888b8(param_1,0xc);
  return param_1;
}

