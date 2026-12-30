// FUN_0c3ca8ec @ 0xc3ca8ec  (thumb)

void FUN_0c3ca8ec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 0) {
    iVar1 = unaff_r4[4];
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c74ef38,0x2c64c861,0x2c750b48);
      return;
    }
    uVar2 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    uVar4 = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 4) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    uVar2 = unaff_r4[5];
    uVar3 = unaff_r4[6];
    uVar4 = unaff_r4[7];
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[4];
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    uVar2 = unaff_r4[9];
    uVar3 = unaff_r4[10];
    *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4[8];
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    FUN_0c3c6afc(iVar1,unaff_r7 + 4);
    iVar1 = FUN_0c3c8748(*(undefined4 *)(unaff_r7 + 8));
  }
  else {
    iVar1 = FUN_0c3c8748();
  }
  if (iVar1 != 0) {
    lcd_recover_error_pin_init();
    FUN_0c3c6a58();
    FUN_0c3c6a58();
  }
  return;
}


