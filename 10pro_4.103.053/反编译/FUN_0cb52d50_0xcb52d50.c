// FUN_0cb52d50 @ 0xcb52d50  (thumb)

void FUN_0cb52d50(float *param_1,int param_2,undefined8 *param_3)

{
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 auStack_38 [2];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  fStack_44 = *param_1 * 0.017453292;
  fStack_40 = param_1[1] * 0.017453292;
  fStack_3c = param_1[2] * 0.017453292;
  FUN_0cb52d3c(&fStack_44,&uStack_48);
  auStack_38[0] = FUN_0cb541c8((float)(longlong)param_2 * 6.25e-05,uStack_48,&fStack_44);
  uStack_28 = FUN_0cb54392(param_3,auStack_38);
  uStack_20 = extraout_s2;
  uStack_1c = extraout_s3;
  FUN_0cb543e8(&uStack_28);
  *param_3 = uStack_28;
  *(undefined4 *)(param_3 + 1) = uStack_20;
  *(undefined4 *)((int)param_3 + 0xc) = uStack_1c;
  return;
}


