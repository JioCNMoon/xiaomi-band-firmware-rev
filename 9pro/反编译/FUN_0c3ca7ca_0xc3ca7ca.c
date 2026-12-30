// FUN_0c3ca7ca @ 0xc3ca7ca  (thumb)

void FUN_0c3ca7ca(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_r3;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  if (10 < in_r3 - 1U) {
    in_r3 = 10;
  }
  iVar1 = unaff_r4[1];
  uRam200adb18 = (undefined1)in_r3;
  if (iVar1 == 0) {
    iVar1 = unaff_r4[4];
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c74ef38,0x2c64c861,0x2c7507ab);
      uRam200adb18 = 10;
      return;
    }
    uVar2 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    uVar5 = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 4) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
    uVar2 = unaff_r4[5];
    uVar3 = unaff_r4[6];
    uVar5 = unaff_r4[7];
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[4];
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
    uVar2 = unaff_r4[9];
    uVar3 = unaff_r4[10];
    *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4[8];
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    FUN_0c3c6afc(iVar1,unaff_r7 + 4);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
    iVar1 = *(int *)(unaff_r7 + 8);
    puVar6 = (undefined4 *)(unaff_r7 + 0x24);
    puVar4 = (undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    uVar2 = unaff_r4[3];
    puVar6 = unaff_r4 + 8;
    puVar4 = unaff_r4 + 5;
  }
  lcd_recover_error_pin_init(iVar1,uVar2,puVar4,puVar6);
  FUN_0c3c6a58();
  uRam200adb18 = 10;
  return;
}


