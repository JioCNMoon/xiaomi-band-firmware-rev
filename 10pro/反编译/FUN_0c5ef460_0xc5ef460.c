// FUN_0c5ef460 @ 0xc5ef460  (FUN_0c3a2658)

undefined4 FUN_0c5ef460(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_5c;
  int aiStack_58 [2];
  int iStack_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  func_0x0c4c8980(auStack_38,0,0x20);
  iStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  func_0x0c141fe0(0,aiStack_58);
  auStack_38[0] = 7;
  uStack_28 = 0x50;
  uStack_27 = func_0x0c12bcd8(param_1);
  iStack_48 = aiStack_58[0] * 1000000 + iStack_50 / 1000;
  uVar1 = func_0x0c12bcd8(param_1);
  uStack_44 = CONCAT31(uStack_44._1_3_,uVar1);
  func_0x0c5ed29c(0x2cbfb7ec,uStack_27);
  uStack_5c = 0;
  iVar2 = func_0x0c2296fc(0x2cd4648c,auStack_38,&uStack_5c,1,0);
  if (-1 < iVar2) {
    func_0x0c229650();
  }
  iVar2 = func_0x0c2296fc(0x2cdc30a8,&iStack_48,&uStack_5c,1,0);
  if (-1 < iVar2) {
    func_0x0c229650();
  }
  func_0x0c5ed29c(0x2cbfdd78);
  return 1;
}


