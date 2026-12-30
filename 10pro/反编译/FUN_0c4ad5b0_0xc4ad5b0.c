// FUN_0c4ad5b0 @ 0xc4ad5b0  (thumb)

void FUN_0c4ad5b0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = puRam20113384;
  uVar3 = FUN_0c9a7260(param_1,uRam20113364,1,0,0);
  *puVar1 = uVar3;
  uVar3 = FUN_0c9a7244(param_1);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c93c0(uVar3,0x20,0);
  puVar1 = puRam20113384;
  uVar4 = FUN_0c48ca3c(uVar3,uRam20113368,0,0);
  puVar2 = puRam20113384;
  puVar1[2] = uVar4;
  FUN_0c48c058(puVar2[2],0x130,0x2010cf28,uRam20113368);
  FUN_0c48c194(puRam20113384[2],0x130,uRam20113368,0);
  func_0x0c4c8ef0(puRam20113384[2],*puRam20113384,0xe,0,0);
  func_0x0c4c83f0(puRam20113384[2],&UNK_0c56da45,7,0);
  puVar1 = puRam20113384;
  uVar4 = FUN_0c48ca3c(uVar3,uRam2011336c,0,1);
  puVar2 = puRam20113384;
  puVar1[3] = uVar4;
  FUN_0c48c058(puVar2[3],0xdb,0x2010cf28,uRam2011336c);
  FUN_0c48c194(puRam20113384[3],0xdb,uRam2011336c,0);
  func_0x0c4c8ef0(puRam20113384[3],puRam20113384[2],0xe,0,8);
  func_0x0c4c91b0(puRam20113384[3],2);
  uVar4 = FUN_0c408c60(puRam20113384[3]);
  func_0x0c4c83f0(uVar4,&UNK_0c56da45,7,1);
  func_0x0c4c91b0(uVar4,4);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c92b0(uVar4,0xec);
  }
  uRam2011337c = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uRam2011337c,0x130);
  FUN_0c3ff898(uRam2011337c,0x2010ce5c,0x99,0);
  func_0x0c4c9490(uRam2011337c,uRam20113360);
  func_0x0c4c8ef0(uRam2011337c,puRam20113384[3],0xe,0,8);
  puVar1 = puRam20113384;
  uVar4 = FUN_0c48ca3c(uVar3,uRam20113370,0,1);
  puVar2 = puRam20113384;
  puVar1[4] = uVar4;
  FUN_0c48c058(puVar2[4],0xdb,0x2010cf28,uRam20113370);
  FUN_0c48c194(puRam20113384[4],0xdb,uRam20113370,0);
  func_0x0c4c8ef0(puRam20113384[4],uRam2011337c,0xe,0,0x14);
  uVar4 = FUN_0c408c60(puRam20113384[4]);
  func_0x0c4c83f0(uVar4,&UNK_0c56da45,7,2);
  func_0x0c4c91b0(uVar4,4);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c92b0(uVar4,0xec);
  }
  uRam20113378 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uRam20113378,0x130);
  FUN_0c3ff898(uRam20113378,0x2010ce5c,0x99,0);
  func_0x0c4c9490(uRam20113378,uRam2011335c);
  func_0x0c4c8ef0(uRam20113378,puRam20113384[4],0xe,0,8);
  puVar1 = puRam20113384;
  uVar3 = FUN_0c48ca3c(uVar3,uRam20113374,0);
  puVar2 = puRam20113384;
  puVar1[5] = uVar3;
  FUN_0c48c058(puVar2[5],0x130,0x2010cf28,uRam20113374);
  FUN_0c48c194(puRam20113384[5],0x130,uRam20113374,0);
  func_0x0c4c8ef0(puRam20113384[5],uRam20113378,0xe,0,0x14);
  func_0x0c4c83f0(puRam20113384[5],&UNK_0c56da45,7,3);
  return;
}


