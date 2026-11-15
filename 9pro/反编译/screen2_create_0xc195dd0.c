// screen2_create @ 0xc195dd0  (thumb)

void screen2_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r8;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  func_0x0c06b0e8(param_1,param_2,0x2c670e35,0x2c6730f8);
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    func_0x0c06b0e8(6,0x2c673bc8,0x2c670e35,0x2c6730f8);
    update_pressure2();
  }
  uVar1 = on_pause();
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  uStack00000000 = func_0x0c441070(0x2c673004);
  uStack00000004 = *(undefined4 *)(unaff_r4 + 0x20);
  *(uint *)(unaff_r4 + 0x24) = uStack00000000;
  func_0x0c06b0e8(7,0x2c673bdf,0x2c670e35,0x2c6730f8);
  if (*(char *)(unaff_r4 + 0x54) == '\0') {
    *(undefined1 *)(unaff_r4 + 0x54) = 1;
  }
  reminder_start(*(undefined4 *)(unaff_r4 + 0x1c));
  iVar2 = (**(code **)(**(int **)(unaff_r4 + 0x1c) + 8))();
  if (iVar2 != 0) {
    uStack00000000 = 0;
    FUN_0c18795c();
    uStack00000000 = 0;
    FUN_0c18795c();
    uStack00000000 = 1;
    FUN_0c18795c();
    if (*(char *)(*(int *)(*(int *)(unaff_r4 + 0x1c) + 0x108) + 8) != '\0') {
      uStack00000000 = 0;
      FUN_0c18795c();
      uStack00000000 = 0;
      FUN_0c18795c();
    }
  }
  uStack00000000 = (uint)*(byte *)(unaff_r5 + 0x38);
  func_0x0c06b0e8(6,0x2c673c03,0x2c670e35,0x2c6730f8);
  if (*(char *)(unaff_r5 + 0x38) != '\0') {
    cmp_string();
  }
  *unaff_r8 = 0;
  if (*(short *)(unaff_r5 + 8) == 0x11) {
    *(undefined2 *)(unaff_r4 + 0x60) = *(undefined2 *)(unaff_r5 + 0x58);
  }
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),unaff_r4 + 0x58);
  return;
}


