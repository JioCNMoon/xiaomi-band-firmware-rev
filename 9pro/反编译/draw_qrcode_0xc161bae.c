// draw_qrcode @ 0xc161bae  (thumb)

int draw_qrcode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c14ea5a(param_1,param_3);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar2 = handle_gym_wear_pb(param_1,0,param_2,0,iVar1,0);
    FUN_0c14ae90(param_1,iVar1);
    iVar1 = -(uint)(iVar2 == 0);
  }
  return iVar1;
}


