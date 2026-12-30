// FUN_0c45be7a @ 0xc45be7a  (thumb)

void FUN_0c45be7a(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_14 = (undefined2)param_4;
  uStack_18 = param_4;
  gattc_connect_success(param_1,0x22,&uStack_18,2);
  *param_2 = (float)(longlong)(int)(short)uStack_18 * 0.001953125 + 23.0;
  return;
}


