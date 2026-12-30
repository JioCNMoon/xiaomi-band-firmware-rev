// FUN_0c7be274 @ 0xc7be274  (thumb)

undefined4 FUN_0c7be274(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000000;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (in_stack_00000000 == (undefined4 *)0x0) {
    return 0;
  }
  uVar8 = app_weather_get_local_icon();
  uVar9 = FUN_0c7a0f64((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*in_stack_00000000,in_stack_00000000[1]);
  if ((int)uVar9 != 3) {
    return 0;
  }
  pcVar1 = (char *)ALA_DeInit((int)uVar8,(int)((ulonglong)uVar9 >> 0x20),*in_stack_00000000,
                              in_stack_00000000[1]);
  iVar2 = func_0x0c4c85b0();
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = (int *)app_weather_get_local_weather_des(param_1);
  if (*pcVar1 == '@') {
    pcVar6 = *(code **)(*piVar3 + 0x88);
    uVar4 = func_0x0c4c85b0(pcVar1 + 1);
    if (uVar4 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
      iVar2 = (int)&uStack_2c + 1;
      if (uVar4 != 0) goto LAB_0c7be36a;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar7);
      uStack_2c = uVar7 | 1;
      uStack_28 = uVar4;
      iStack_24 = iVar2;
LAB_0c7be36a:
      iVar2 = func_0x0c4c7d80(iVar2,pcVar1 + 1,uVar4);
    }
    uVar5 = 0;
    *(undefined1 *)(iVar2 + uVar4) = 0;
    if (pcVar6 == (code *)&UNK_0c87ddd1) goto LAB_0c7be2e6;
  }
  else {
    pcVar6 = *(code **)(*piVar3 + 0x84);
    uVar4 = func_0x0c4c85b0(pcVar1);
    if (uVar4 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
      iVar2 = (int)&uStack_2c + 1;
      if (uVar4 != 0) goto LAB_0c7be314;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar7);
      uStack_2c = uVar7 | 1;
      uStack_28 = uVar4;
      iStack_24 = iVar2;
LAB_0c7be314:
      iVar2 = func_0x0c4c7d80(iVar2,pcVar1,uVar4);
    }
    uVar5 = 0;
    *(undefined1 *)(iVar2 + uVar4) = 0;
    if (pcVar6 == (code *)&UNK_0c87ddc1) goto LAB_0c7be2e6;
  }
  uVar5 = (*pcVar6)(piVar3,&uStack_2c);
LAB_0c7be2e6:
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    return uVar5;
  }
  return uVar5;
}


