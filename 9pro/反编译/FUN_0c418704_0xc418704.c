// FUN_0c418704 @ 0xc418704  (thumb)

int FUN_0c418704(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c3904a2(param_1,param_3);
  if (iVar1 == 0) {
    uStack_1c = 0x42;
    iVar2 = miwear_media_session_player_control(param_1 + 0x210,&uStack_1c);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\x01')) {
      *param_3 = (*(int *)(iVar2 + 0x10) * param_2 + 0x32) / 100;
      iVar1 = 1;
    }
  }
  return iVar1;
}


