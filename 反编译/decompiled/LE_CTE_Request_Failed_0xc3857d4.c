/* LE_CTE_Request_Failed @ 0xc3857d4 */

undefined4 *
LE_CTE_Request_Failed(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  func_0x0c38fde0(param_1,uRam0c385804,param_2,param_4,unaff_r4 >> 0x11);
  uVar1 = uRam0c385808;
  param_1[0x1d5] = 0;
  *param_1 = uVar1;
  param_1[0x1d6] = 0;
  if (param_2 == 0) {
    *(undefined1 *)(param_1[0x46] + 8) = 2;
  }
  return param_1;
}

