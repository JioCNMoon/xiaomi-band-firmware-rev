// FUN_0c18cd1c @ 0xc18cd1c  (thumb)

void FUN_0c18cd1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = FUN_0c187a54(*(undefined4 *)(unaff_r4 + 0x18),param_2,param_3,0);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  list_scroll_pixels(unaff_r4 + 0x18);
  uVar1 = FUN_0c1879d0();
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  FUN_0c18795c();
  FUN_0c18795c();
  uVar1 = get_audbits_by_samplebits(0x2c673004);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  iVar2 = FUN_0c41d874(0x2c648662);
  iVar2 = iVar2 - unaff_r5;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uRam200be3c2 = (char)iVar2;
  return;
}


