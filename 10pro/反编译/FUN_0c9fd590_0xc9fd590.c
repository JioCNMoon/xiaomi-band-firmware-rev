// FUN_0c9fd590 @ 0xc9fd590  (thumb)

void FUN_0c9fd590(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r8;
  
  uVar1 = *unaff_r8;
  *(int *)unaff_r4 = unaff_r4;
  *(int *)(unaff_r4 + 4) = unaff_r4;
  *(int *)(unaff_r4 + 8) = unaff_r4 + 8;
  *(int *)(unaff_r4 + 0xc) = unaff_r4 + 8;
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar1 = unaff_r5[1];
    uVar2 = unaff_r5[2];
    uVar3 = unaff_r5[3];
    *(undefined4 *)(unaff_r4 + 0x10) = *unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar3;
  }
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x20) = 0x2cdc304c;
  return;
}


