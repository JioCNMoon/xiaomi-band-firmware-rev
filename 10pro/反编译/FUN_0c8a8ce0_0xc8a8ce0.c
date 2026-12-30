// FUN_0c8a8ce0 @ 0xc8a8ce0  (thumb)

int FUN_0c8a8ce0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  iVar1 = FUN_0c689664(0x298);
  if (iVar1 != 0) {
    media_data_read_song_file(iVar1,uVar2,0);
  }
  return iVar1;
}


