// FUN_0c3c8ee0 @ 0xc3c8ee0  (thumb)

void FUN_0c3c8ee0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  uVar1 = unaff_r4[1];
  uVar2 = unaff_r4[2];
  uVar3 = unaff_r4[3];
  *unaff_r6 = *unaff_r4;
  unaff_r6[1] = uVar1;
  unaff_r6[2] = uVar2;
  unaff_r6[3] = uVar3;
  uVar1 = FUN_0c3ba840();
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  (*(code *)*unaff_r8)();
  border_post(*(undefined4 *)(unaff_r7 + 0x3c));
  border_post(*(undefined4 *)(unaff_r7 + 0x1c));
  return;
}


