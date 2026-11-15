/* media_data_get_song_state @ 0xc9435dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_data_get_song_state(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  puVar1 = _DAT_0c94361c;
  *_DAT_0c94361c = unaff_r4;
  puVar1[1] = unaff_r4;
  puVar1[2] = unaff_r4;
  puVar1[3] = unaff_r4;
  uVar3 = uRam0c943624;
  uVar2 = uRam0c943620;
  puVar1[4] = unaff_r6;
  func_0x0c688770(puVar1,uVar3);
  func_0x0c15cf48(uVar2,uRam0c943628,6);
  func_0x0c688770(uVar2,uRam0c94362c);
  return;
}

