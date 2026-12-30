// FUN_0c5adc04 @ 0xc5adc04  (thumb)

void FUN_0c5adc04(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  
  if (unaff_r5 == 0) {
    FUN_0c125c38(0x2cbe81bc);
    *(undefined1 *)(unaff_r7 + 10) = 0x22;
    *(undefined2 *)(unaff_r7 + 8) = 0x2222;
    uVar1 = FUN_0c5a9e44();
    iVar2 = *(int *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x24);
  }
  if (iVar2 == 0) {
    FUN_0c125c38(0x2cbe81c8);
    *(undefined2 *)(unaff_r7 + 0xc) = 0x7afa;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
    uVar1 = FUN_0c5a9e44();
    *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  }
  *(undefined4 *)(unaff_r8 + 0x28) = 0;
  FUN_0c5ada0c();
  return;
}


