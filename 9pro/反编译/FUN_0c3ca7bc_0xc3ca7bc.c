// FUN_0c3ca7bc @ 0xc3ca7bc  (thumb)

int FUN_0c3ca7bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  iVar1 = FUN_0c3c7498(*(undefined2 *)(param_1 + 6));
  if (iVar1 == 0) {
    return 0;
  }
  bRam200adb18 = *(byte *)(unaff_r4 + 2);
  if (10 < bRam200adb18 - 1) {
    bRam200adb18 = 10;
  }
  if (unaff_r4[1] == 0) {
    if (unaff_r4[4] == 0) {
      FUN_0c06b0e8(3,0x2c74ef38,0x2c64c861,0x2c7507ab);
      bRam200adb18 = 10;
      return iVar1;
    }
    in_stack_00000004 = *unaff_r4;
    in_stack_00000008 = unaff_r4[1];
    in_stack_0000000c = unaff_r4[2];
    in_stack_00000010 = unaff_r4[3];
    in_stack_00000014 = unaff_r4[4];
    in_stack_00000018 = unaff_r4[5];
    in_stack_0000001c = unaff_r4[6];
    in_stack_00000020 = unaff_r4[7];
    in_stack_00000024 = unaff_r4[8];
    in_stack_00000028 = unaff_r4[9];
    in_stack_0000002c = unaff_r4[10];
    FUN_0c3c6afc(unaff_r4[4],&stack0x00000004);
    puVar5 = &stack0x00000024;
    puVar4 = &stack0x00000018;
    iVar2 = in_stack_00000008;
    uVar3 = in_stack_00000010;
  }
  else {
    puVar5 = unaff_r4 + 8;
    puVar4 = unaff_r4 + 5;
    iVar2 = unaff_r4[1];
    uVar3 = unaff_r4[3];
  }
  lcd_recover_error_pin_init(iVar2,uVar3,puVar4,puVar5);
  FUN_0c3c6a58();
  bRam200adb18 = 10;
  return iVar1;
}


