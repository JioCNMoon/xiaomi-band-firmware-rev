// FUN_0c7c3e00 @ 0xc7c3e00  (thumb)

void FUN_0c7c3e00(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  FUN_0c7c3440();
  FUN_0c7a1cc4();
  BleTurningOff();
  if (*(char *)(unaff_r4 + 200) != '\0') {
    iVar1 = FUN_0c2266f8();
    if (iVar1 < 0) {
      FUN_0c7c3440(3,0x2cc917c0,0x2cc91704,0x2ed);
    }
    iVar1 = FUN_0c226788();
    if (iVar1 < 0) {
      FUN_0c7c3440(3,0x2cc917f8,0x2cc91704,0x2f2);
    }
    uVar2 = *(undefined4 *)(unaff_r4 + 0xa8);
    charger_chg_proc_algostop(uVar2,*(undefined4 *)(unaff_r4 + 0xb0));
    charger_chg_proc_algostop(uVar2,*(undefined4 *)(unaff_r4 + 0xb4));
    return;
  }
  return;
}


