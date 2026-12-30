// FUN_0c39cbb0 @ 0xc39cbb0  (thumb)

void FUN_0c39cbb0(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  int unaff_r7;
  
  iVar2 = *(int *)(unaff_r4 + 4);
  FUN_0c07813e();
  FUN_0c07813e(unaff_r7 + 0x4c,unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r5;
  puVar1 = (undefined4 *)FUN_0c4916d8(0x20);
  *puVar1 = 0x2c7460cc;
  FUN_0c468dc4(puVar1 + 1,unaff_r7 + 0x3c);
  *(undefined4 **)(unaff_r7 + 0x30) = puVar1;
  FUN_0c3a09c8(iVar2 + 4,unaff_r7 + 0x20);
  stay_normal(unaff_r7 + 0x20);
  miwear_dfx_file_manager_set_can_remove_file(unaff_r7 + 0x3c);
  FUN_0c0761d8(unaff_r7 + 8);
  FUN_0c0761d8(unaff_r7 + 0x14);
  return;
}


