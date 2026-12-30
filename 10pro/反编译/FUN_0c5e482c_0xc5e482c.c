// FUN_0c5e482c @ 0xc5e482c  (thumb)

void FUN_0c5e482c(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0xa0) = unaff_r5;
  FUN_0c130d20(param_1,0x2cbf8f2c);
  iVar1 = FUN_0c67e40c(*(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0x18),
                       *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0x1c));
  FUN_0c130d20(6,0x2cbf8f44,0x2cbf71b0,0x2cd43070);
  *(bool *)(unaff_r6 + 0x9d) = iVar1 == 1;
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 4) {
    FUN_0c5e45d8();
  }
  else {
    FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4);
  }
  FUN_0c5e44bc();
  return;
}


