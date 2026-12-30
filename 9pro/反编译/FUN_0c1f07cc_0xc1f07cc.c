// FUN_0c1f07cc @ 0xc1f07cc  (thumb)

undefined4 FUN_0c1f07cc(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 uVar3;
  
  render_categories_list_item();
  FUN_0c1bbaba();
  FUN_0c1bba44();
  close_sync_timer();
  iVar1 = FUN_0c3c86d4();
  render_categories_list_item(iVar1,0);
  FUN_0c1bbaba(iVar1,0x10);
  *(int *)(iVar1 + 0x10) = unaff_r4;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
  iVar2 = interconnect_control_cmd(iVar1);
  *(int *)(unaff_r7 + 4) = iVar2;
  if (iVar2 == 0) {
    FUN_0c06b0e8();
  }
  else {
    iVar2 = FUN_0c2ebdf0(uVar3);
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r7 + 4);
    FUN_0c1b9c90(uVar3,iVar2);
  }
  uVar3 = FUN_0c1bf09c(iVar1);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar3,0x146,0xd2);
  FUN_0c1efff6(uVar3);
  render_categories_list_item(uVar3,0);
  FUN_0c1bbaba(uVar3,0x10);
  FUN_0c1bba44(uVar3,2);
  close_sync_timer(uVar3,&UNK_0c26f651,0);
  FUN_0c3c86a4();
  FUN_0c06b0e8(3,0x2c689b7a,0x2c689ae5,0x2c68cc90);
  return uVar3;
}


