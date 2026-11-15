// topic_sleep_stage_cb @ 0xc197b0e  (thumb)

bool topic_sleep_stage_cb(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar2 = *(uint *)(iVar1 + 0x40) <= *(uint *)(*(int *)(iVar1 + 0x54) + 0x8c);
  if (bVar2) {
    *(undefined1 *)(iVar1 + 0x5c) = 0x14;
  }
  return bVar2;
}


