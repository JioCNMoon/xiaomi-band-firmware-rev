// on_language_changed @ 0xc19685c  (thumb)

void on_language_changed(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  int unaff_r7;
  int iVar6;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c06b0e8();
  uRam200a1a94 = (undefined1)unaff_r6;
  func_0x0c4349f0(unaff_r7 + 0x18);
  piVar1 = *(int **)(unaff_r4 + 0x1c);
  *(undefined1 *)(unaff_r7 + 0x22) = 2;
  (**(code **)(*piVar1 + 0x20))(piVar1,unaff_r7 + 0x18);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  func_0x0c464008(uVar2,unaff_r7 + 0xc);
  uVar2 = on_pause();
  (**(code **)(**(int **)(unaff_r4 + 0x1c) + 0x50))(*(int **)(unaff_r4 + 0x1c),uVar2);
  unsubscribe_uorb(*(undefined4 *)(unaff_r4 + 0x1c));
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  iVar6 = *(int *)(unaff_r7 + 0x10);
  for (iVar5 = *(int *)(unaff_r7 + 0xc) + 1; iVar6 != iVar5 + -1; iVar5 = iVar5 + 0xc) {
    iVar3 = iVar5;
    if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar5 + 7);
    }
    func_0x0c064a70(iVar3);
  }
  if (*(int *)(unaff_r4 + 0x10) != 0) {
    FUN_0c187a16();
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
  }
  iVar5 = unaff_r4 + 0x58;
  if (*(char *)(*(int *)(*(int *)(unaff_r4 + 0x1c) + 0x108) + 8) == '\0') {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    FUN_0c187988();
    FUN_0c187988();
    *(undefined1 *)(unaff_r4 + 0xb8) = 7;
    uVar4 = 0x11;
  }
  else {
    uStack00000000 = 0;
    FUN_0c18795c();
    uStack00000000 = 0;
    FUN_0c18795c();
    *(undefined1 *)(unaff_r4 + 0xb8) = 7;
    uVar4 = 0x10;
  }
  *(undefined1 *)(unaff_r4 + 0x62) = uVar4;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),iVar5);
  if (*(char *)(unaff_r5 + 0xe) != '\0') {
    func_0x0c06b0e8(6,0x2c673df2,0x2c670e35,0x2c6730f8);
    *(undefined1 *)(unaff_r4 + 0xb8) = 7;
    *(undefined1 *)(unaff_r4 + 0x62) = 0x13;
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),iVar5);
  }
  *(undefined1 *)(unaff_r4 + 0xb8) = 4;
  *(undefined1 *)(unaff_r4 + 0x62) = 0xf;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),iVar5);
  *(undefined1 *)(unaff_r4 + 0xb8) = 9;
  *(undefined1 *)(unaff_r4 + 0x62) = 0x12;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),iVar5);
  recover_dnd_mode(unaff_r7 + 0xc);
  return;
}


