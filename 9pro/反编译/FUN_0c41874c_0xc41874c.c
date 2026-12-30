// FUN_0c41874c @ 0xc41874c  (thumb)

int FUN_0c41874c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c390476(param_1,param_3);
  if (iVar1 == 0) {
    uStack_1c = 0xab;
    iVar2 = miwear_media_session_player_control(param_1 + 0x210,&uStack_1c);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\x01')) {
      *param_3 = (*(int *)(iVar2 + 0x10) * param_2 + 0x32) / 100;
      iVar1 = 1;
    }
  }
  return iVar1;
}


