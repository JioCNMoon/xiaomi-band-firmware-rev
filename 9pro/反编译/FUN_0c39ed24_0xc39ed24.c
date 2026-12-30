// FUN_0c39ed24 @ 0xc39ed24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c39ed24(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  
  FUN_0c39ecc8();
  FUN_0c1d9218(unaff_r7 + 4);
  uVar3 = *(uint *)(unaff_r5 + 0x2a8);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + 0x240);
  if ((int)uVar3 < 1) {
    send_search_devices_cmd();
    iVar2 = FUN_0c1d78fc();
    uVar3 = FUN_0c1d79bc((iVar2 << 1) >> 2,0,unaff_r8 - unaff_r6);
    if (399 < uVar3) {
      uVar3 = 400;
    }
    if (uVar3 < 200) {
      uVar3 = 200;
    }
  }
  uVar1 = _FUN_0c39ed8c;
  *(uint *)(unaff_r7 + 0x30) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
  *(int *)(unaff_r7 + 0x24) = unaff_r6;
  *(int *)(unaff_r7 + 0x28) = unaff_r6;
  *(undefined **)(unaff_r7 + 0x10) = &UNK_0c421b75;
  *(int *)(unaff_r7 + 0x2c) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r9;
  *(int *)(unaff_r7 + 0x1c) = unaff_r5;
  FUN_0c1dbb58(unaff_r7 + 4);
  return;
}


