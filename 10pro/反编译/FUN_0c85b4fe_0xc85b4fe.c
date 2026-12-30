// FUN_0c85b4fe @ 0xc85b4fe  (thumb)

uint * FUN_0c85b4fe(uint *param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  if (param_3 == (undefined4 *)0x0) {
    return param_1;
  }
  uVar7 = app_weather_get_local_icon(param_2);
  uVar2 = (undefined4)uVar7;
  bVar1 = FUN_0c7a0f64(uVar2,(int)((ulonglong)uVar7 >> 0x20),*param_3,param_3[1]);
  if ((bVar1 & 0xfb) != 3) {
    return param_1;
  }
  uVar3 = ALA_DeInit(uVar2,extraout_r1,*param_3,param_3[1]);
  uVar4 = func_0x0c4c85b0();
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    uVar5 = (int)&uStack_2c + 1;
    if (uVar4 == 0) goto LAB_0c85b554;
  }
  else {
    uVar6 = uVar4 + 0x10 & 0xfffffff0;
    uVar5 = FUN_0c689664(uVar6);
    uStack_2c = uVar6 | 1;
    uStack_28 = uVar4;
    uStack_24 = uVar5;
  }
  uVar5 = func_0x0c4c7d80(uVar5,uVar3,uVar4);
LAB_0c85b554:
  uVar6 = *param_1;
  *(undefined1 *)(uVar5 + uVar4) = 0;
  if ((int)((uint)(byte)uVar6 << 0x1f) < 0) {
    FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
  }
  *param_1 = uStack_2c;
  param_1[1] = uStack_28;
  param_1[2] = uStack_24;
  FUN_0c7a10dc(uVar2,uVar3);
  return param_1;
}


