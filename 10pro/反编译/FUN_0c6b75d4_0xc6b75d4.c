// FUN_0c6b75d4 @ 0xc6b75d4  (thumb)

void FUN_0c6b75d4(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar3;
  undefined8 uVar4;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  uint in_stack_00000040;
  
  uVar4 = CONCAT44(unaff_r9,unaff_r8);
  while( true ) {
    uVar3 = FUN_0c67ddfc(param_1);
    uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_stack_00000010,
                             in_stack_00000014);
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar3 = _fusion_async_cb(*unaff_r4,unaff_r4[1],unaff_r10[-2],unaff_r10[-1]);
    uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                         (int)((ulonglong)uVar3 >> 0x20));
    unaff_r7 = unaff_r7 + 1;
    if (unaff_r7 == 7) break;
    in_stack_00000010 = *unaff_r11;
    in_stack_00000014 = unaff_r11[1];
    param_1 = unaff_r6[(in_stack_00000004 - unaff_r7) -
                       unaff_r5 * ((in_stack_00000004 - unaff_r7) / unaff_r5)];
    unaff_r4 = unaff_r4 + 2;
    unaff_r10 = unaff_r10 + -2;
    unaff_r11 = unaff_r11 + 2;
  }
  if (in_stack_00000040 < 7) {
    iVar1 = (in_stack_00000040 - 1) * 8;
    uVar3 = FUN_0c67ddfc(*unaff_r6);
    uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
                             *(undefined4 *)(iVar1 + 0x2cd60338),*(undefined4 *)(iVar1 + 0x2cd6033c)
                            );
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
  }
  uRam2012caf0 = uVar4;
  fVar2 = (float)FUN_0c67e49c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  *(float *)(in_stack_0000000c + in_stack_00000008) = -fVar2;
  return;
}


