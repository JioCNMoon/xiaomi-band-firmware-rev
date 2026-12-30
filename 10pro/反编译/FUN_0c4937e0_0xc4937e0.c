// FUN_0c4937e0 @ 0xc4937e0  (thumb)

void FUN_0c4937e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uStack_3c;
  uint uStack_38;
  
  uRam201121d0 = FUN_0c9a7244(uRam201122dc);
  iVar8 = 0;
  func_0x0c4c8960(uRam201121cc,1);
  func_0x0c4c8960(uRam201121c8,1);
  func_0x0c4c91b0(uRam201121d0,1);
  puVar1 = puRam20112304;
  uVar3 = FUN_0c40a6c4(uRam201121d0,uRam201122f0,1,0,0);
  puVar2 = puRam20112304;
  *puVar1 = uVar3;
  FUN_0c40a9a4(*puVar2,0xffffff);
  uVar3 = FUN_0c9a7244(uRam201121d0);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c9188(uVar3,2,0,0x38);
  do {
    puVar1 = puRam20112304;
    uVar4 = FUN_0c408514(uVar3);
    puVar2 = puRam20112304;
    iVar9 = iVar8 + 2;
    puVar1[iVar9] = uVar4;
    func_0x0c4c8628(puVar2[iVar9],0x148,0x70);
    iVar8 = iVar8 + 1;
    FUN_0c408cd0(puRam20112304[iVar9],0x18);
  } while (iVar8 != 6);
  FUN_0c408560(puRam20112304[2],0,uRam201122f4,0,0,1,1);
  FUN_0c48c058(puRam20112304[2],0xcc,0x2010cf28,uRam201122f4);
  FUN_0c48c194(puRam20112304[2],0xcc,uRam201122f4,0);
  uVar4 = FUN_0c408c60(puRam20112304[2]);
  func_0x0c4c83f0(uVar4,&UNK_0c554029,7,0);
  func_0x0c4c91b0(uVar4,4);
  func_0x0c4c8ef0(puRam20112304[2],*puRam20112304,0xe,0,0);
  FUN_0c408560(puRam20112304[3],0,uRam201122f8,0x2cc124d0,0,0,0);
  FUN_0c48c058(puRam20112304[3],0x130,0x2010cf28,uRam201122f8);
  FUN_0c48c194(puRam20112304[3],0x130,uRam201122f8,0);
  func_0x0c4c83f0(puRam20112304[3],&UNK_0c554029,7,1);
  func_0x0c4c91b0(puRam20112304[3],4);
  func_0x0c4c8ef0(puRam20112304[3],puRam20112304[2],0xe,0,8);
  uRam201121b8 = func_0x0c4c8f30(uVar3);
  iVar8 = FUN_0c9b2544();
  if (iVar8 == 0) {
    func_0x0c4c8bf8(uRam201121b8,0);
    func_0x0c4c9490(uRam201121b8,uRam201122e4);
    uVar5 = uRam201121b8;
    uVar6 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar5,uVar6,0);
    func_0x0c4c8830(uRam201121b8,1,0);
    func_0x0c4c8a70(uRam201121b8,0x999999,0);
    func_0x0c4c8420(uRam201121b8,0x130);
    func_0x0c4c8ef0(uRam201121b8,puRam20112304[3],0xe,0,8);
  }
  FUN_0c408560(puRam20112304[4],0,uRam201122fc,0,0,0,1);
  FUN_0c48c058(puRam20112304[4],0xcc,0x2010cf28,uRam201122fc);
  FUN_0c48c194(puRam20112304[4],0xcc,uRam201122fc,0);
  uVar5 = FUN_0c408c60(puRam20112304[4]);
  func_0x0c4c83f0(uVar5,&UNK_0c554029,7,2);
  func_0x0c4c91b0(uVar5,4);
  iVar8 = FUN_0c9b2544();
  if (iVar8 == 0) {
    func_0x0c4c8ef0(puRam20112304[4],uRam201121b8,0xe,0,8);
  }
  else {
    func_0x0c4c8ef0(puRam20112304[4],puRam20112304[3],0xe,0,8);
  }
  uVar7 = puRam20112304[5];
  uVar6 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c408560(uVar7,0,uVar6,0x20112234,0,0,0);
  uVar7 = puRam20112304[5];
  uVar6 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c48c058(uVar7,0x130,0x2010cf28,uVar6);
  uVar7 = puRam20112304[5];
  uVar6 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c48c194(uVar7,0x130,uVar6,0x20112234);
  func_0x0c4c83f0(puRam20112304[5],&UNK_0c554029,7,3);
  func_0x0c4c91b0(puRam20112304[5],4);
  func_0x0c4c8ef0(puRam20112304[5],puRam20112304[4],0xe,0,8);
  iVar8 = FUN_0c408b30(puRam20112304[5]);
  iVar9 = FUN_0c3fb834();
  if ((iVar9 != 0) && (iVar8 != 0)) {
    func_0x0c4c8420(iVar8,0x12f);
  }
  uVar7 = puRam20112304[6];
  uVar6 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c408560(uVar7,0,uVar6,0x201121f4,0,0,0);
  uVar7 = puRam20112304[6];
  uVar6 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c48c058(uVar7,0x130,0x2010cf28,uVar6);
  uVar7 = puRam20112304[6];
  uVar6 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c48c194(uVar7,0x130,uVar6,0x201121f4);
  func_0x0c4c83f0(puRam20112304[6],&UNK_0c554029,7,4);
  func_0x0c4c91b0(puRam20112304[6],4);
  func_0x0c4c8ef0(puRam20112304[6],puRam20112304[5],0xe,0,8);
  iVar8 = FUN_0c408b30(puRam20112304[6]);
  iVar9 = FUN_0c3fb834();
  if ((iVar9 != 0) && (iVar8 != 0)) {
    func_0x0c4c8420(iVar8,0x12f);
  }
  FUN_0c408560(puRam20112304[7],0,uRam20112300,0,0,0,0);
  FUN_0c48c058(puRam20112304[7],0x130,0x2010cf28,uRam20112300);
  FUN_0c48c194(puRam20112304[7],0x130,uRam20112300,0);
  func_0x0c4c83f0(puRam20112304[7],&UNK_0c554029,7,5);
  func_0x0c4c91b0(puRam20112304[7],4);
  uRam201122d4 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8bf8(uRam201122d4,0);
  func_0x0c4c9490(uRam201122d4,uRam201122e0);
  uVar6 = uRam201122d4;
  uVar7 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar6,uVar7,0);
  func_0x0c4c8830(uRam201122d4,1,0);
  func_0x0c4c8a70(uRam201122d4,0x999999,0);
  func_0x0c4c8420(uRam201122d4,0x130);
  uRam201122d0 = func_0x0c4c81e0(uVar3,0);
  func_0x0c4c8628(uRam201122d0,0x148,0x70);
  func_0x0c4c8ef0(uRam201122d0,uRam201122d4,0xe,0,0);
  uStack_38 = uStack_38 & 0xff000000;
  func_0x0c4c8cb8(uRam201122d0,uStack_38,0);
  uStack_3c = uStack_3c & 0xff000000;
  func_0x0c4c7b10(uRam201122d0,uStack_3c,0);
  iVar8 = FUN_0c3fb858();
  if ((iVar8 != 9) && (iVar8 = FUN_0c3fb858(), iVar8 != 0x12)) {
    return;
  }
  func_0x0c4c92b0(uVar4,0xec);
  func_0x0c4c92b0(uVar5,0xec);
  func_0x0c4c8830(uRam201122d4,3,0);
  func_0x0c4c8830(uRam201121b8,3,0);
  return;
}


