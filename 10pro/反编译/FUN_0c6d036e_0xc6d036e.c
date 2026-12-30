// FUN_0c6d036e @ 0xc6d036e  (thumb)

undefined4 FUN_0c6d036e(float param_1)

{
  float *in_r3;
  float *pfVar1;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  float *unaff_r7;
  float *unaff_r9;
  float *unaff_r11;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float in_s14;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int in_stack_00000014;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 *in_stack_000000a0;
  
  do {
    fVar8 = *unaff_r11;
    unaff_r11 = unaff_r11 + 1;
    in_s14 = in_s14 + (fVar8 - param_1) * (fVar8 - param_1);
  } while (unaff_r11 != in_r3);
  fVar8 = (float)FUN_0c36f0d8(in_s14 / 255.0);
  fVar3 = (float)FUN_0c695c7c(unaff_r11,0x100);
  fVar4 = (float)FUN_0c695c7c(unaff_r11,0x100);
  fVar6 = 0.0;
  do {
    fVar9 = *unaff_r11;
    unaff_r11 = unaff_r11 + 1;
    fVar6 = fVar6 + (fVar9 - fVar4) * (fVar9 - fVar4);
  } while (unaff_r11 != (float *)(in_stack_00000014 + 0xc00));
  fVar4 = (float)FUN_0c36f0d8(fVar6 / 255.0);
  fVar6 = (float)FUN_0c695c7c(0x2013276c,0x100);
  fVar9 = (float)FUN_0c695c7c(0x2013276c,0x100);
  fVar7 = 0.0;
  pfVar1 = (float *)0x2013276c;
  do {
    fVar10 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar7 = fVar7 + (fVar10 - fVar9) * (fVar10 - fVar9);
  } while (pfVar1 != unaff_r7);
  fVar9 = (float)FUN_0c36f0d8(fVar7 / 255.0);
  if ((int)((uint)((float)unaff_d8 < 1e-08) << 0x1f) < 0) {
    iVar2 = (int)cRam2cd5489b;
    FUN_0c67ddfc();
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd60,iVar2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)unaff_d8 + 1e-08);
  }
  fVar7 = (float)((ulonglong)unaff_d10 >> 0x20);
  if ((int)((uint)(fVar7 < 1e-08) << 0x1f) < 0) {
    iVar2 = (int)cRam2cd5489b;
    FUN_0c67ddfc();
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd80,iVar2);
    unaff_d10 = CONCAT44(fVar7 + 1e-08,(int)unaff_d10);
  }
  if ((int)((uint)(fVar8 < 1e-08) << 0x1f) < 0) {
    iVar2 = (int)cRam2cd5489b;
    FUN_0c67ddfc(fVar8);
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fda0,iVar2);
    fVar8 = fVar8 + 1e-08;
  }
  if ((int)((uint)(fVar4 < 1e-08) << 0x1f) < 0) {
    iVar2 = (int)cRam2cd5489b;
    FUN_0c67ddfc(fVar4);
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fdc0,iVar2);
    fVar4 = fVar4 + 1e-08;
  }
  if ((int)((uint)(fVar9 < 1e-08) << 0x1f) < 0) {
    iVar2 = (int)cRam2cd5489b;
    FUN_0c67ddfc(fVar9);
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fde0,iVar2);
    fVar9 = fVar9 + 1e-08;
  }
  iVar2 = 0x20131b7c;
  do {
    fVar7 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    *in_stack_00000020 = (fVar7 - (float)((ulonglong)unaff_d8 >> 0x20)) / (float)unaff_d8;
    in_stack_00000020 = in_stack_00000020 + 1;
    fVar7 = *in_stack_0000001c;
    in_stack_0000001c = in_stack_0000001c + 1;
    *(float *)(iVar2 + -0x10) =
         (fVar7 - (float)((ulonglong)unaff_d9 >> 0x20)) / (float)((ulonglong)unaff_d10 >> 0x20);
    *(float *)(iVar2 + -0xc) = (*unaff_r4 - (float)unaff_d10) / fVar8;
    *(float *)(iVar2 + -8) = (unaff_r4[0x100] - fVar3) / fVar4;
    fVar7 = *unaff_r9;
    unaff_r9 = unaff_r9 + 1;
    *(float *)(iVar2 + -4) = (fVar7 - fVar6) / fVar9;
    iVar2 = iVar2 + 0x10;
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r6 != unaff_r5);
  FUN_0c6d387c(in_stack_000000a0 + 3,0x2013176c,0x20131b6c,in_stack_00000028);
  uVar5 = FUN_0c6cf28c(*in_stack_000000a0,in_stack_000000a0 + 3,0x42);
  *in_stack_000000a0 = uVar5;
  return in_stack_00000024;
}


