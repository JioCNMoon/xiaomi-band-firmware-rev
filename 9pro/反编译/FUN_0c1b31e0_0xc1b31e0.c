// FUN_0c1b31e0 @ 0xc1b31e0  (thumb)

void FUN_0c1b31e0(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r7;
  
  iVar4 = *(int *)(unaff_r4 + 0x10);
  *(undefined1 *)(unaff_r7 + 5) = 0x19;
  uVar3 = *(ushort *)(iVar4 + 8) - 0xb & 0xffff;
  if (uVar3 < 4) {
    uVar2 = *(undefined1 *)(uVar3 + 0x2c67c1fc);
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(unaff_r7 + 4) = uVar2;
  uVar1 = FUN_0c438324(*(undefined4 *)(unaff_r7 + 4));
  *(undefined4 *)(iVar4 + 4) = uVar1;
  puVar5 = *(undefined4 **)(unaff_r4 + 0x10);
  uVar1 = get_audbits_by_samplebits(0x2c6763e8);
  *puVar5 = uVar1;
  success_page();
  uVar1 = FUN_0c4866c8();
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x20) = uVar1;
  FUN_0c18795c();
  FUN_0c06b0e8(6,0x2c675b64,0x2c67b1e8,*(undefined2 *)(unaff_r5 + 8));
  return;
}


