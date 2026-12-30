// FUN_0c489dda @ 0xc489dda  (thumb)

uint FUN_0c489dda(undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r6;
  undefined4 uVar8;
  undefined4 unaff_r7;
  undefined4 uVar9;
  undefined8 *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000014;
  undefined4 *in_stack_0000002c;
  
  uVar11 = CONCAT44(unaff_r11,unaff_r10);
  uVar10 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar2 = uVar10;
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt(unaff_r6,unaff_r7,(int)uVar2,uVar3);
    uVar11 = FUN_0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    unaff_r8[1] = uVar11;
    *unaff_r8 = uVar2;
    if (in_stack_00000004 == unaff_r8) break;
    unaff_r6 = *(undefined4 *)(unaff_r8 + -1);
    unaff_r7 = *(undefined4 *)((int)unaff_r8 + -4);
    uVar10 = FUN_0c485d6c((int)uVar2,uVar3,unaff_r6,unaff_r7);
    unaff_r8 = unaff_r8 + -1;
    uVar11 = uVar2;
  }
  if (in_stack_00000008 < 2) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined8 *)((int)in_stack_00000004 + unaff_r9);
    puVar4 = in_stack_00000004 + in_stack_00000014;
    do {
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar3 = (undefined4)uVar11;
      puVar1 = puVar4 + -1;
      uVar8 = *(undefined4 *)puVar1;
      uVar9 = *(undefined4 *)((int)puVar4 + -4);
      uVar11 = FUN_0c485d6c(uVar3,uVar6,uVar8,uVar9);
      uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar8,uVar9,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar10 = FUN_0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar6);
      *puVar4 = uVar10;
      *puVar1 = uVar11;
      puVar4 = puVar1;
    } while ((undefined8 *)&stack0x00000128 != puVar1);
    uVar11 = 0;
    puVar4 = in_stack_00000004 + in_stack_00000014 + 1;
    do {
      puVar1 = puVar4 + -1;
      uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)puVar1,
                            *(undefined4 *)((int)puVar4 + -4));
      puVar4 = puVar1;
    } while (in_stack_00000004 + 2 != puVar1);
  }
  if (in_stack_0000000c == 0) {
    *(undefined8 *)(in_stack_0000002c + 4) = uVar11;
    uVar3 = *(undefined4 *)((int)in_stack_00000004 + 4);
    *in_stack_0000002c = *(undefined4 *)in_stack_00000004;
    in_stack_0000002c[1] = uVar3;
    uVar3 = *(undefined4 *)((int)in_stack_00000004 + 0xc);
    in_stack_0000002c[2] = *(undefined4 *)(in_stack_00000004 + 1);
    in_stack_0000002c[3] = uVar3;
    return in_stack_00000010 & 7;
  }
  iVar5 = *(int *)((int)in_stack_00000004 + 4);
  uVar3 = *(undefined4 *)in_stack_00000004;
  iVar7 = *(int *)((int)in_stack_00000004 + 0xc);
  in_stack_0000002c[4] = (int)uVar11;
  in_stack_0000002c[5] = (int)((ulonglong)uVar11 >> 0x20) + -0x80000000;
  *in_stack_0000002c = uVar3;
  in_stack_0000002c[1] = iVar5 + -0x80000000;
  in_stack_0000002c[2] = *(undefined4 *)(in_stack_00000004 + 1);
  in_stack_0000002c[3] = iVar7 + -0x80000000;
  return in_stack_00000010 & 7;
}


