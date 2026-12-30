// FUN_0c6d0620 @ 0xc6d0620  (thumb)

undefined4 FUN_0c6d0620(void)

{
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  float *unaff_r9;
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 *in_stack_000000a0;
  
  iVar1 = (int)cRam2cd5489b;
  FUN_0c67ddfc();
  FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd60,iVar1);
  fVar3 = (float)((ulonglong)unaff_d10 >> 0x20);
  if ((int)((uint)(fVar3 < 1e-08) << 0x1f) < 0) {
    iVar1 = (int)cRam2cd5489b;
    FUN_0c67ddfc();
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd80,iVar1);
    unaff_d10 = CONCAT44(fVar3 + 1e-08,(int)unaff_d10);
  }
  if ((int)((uint)((float)unaff_d11 < 1e-08) << 0x1f) < 0) {
    iVar1 = (int)cRam2cd5489b;
    FUN_0c67ddfc();
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fda0,iVar1);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),(float)unaff_d11 + 1e-08);
  }
  fVar3 = (float)((ulonglong)unaff_d11 >> 0x20);
  if ((int)((uint)(fVar3 < 1e-08) << 0x1f) < 0) {
    iVar1 = (int)cRam2cd5489b;
    FUN_0c67ddfc(fVar3);
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fdc0,iVar1);
    unaff_d11 = CONCAT44(fVar3 + 1e-08,(int)unaff_d11);
  }
  if ((int)((uint)((float)unaff_d12 < 1e-08) << 0x1f) < 0) {
    iVar1 = (int)cRam2cd5489b;
    FUN_0c67ddfc();
    FUN_0c36f218(3,0x2cc1fd58,0x2cc1fde0,iVar1);
    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),(float)unaff_d12 + 1e-08);
  }
  iVar1 = 0x20131b7c;
  do {
    fVar3 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    *in_stack_00000020 =
         (fVar3 - (float)((ulonglong)unaff_d8 >> 0x20)) /
         ((float)unaff_d8 + (float)((ulonglong)unaff_d13 >> 0x20));
    in_stack_00000020 = in_stack_00000020 + 1;
    fVar3 = *in_stack_0000001c;
    in_stack_0000001c = in_stack_0000001c + 1;
    *(float *)(iVar1 + -0x10) =
         (fVar3 - (float)((ulonglong)unaff_d9 >> 0x20)) / (float)((ulonglong)unaff_d10 >> 0x20);
    *(float *)(iVar1 + -0xc) = (*unaff_r4 - (float)unaff_d10) / (float)unaff_d11;
    *(float *)(iVar1 + -8) =
         (unaff_r4[0x100] - (float)((ulonglong)unaff_d12 >> 0x20)) /
         (float)((ulonglong)unaff_d11 >> 0x20);
    fVar3 = *unaff_r9;
    unaff_r9 = unaff_r9 + 1;
    *(float *)(iVar1 + -4) = (fVar3 - (float)unaff_d13) / (float)unaff_d12;
    iVar1 = iVar1 + 0x10;
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r6 != unaff_r5);
  FUN_0c6d387c(in_stack_000000a0 + 3,0x2013176c,0x20131b6c,in_stack_00000028);
  uVar2 = FUN_0c6cf28c(*in_stack_000000a0,in_stack_000000a0 + 3,0x42);
  *in_stack_000000a0 = uVar2;
  return in_stack_00000024;
}


