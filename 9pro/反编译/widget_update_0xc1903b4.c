// widget_update @ 0xc1903b4  (thumb)

undefined1 * widget_update(undefined1 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = tv_weather_create(param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    uVar2 = param_2[1];
    *param_1 = 1;
    iVar3 = (param_2[3] - uVar2 * ((uint)param_2[3] / uVar2)) * 0x18 + iVar3;
  }
  else {
    *param_1 = 0;
  }
  *(int *)(param_1 + 4) = iVar3;
  return param_1;
}


