// FUN_0c390476 @ 0xc390476  (thumb)

int FUN_0c390476(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0xab;
  iVar2 = miwear_media_session_player_control(param_1 + 0x210,auStack_14);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0xc) == '\0') {
      puVar1 = (undefined4 *)(iVar2 + 0x10);
      iVar2 = 1;
      *param_2 = *puVar1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


