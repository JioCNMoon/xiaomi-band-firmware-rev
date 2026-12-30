// FUN_0c2b0310 @ 0xc2b0310  (thumb)

void FUN_0c2b0310(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  FUN_0c0645e0();
  system_network_init();
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar1 = FUN_0c0645e0(0x2c6d3ff8);
  system_network_init(uVar2,0x2c6d4009,uVar1);
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0xc),2);
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x10),2);
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x14),2);
  close_sync_timer(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c32b1a1,7);
  close_sync_timer(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c32b1a1,7,1);
  close_sync_timer(*(undefined4 *)(*unaff_r4 + 0x14),&UNK_0c32b1a1,7,2);
  return;
}


