// FUN_0c0fd8dc @ 0xc0fd8dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0fd8dc(void)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = FUN_0c0f9e08();
  *(undefined4 *)(unaff_r6 + 0x28) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x30) = 0x45;
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  nfc_tap_pay_success_finish();
  *(undefined1 *)(unaff_r7 + 0x10) = 0x48;
  *(int *)(unaff_r7 + 8) = unaff_r4;
  FUN_0c0fa54e();
  uVar1 = FUN_0c0f9e08();
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x10) = 0x45;
  FUN_0c0fa54e();
  iVar3 = *(int *)(unaff_r4 + 0x10);
  uVar1 = FUN_0c0f9d40();
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  FUN_0c0f7528(uVar1,0,0x80);
  *(undefined4 *)(iVar3 + 0x20) = 0x80;
  uVar1 = FUN_0c0f8a18();
  *(undefined4 *)(iVar3 + 0xa4) = uVar1;
  FUN_0c0f71f2();
  uVar1 = *(undefined4 *)(iVar3 + 0xa4);
  iVar2 = iVar3 + 0x1a8;
  do {
    *(undefined4 *)(iVar3 + 0x130) = uVar1;
    *(undefined4 *)(iVar3 + 0x134) = uVar1;
    iVar3 = iVar3 + 8;
  } while (iVar3 != iVar2);
  iVar2 = 0;
  do {
    iVar3 = *(int *)(unaff_r4 + 0x10);
    uVar1 = FUN_0c0fd86c();
    *(undefined4 *)(iVar3 + (iVar2 + 0x2a) * 4) = uVar1;
    iVar2 = iVar2 + 1;
    uVar1 = FUN_0c0f71f2();
  } while (iVar2 != 0x19);
  FUN_0c0f8a18(uVar1,_FUN_0c0fd9e8,4);
  FUN_0c0f71f2();
  iVar2 = 1;
  do {
    FUN_0c0fd86c();
    FUN_0c0f71f2();
    *(char *)(extraout_r1 + 6) = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x17);
  *(undefined1 *)(unaff_r6 + 0x51) = 1;
  *(undefined1 *)(unaff_r6 + 0x40) = 0;
  return;
}


