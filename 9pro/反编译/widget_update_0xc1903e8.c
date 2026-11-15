// widget_update @ 0xc1903e8  (thumb)

undefined4 widget_update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = tv_weather_create();
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 8);
    if ((uint)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4)) <= uVar3) {
      bVar4 = uVar3 != 0xffffffff;
      if (bVar4) {
        uVar3 = (uVar3 + 1) - *(int *)(param_1 + 4);
      }
      if (bVar4) {
        *(uint *)(param_1 + 0xc) = uVar3;
      }
    }
    uVar2 = 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


