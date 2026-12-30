// FUN_0c42b180 @ 0xc42b180  (thumb)

void FUN_0c42b180(int param_1)

{
  int *unaff_r4;
  
  system_network_init(*(undefined4 *)(param_1 + 0xc));
  watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  close_sync_timer(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c2c9289,7,0);
  return;
}


