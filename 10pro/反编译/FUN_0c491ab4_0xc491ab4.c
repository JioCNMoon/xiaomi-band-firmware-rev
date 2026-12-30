// FUN_0c491ab4 @ 0xc491ab4  (thumb)

void FUN_0c491ab4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_48 [36];
  
  uVar3 = FUN_0c125c38(0x2cbaa44c);
  puVar1 = puRam20111fe8;
  iVar5 = 0;
  uVar3 = FUN_0c40a6c4(param_1,uVar3,1,0,0);
  puVar2 = puRam20111fe8;
  *puVar1 = uVar3;
  FUN_0c40a9a4(*puVar2,0xffffff);
  uVar3 = FUN_0c9a7244(param_1);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c9188(uVar3,2,0,0x38);
  do {
    puVar1 = puRam20111fe8;
    uVar4 = FUN_0c408514(uVar3);
    puVar2 = puRam20111fe8;
    iVar6 = iVar5 + 2;
    puVar1[iVar6] = uVar4;
    func_0x0c4c8628(puVar2[iVar6],0x148,0x70);
    iVar5 = iVar5 + 1;
    FUN_0c408cd0(puRam20111fe8[iVar6],0x18);
  } while (iVar5 != 5);
  FUN_0c408560(puRam20111fe8[2],0,uRam20111fd0,0,0,0,0);
  FUN_0c48c194(puRam20111fe8[2],0xe4,uRam20111fd0,0);
  func_0x0c4c83f0(puRam20111fe8[2],&UNK_0c551de1,7,0);
  func_0x0c4c8ef0(puRam20111fe8[2],*puRam20111fe8,0xe,0,0);
  FUN_0c408560(puRam20111fe8[3],0,uRam20111fd4,0,0,0,0);
  FUN_0c48c194(puRam20111fe8[3],0xe4,uRam20111fd4,0);
  func_0x0c4c83f0(puRam20111fe8[3],&UNK_0c551de1,7,1);
  func_0x0c4c8ef0(puRam20111fe8[3],puRam20111fe8[2],0xe,0,8);
  FUN_0c408560(puRam20111fe8[4],0,uRam20111fd8,0,0,0,0);
  FUN_0c48c194(puRam20111fe8[4],0xe4,uRam20111fd8,0);
  func_0x0c4c83f0(puRam20111fe8[4],&UNK_0c551de1,7,2);
  func_0x0c4c8ef0(puRam20111fe8[4],puRam20111fe8[3],0xe,0,8);
  FUN_0c408560(puRam20111fe8[5],0,uRam20111fdc,0,0,0,0);
  FUN_0c48c194(puRam20111fe8[5],0xf0,uRam20111fdc,0);
  iVar5 = FUN_0c3fb858();
  if (iVar5 == 5) {
    FUN_0c48c194(puRam20111fe8[5],300,uRam20111fdc,0);
  }
  func_0x0c4c83f0(puRam20111fe8[5],&UNK_0c551de1,7,3);
  func_0x0c4c8ef0(puRam20111fe8[5],puRam20111fe8[4],0xe,0,8);
  func_0x0c4c8980(auStack_48,0,0x20);
  iVar5 = FUN_0c31b204(0x2cb95c6c,auStack_48,0x20);
  if (iVar5 != 0) {
    iVar5 = FUN_0c12bcd8(auStack_48);
  }
  FUN_0c130d20(6,0x2cbaa470,0x2cbaa460,0x2cd2480c,iVar5);
  uVar3 = uRam20111fe0;
  uVar7 = puRam20111fe8[6];
  uVar4 = FUN_0c125c38(*(undefined4 *)(iVar5 * 4 + 0x20111fc4));
  FUN_0c408560(uVar7,0,uVar3,uVar4,0,0,0);
  FUN_0c48c058(puRam20111fe8[6],0x130,0x2010cf28,uRam20111fe0);
  uVar3 = uRam20111fe0;
  uVar7 = puRam20111fe8[6];
  uVar4 = FUN_0c125c38(*(undefined4 *)(iVar5 * 4 + 0x20111fc4));
  FUN_0c48c194(uVar7,0x130,uVar3,uVar4);
  func_0x0c4c83f0(puRam20111fe8[6],&UNK_0c551de1,7,4);
  func_0x0c4c8ef0(puRam20111fe8[6],puRam20111fe8[5],0xe,0,8);
  return;
}


