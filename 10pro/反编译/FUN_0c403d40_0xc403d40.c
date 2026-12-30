// FUN_0c403d40 @ 0xc403d40  (thumb)

void FUN_0c403d40(void)

{
  int iVar1;
  int iVar2;
  int aiStack_70 [4];
  undefined *puStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  iVar1 = iRam2010d42c;
  iVar2 = FUN_0c9b2f3c();
  if (iVar2 == 2) {
    func_0x0c4c8930(aiStack_70);
    uStack_4c = 0;
    uStack_50 = 0x1c05a16d;
    aiStack_70[1] = 0xc4c36b1;
    uStack_48 = 0x80000000;
    uStack_44 = 0xffffff9c;
    uStack_40 = 200;
    puStack_60 = &UNK_0c4c3a61;
    aiStack_70[0] = iVar1;
    func_0x0c4c7ce0(aiStack_70);
    FUN_0c9b39e0(0x2cb88b0c);
  }
  else {
    uRam200cec70 = 0xffffff9c;
    if (*(code **)(iVar1 + 0x68) != (code *)0x0) {
      (**(code **)(iVar1 + 0x68))(iVar1,1);
    }
    uRam2010d39c = 0;
    func_0x0c4c8de8(iVar1);
    if (iVar1 == iRam2010d42c) {
      iRam2010d42c = 0;
      FUN_0c2239dc(0x2010d3a0);
    }
  }
  uRam200cec70 = 0xffffff9c;
  return;
}


