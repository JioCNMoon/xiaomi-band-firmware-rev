// FUN_0c7c93c4 @ 0xc7c93c4  (thumb)

void FUN_0c7c93c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3;
  FUN_0c7c93a0(1,0x2cc932b8,0x2cc932a0,0xf,0x2cc932ec,param_2,param_3);
  iVar1 = APP_ID(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0c7c93a0(1,0x2cc9330c,0x2cc932a0,0x12,0x2cc932ec,iVar1,iVar2);
  }
  iVar2 = app_weather_get_local_weather_des(param_1);
  if (iVar2 == 0) {
    FUN_0c7c9374(3,0x2cc93334,0x2cc932a0,0x16,0x2cc932ec);
  }
  else {
    iVar3 = func_0x0c4c9518(iVar1,0x2cc93370);
    if (iVar3 == 0) {
      *(bool *)iVar2 = param_3 == 0;
      return;
    }
    iVar1 = func_0x0c4c9518(iVar1,0x2cc93380);
    if (iVar1 == 0) {
      *(bool *)(iVar2 + 1) = param_3 == 0;
    }
  }
  return;
}


