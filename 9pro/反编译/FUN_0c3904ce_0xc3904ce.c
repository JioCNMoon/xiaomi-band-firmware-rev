// FUN_0c3904ce @ 0xc3904ce  (thumb)

undefined4 FUN_0c3904ce(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar2 = miwear_media_session_player_control(param_1 + 0x210,&uStack_14);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = *(char *)(iVar2 + 0xc);
  if (cVar1 == '\0') {
    *param_4 = *(int *)(iVar2 + 0x10);
  }
  else {
    if (cVar1 == '\x01') {
      *param_4 = (param_3 * *(int *)(iVar2 + 0x10) + 0x32) / 100;
      return 1;
    }
    if (cVar1 != '\x02') {
      return 0;
    }
    *param_4 = param_3;
  }
  return 1;
}


