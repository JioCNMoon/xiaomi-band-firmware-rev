// FUN_0c642800 @ 0xc642800  (thumb)

int FUN_0c642800(void)

{
  int iVar1;
  uint extraout_r1;
  undefined4 in_r3;
  undefined4 uVar2;
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  iVar1 = hidd_receive_report_cb(0x1c);
  if (iVar1 != 0) {
    FUN_0c144db4(iVar1,0);
    return iVar1;
  }
  uVar2 = 0xc642825;
  FUN_0c124180(0x2cc109c8,0x358,0);
  if (extraout_r1 >> 7 != 0) {
    iVar1 = FUN_0c129b1c();
    return iVar1;
  }
  iVar1 = FUN_0c130d20(3,0x2cc10bac,0x2cc10980,0x2cd4947c,&uStack_10,uVar2);
  return iVar1;
}


