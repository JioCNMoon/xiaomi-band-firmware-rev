// getAnimID @ 0xc2231d4  (thumb)

void getAnimID(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iStack_6c;
  undefined *puStack_68;
  undefined *puStack_5c;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  func_0x0c06b0e8(6,0x2c69af28,0x2c69c996,0x2c69e539);
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69af43,0x2c69c996,0x2c69e539);
    return;
  }
  func_0x0c1be9ee(param_2,0);
  func_0x0c1bbaba(param_2,0x10);
  func_0x0c1baf58(param_2,0x150,0x1e0);
  iRam200cae00 = param_2;
  if (iRam200cae60 == 0) {
    iRam200cae60 = func_0x0c1bf09c();
  }
  iVar1 = func_0x0c1c073c(iRam200cae60,0);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x48);
    iVar5 = *(int *)(iVar1 + 0x4c);
    if ((cRam200cadac == '\0') && (cRam200cadc0 == '\0')) {
      func_0x0c1c2840(iVar1,param_2);
      if (iVar4 != 0) {
        func_0x0c1c2840(iVar4,param_2);
      }
      if (iVar5 != 0) {
        func_0x0c1c2840(iVar5,param_2);
      }
      goto LAB_0c223276;
    }
    func_0x0c1c2784(iVar1);
    if (iVar4 != 0) {
      func_0x0c1c2784(iVar4);
    }
  }
  FUN_0c223174();
  FUN_0c221ab4();
  cRam200cadac = '\0';
  cRam200cadc0 = '\0';
LAB_0c223276:
  iVar1 = iRam200cb4c0;
  func_0x0c1d8710(iRam200cb4c0,&UNK_0c29f687);
  uVar3 = *(uint *)(iVar1 + 0x880) & 0xfffeffff;
  bVar6 = uVar3 != 2;
  if (bVar6) {
    uVar3 = 0x49;
  }
  sVar2 = (short)uVar3;
  if (!bVar6) {
    sVar2 = 100;
  }
  sVar2 = *(short *)(iVar1 + 0x5a) * sVar2;
  *(byte *)(iVar1 + 0x88e) = *(byte *)(iVar1 + 0x88e) | 4;
  *(short *)(iVar1 + 0x88a) = sVar2;
  func_0x0c1d9218(&iStack_6c);
  puStack_5c = &UNK_0c29ebd5;
  uStack_40 = 300;
  uStack_44 = 0;
  iStack_6c = iVar1;
  puStack_68 = &UNK_0c29f687;
  iStack_4c = (int)sVar2;
  iStack_48 = (int)sVar2;
  func_0x0c1dbb58(&iStack_6c);
  return;
}


