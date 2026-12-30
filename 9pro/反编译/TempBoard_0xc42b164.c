// TempBoard @ 0xc42b164  (thumb)

void TempBoard(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar2;
  
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c1f02b4(*unaff_r5);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  system_network_init(*(undefined4 *)(*unaff_r4 + 0xc),0,*(undefined4 *)(unaff_r6 + 4));
  watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  close_sync_timer(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c2c9289,7,0);
  return;
}


