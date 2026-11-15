// media_protocol_send_player_control @ 0xc11e6bc  (thumb)

int media_protocol_send_player_control(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  
  iVar1 = func_0x0c12d4ee();
  if (iVar1 == 0) {
    func_0x0c12d58c(param_1,2);
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  if (iVar2 == unaff_r4) {
    *unaff_r9 = 0;
    unaff_r9[1] = 0;
  }
  else {
    iVar3 = func_0x0c124590(iVar2 + unaff_r6,unaff_r4 - iVar2);
    if (iVar3 == 0) {
      iVar1 = 0x1b;
    }
    else {
      *unaff_r9 = iVar3;
      unaff_r9[1] = unaff_r4 - iVar2;
    }
  }
  return iVar1;
}


