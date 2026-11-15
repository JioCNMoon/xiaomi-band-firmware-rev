/* update_latest_weather @ 0xc7d6480 */

void update_latest_weather(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  bool in_ZR;
  bool in_CY;
  undefined4 uVar2;
  
  if (!in_CY || in_ZR) {
    return;
  }
  uVar2 = param_4;
  func_0x0c214858();
  iVar1 = *param_3;
  *param_3 = iVar1 + -1;
  if (0 < iVar1 + -1) {
    return;
  }
  func_0x0c1b8234(param_1,extraout_r1,param_3,param_4,uVar2);
  return;
}

