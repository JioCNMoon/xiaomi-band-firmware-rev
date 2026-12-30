// FUN_0c1b3200 @ 0xc1b3200  (thumb)

void FUN_0c1b3200(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(unaff_r4 + 0x10);
  uVar1 = get_audbits_by_samplebits(0x2c6763e8);
  *puVar2 = uVar1;
  success_page();
  uVar1 = FUN_0c4866c8();
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x20) = uVar1;
  FUN_0c18795c();
  FUN_0c06b0e8(6,0x2c675b64,0x2c67b1e8,*(undefined2 *)(unaff_r5 + 8));
  return;
}


