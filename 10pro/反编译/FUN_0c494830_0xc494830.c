// FUN_0c494830 @ 0xc494830  (thumb)

void FUN_0c494830(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar1 = puRam20112318;
  uVar3 = FUN_0c9a7260(uRam2011231c,uRam20112314,1,0,0);
  puVar2 = puRam20112318;
  *puVar1 = uVar3;
  FUN_0c40a9a4(*puVar2,0xffffff);
  if (puRam20112318[2] != 0) {
    func_0x0c4c8de8();
  }
  puVar1 = puRam20112318;
  uVar3 = FUN_0c408514(uRam2011231c);
  puVar2 = puRam20112318;
  puVar1[2] = uVar3;
  func_0x0c4c8628(puVar2[2],0x148,0x70);
  FUN_0c408cd0(puRam20112318[2],0x18);
  uVar5 = puRam20112318[2];
  uVar3 = FUN_0c125c38(0x2cba9d14);
  FUN_0c408560(uVar5,0,uVar3,0,0,0,1);
  uVar5 = puRam20112318[2];
  uVar3 = FUN_0c125c38(0x2cba9d14);
  FUN_0c48c058(uVar5,0xcc,0x2010cf28,uVar3);
  uVar5 = puRam20112318[2];
  uVar3 = FUN_0c125c38(0x2cba9d14);
  FUN_0c48c194(uVar5,0xcc,uVar3,0);
  uVar3 = FUN_0c408c60(puRam20112318[2]);
  iVar4 = FUN_0c3fb858();
  if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
    func_0x0c4c92b0(uVar3,0xec);
  }
  func_0x0c4c83f0(uVar3,&UNK_0c554765,7,0);
  iVar4 = FUN_0c9b2398();
  if (iVar4 == 2) {
    uRam2011230a = true;
  }
  else {
    iVar4 = FUN_0c9b2398();
    uRam2011230a = iVar4 == 1;
  }
  isArray(puRam20112318[2]);
  func_0x0c4c91b0(uVar3,4);
  func_0x0c4c8ef0(puRam20112318[2],*puRam20112318,0xe,0,0);
  return;
}


