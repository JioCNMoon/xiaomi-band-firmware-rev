// FUN_0c5ef578 @ 0xc5ef578  (FUN_0c3a2658)

undefined4 FUN_0c5ef578(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uStack_6c;
  int aiStack_68 [2];
  int iStack_60;
  int aiStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char acStack_38 [8];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  uStack_6c = 0;
  func_0x0c141fe0(0,aiStack_68);
  func_0x0c4c8980(acStack_38,0,0x20);
  acStack_38[0] = '\x04' - (char)param_1;
  aiStack_54[0] = 0;
  aiStack_54[1] = 0;
  aiStack_54[2] = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_30 = func_0x0c131664(0);
  if (param_1 == 0) {
    uStack_28 = 0x32;
  }
  else {
    uStack_28 = 100;
  }
  uStack_48 = CONCAT31(uStack_48._1_3_,param_2);
  aiStack_54[0] = aiStack_68[0] * 1000000 + iStack_60 / 1000;
  uStack_27 = param_2;
  iVar1 = func_0x0c2296fc(0x2cd4648c,acStack_38,&uStack_6c,1,0);
  if (-1 < iVar1) {
    func_0x0c229650();
  }
  iVar1 = func_0x0c2296fc(0x2cdc3098,aiStack_54,&uStack_6c,1,0);
  if (-1 < iVar1) {
    func_0x0c229650();
  }
  return 1;
}


