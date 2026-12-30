// FUN_0c8139bc @ 0xc8139bc  (thumb)

undefined4 FUN_0c8139bc(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  
  FUN_0c688864(param_1,param_2 & 0xfffffffe);
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  *unaff_r10 = *unaff_r5;
  unaff_r10[1] = uVar1;
  unaff_r10[2] = uVar2;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r11;
  FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x2c),uVar1,*(undefined4 *)(unaff_r7 + 0x30),
               *(undefined4 *)(unaff_r7 + 0x34));
  uVar1 = heartrate_measure_cb();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  if ((unaff_r6 != (int *)0x0) && (iVar3 = unaff_r6[1], unaff_r6[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*unaff_r6 + 8))();
    FUN_0c15ca60();
  }
  return uVar1;
}


