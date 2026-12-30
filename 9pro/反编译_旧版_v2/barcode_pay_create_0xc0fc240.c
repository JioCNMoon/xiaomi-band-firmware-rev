// barcode_pay_create @ 0xc0fc240  (thumb)

void barcode_pay_create(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  iVar2 = FUN_0c0f7486();
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r5 + 0x10);
  iVar2 = *(int *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c0f81c6(iVar2);
  *(undefined1 *)(iVar2 + 0x34) = uVar1;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


