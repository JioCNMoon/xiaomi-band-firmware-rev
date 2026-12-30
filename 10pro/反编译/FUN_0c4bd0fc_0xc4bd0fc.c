// FUN_0c4bd0fc @ 0xc4bd0fc  (thumb)

void FUN_0c4bd0fc(undefined4 param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar1;
  
  *(short *)(unaff_r7 + 0xc) = (short)unaff_r4;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r4;
  FUN_0c12bd34(param_1,unaff_r7 + 0xc,10);
  *(int *)(unaff_r7 + 0x14) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
  *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0xc;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4;
  uVar1 = FUN_0c131664();
  FUN_0c9e44d8(0x18,unaff_r7 + 0x10,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return;
}


