// FUN_0c8fdb68 @ 0xc8fdb68  (thumb)

void FUN_0c8fdb68(void)

{
  int iVar1;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 != 2) {
    return;
  }
  FUN_0c2789f0(uRam200fdf10);
  FUN_0c280bc0(0x201191e8,0xc8fda11,0,0,0,0);
  return;
}


