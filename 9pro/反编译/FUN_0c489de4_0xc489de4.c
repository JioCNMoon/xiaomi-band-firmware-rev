// FUN_0c489de4 @ 0xc489de4  (thumb)

uint FUN_0c489de4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,int param_7,int param_8,uint param_9,
                 int param_10)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *in_stack_0000002c;
  
  uVar11 = CONCAT44(unaff_r5,param_3);
  while( true ) {
    uVar3 = unaff_r4;
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt(param_1,param_2,(int)uVar11,uVar6);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),unaff_r10,unaff_r11);
    *(undefined8 *)(unaff_r8 + 2) = uVar11;
    *unaff_r8 = uVar3;
    unaff_r8[1] = uVar6;
    if (param_6 == unaff_r8) break;
    param_1 = unaff_r8[-2];
    param_2 = unaff_r8[-1];
    uVar11 = FUN_0c485d6c(uVar3,uVar6,param_1,param_2);
    unaff_r4 = (int)uVar11;
    unaff_r8 = unaff_r8 + -2;
    unaff_r10 = uVar3;
    unaff_r11 = uVar6;
  }
  if (param_7 < 2) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined8 *)((int)param_6 + unaff_r9);
    puVar10 = (undefined8 *)(param_6 + param_10 * 2);
    do {
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar3 = (undefined4)uVar11;
      puVar1 = puVar10 + -1;
      uVar8 = *(undefined4 *)puVar1;
      uVar9 = *(undefined4 *)((int)puVar10 + -4);
      uVar11 = FUN_0c485d6c(uVar3,uVar6,uVar8,uVar9);
      uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar8,uVar9,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar6);
      *puVar10 = uVar12;
      *puVar1 = uVar11;
      puVar10 = puVar1;
    } while ((undefined8 *)&stack0x00000128 != puVar1);
    uVar11 = 0;
    puVar4 = param_6 + param_10 * 2 + 2;
    do {
      puVar2 = puVar4 + -2;
      uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar2,puVar4[-1]);
      puVar4 = puVar2;
    } while (param_6 + 4 != puVar2);
  }
  if (param_8 == 0) {
    *(undefined8 *)(in_stack_0000002c + 4) = uVar11;
    uVar3 = param_6[1];
    *in_stack_0000002c = *param_6;
    in_stack_0000002c[1] = uVar3;
    uVar3 = param_6[3];
    in_stack_0000002c[2] = param_6[2];
    in_stack_0000002c[3] = uVar3;
    return param_9 & 7;
  }
  iVar5 = param_6[1];
  uVar3 = *param_6;
  iVar7 = param_6[3];
  in_stack_0000002c[4] = (int)uVar11;
  in_stack_0000002c[5] = (int)((ulonglong)uVar11 >> 0x20) + -0x80000000;
  *in_stack_0000002c = uVar3;
  in_stack_0000002c[1] = iVar5 + -0x80000000;
  in_stack_0000002c[2] = param_6[2];
  in_stack_0000002c[3] = iVar7 + -0x80000000;
  return param_9 & 7;
}


