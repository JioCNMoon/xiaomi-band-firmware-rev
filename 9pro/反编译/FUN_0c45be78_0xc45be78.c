// FUN_0c45be78 @ 0xc45be78  (thumb)

void FUN_0c45be78(undefined4 param_1,float *param_2)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  gattc_connect_success(param_1,0x22,&uStack_18,2);
  *param_2 = (float)(longlong)(int)(short)uStack_18 * 0.001953125 + 23.0;
  return;
}


