// FUN_0c489dee @ 0xc489dee  (thumb)

uint FUN_0c489dee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 *param_6,int param_7,int param_8,uint param_9,
                 int param_10)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined8 *puVar4;
  int iVar5;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *unaff_r8;
  int unaff_r9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *in_stack_0000002c;
  
  uVar12 = CONCAT44(param_4,param_3);
  uVar11 = CONCAT44(param_2,param_1);
  uVar10 = CONCAT44(unaff_r5,unaff_r4);
  while( true ) {
    uVar2 = uVar10;
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    unaff_r8[1] = uVar11;
    *unaff_r8 = uVar2;
    if (param_6 == unaff_r8) break;
    uVar3 = *(undefined4 *)(unaff_r8 + -1);
    uVar8 = *(undefined4 *)((int)unaff_r8 + -4);
    uVar10 = FUN_0c485d6c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uVar3,uVar8);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar3,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    unaff_r8 = unaff_r8 + -1;
    uVar12 = uVar2;
  }
  if (param_7 < 2) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined8 *)((int)param_6 + unaff_r9);
    puVar4 = param_6 + param_10;
    do {
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar3 = (undefined4)uVar11;
      puVar1 = puVar4 + -1;
      uVar7 = *(undefined4 *)puVar1;
      uVar9 = *(undefined4 *)((int)puVar4 + -4);
      uVar11 = FUN_0c485d6c(uVar3,uVar8,uVar7,uVar9);
      uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar7,uVar9,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar8);
      *puVar4 = uVar12;
      *puVar1 = uVar11;
      puVar4 = puVar1;
    } while ((undefined8 *)&stack0x00000128 != puVar1);
    uVar11 = 0;
    puVar4 = param_6 + param_10 + 1;
    do {
      puVar1 = puVar4 + -1;
      uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)puVar1,
                            *(undefined4 *)((int)puVar4 + -4));
      puVar4 = puVar1;
    } while (param_6 + 2 != puVar1);
  }
  if (param_8 == 0) {
    *(undefined8 *)(in_stack_0000002c + 4) = uVar11;
    uVar3 = *(undefined4 *)((int)param_6 + 4);
    *in_stack_0000002c = *(undefined4 *)param_6;
    in_stack_0000002c[1] = uVar3;
    uVar3 = *(undefined4 *)((int)param_6 + 0xc);
    in_stack_0000002c[2] = *(undefined4 *)(param_6 + 1);
    in_stack_0000002c[3] = uVar3;
    return param_9 & 7;
  }
  iVar5 = *(int *)((int)param_6 + 4);
  uVar3 = *(undefined4 *)param_6;
  iVar6 = *(int *)((int)param_6 + 0xc);
  in_stack_0000002c[4] = (int)uVar11;
  in_stack_0000002c[5] = (int)((ulonglong)uVar11 >> 0x20) + -0x80000000;
  *in_stack_0000002c = uVar3;
  in_stack_0000002c[1] = iVar5 + -0x80000000;
  in_stack_0000002c[2] = *(undefined4 *)(param_6 + 1);
  in_stack_0000002c[3] = iVar6 + -0x80000000;
  return param_9 & 7;
}


