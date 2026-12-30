// FUN_0c03d228 @ 0xc03d228  (thumb)

int FUN_0c03d228(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  uStack_24 = param_2;
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5d90dc,0xcd,0);
    uStack_24 = extraout_r1;
  }
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  FUN_0c03bacc();
  iVar1 = FUN_0c03b2a4(param_1,&UNK_0c0bd181,&uStack_24);
  if (((-1 < iVar1) && (iStack_18 == 0)) && (iStack_14 == 0)) {
    iVar1 = iStack_1c;
    if ((iStack_1c == 0) && (iVar1 = iStack_20, iStack_20 == 0)) {
      iVar1 = -10;
    }
    else {
      iVar1 = FUN_0c03cd88(iVar1,param_2);
    }
  }
  FUN_0c03b900();
  return iVar1;
}


