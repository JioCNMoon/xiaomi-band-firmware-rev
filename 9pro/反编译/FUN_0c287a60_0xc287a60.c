//  @ 0xc287a60  (thumb)

void FUN_0c287a60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar1 = func_0x0c3c87cc();
  if (iVar1 == 0) {
    uVar5 = 0x2c6c3a54;
    uVar4 = 0x2c6c260a;
    uVar3 = 0x2c6c2616;
  }
  else {
    func_0x0c429f08();
    iVar1 = iRam200cdcf4;
    func_0x0c06b0e8(6,0x2c6c254c,0x2c6c2534,0x2c6c3a54,iRam200cdcf4);
    iVar2 = func_0x0c3c87cc();
    if (iVar2 == 0) goto LAB_0c287aa6;
    uVar6 = (uint)bRam200cdcf0;
    if (uVar6 != 0) {
      FUN_0c286f1c(1);
      func_0x0c06b0e8(6,0x2c6c2587,0x2c6bf787,0x2c6c3a38,iVar1);
      func_0x0c3c8980(&UNK_0c307b79);
      goto LAB_0c287aa6;
    }
    if (iRam200cdcf4 < 1) {
      func_0x0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c3a38,uRam200bd3aa);
      uStack_1c = 0x10;
      uStack_18 = uVar6;
      uStack_14 = uVar6;
      func_0x0c3ddc68(&uStack_1c);
      func_0x0c3caf40(0x2c6bf787,1);
      goto LAB_0c287aa6;
    }
    if (0x14 < iRam200cdcf4) goto LAB_0c287aa6;
    iVar2 = FUN_0c27e890();
    uVar5 = 0x2c6c3a38;
    uVar4 = 0x2c6be865;
    if (iVar2 == 0) {
      func_0x0c06b0e8(6,0x2c6c25cf,0x2c6be865,0x2c6c3a38,iVar1);
      FUN_0c27eb0c();
      goto LAB_0c287aa6;
    }
    uVar3 = 0x2c6c25a2;
  }
  func_0x0c06b0e8(6,uVar3,uVar4,uVar5);
LAB_0c287aa6:
  func_0x0c09996e(0x200ce070);
  func_0x0c06b0e8(6,0x2c6c2630,0x2c6c0c33,0x2c6c3a54);
  uRam200ce15c = 1;
  return;
}


