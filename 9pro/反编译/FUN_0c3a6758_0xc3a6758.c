// FUN_0c3a6758 @ 0xc3a6758  (thumb)

void FUN_0c3a6758(int param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0x21;
  iVar1 = miwear_media_session_player_control
                    (*(int *)(*(int *)(param_1 + 0x1c) + 4) + 0x17c,auStack_14);
  if (iVar1 != 0) {
    FUN_0c1d9eea(param_1 + 0x24,*(undefined4 *)(iVar1 + 0xc));
  }
  return;
}


