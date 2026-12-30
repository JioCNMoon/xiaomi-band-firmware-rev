// FUN_0c497618 @ 0xc497618  (thumb)

void FUN_0c497618(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_30;
  
  uRam201123c8 = param_2;
  puRam201123e8 = (undefined4 *)func_0x0c4c7a40(0x58);
  if (puRam201123e8 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb95de8,0x2cb96350,0x2cd24a1c);
    return;
  }
  func_0x0c4c9520(puRam201123e8,0,0x58);
  iRam201124c4 = FUN_0c9a7244(param_2);
  uRam201124c0 = FUN_0c9a7244(param_2);
  uRam201124bc = FUN_0c9a7244(param_2);
  uRam201124b8 = FUN_0c9a7244(param_2);
  FUN_0c9b2454(0x20112440,0x20112414);
  FUN_0c49670c();
  if (iRam201124c4 != 0) {
    func_0x0c4c8de8();
    iRam201124c4 = FUN_0c9a7244(uRam201123c8);
  }
  func_0x0c4c8960(uRam201124c0,1);
  func_0x0c4c8960(uRam201124bc,1);
  func_0x0c4c8960(uRam201124b8,1);
  func_0x0c4c91b0(iRam201124c4,1);
  func_0x0c4c93c0(iRam201124c4,0x88,0);
  puVar1 = puRam201123e8;
  uVar3 = FUN_0c9a7260(iRam201124c4,uRam201123d0,1,0,0);
  puVar2 = puRam201123e8;
  *puVar1 = uVar3;
  uVar3 = *puVar2;
  FUN_0c40a9a4(uVar3,0xffffff);
  func_0x0c4c80e8(uVar3,0x58);
  uRam201123ec = FUN_0c99f480();
  uRam201124b4 = func_0x0c4c81e0(iRam201124c4,0);
  func_0x0c4c8628(uRam201124b4,0x1a2,0x168);
  func_0x0c4c8500(uRam201124b4,0x28,0);
  iVar7 = 0;
  func_0x0c4c8cb8(uRam201124b4,0x222222,0);
  func_0x0c4c8770(uRam201124b4,0,0);
  func_0x0c4c91b0(uRam201124b4,0x10);
  uStack_44 = 0;
  uStack_40 = 0;
  puStack_3c = (undefined4 *)0x201123dc;
  while( true ) {
    puVar1 = puRam201123e8;
    uVar3 = FUN_0c408514(iRam201124c4);
    puVar2 = puRam201123e8;
    iVar5 = iVar7 + 2;
    puVar1[iVar5] = uVar3;
    FUN_0c408560(puVar2[iVar5],0,*puStack_3c,0,0,0,6);
    uVar3 = FUN_0c408c60(puRam201123e8[iVar5]);
    FUN_0c99f4cc(uRam201123ec,uVar3);
    func_0x0c4c83f0(uVar3,&UNK_0c556e95,7,uStack_40);
    func_0x0c4c91b0(uVar3,4);
    if (iVar7 != 0) break;
    iVar7 = 1;
    puStack_3c = puStack_3c + 1;
    func_0x0c4c8ef0(puRam201123e8[2],*puRam201123e8,0xe,0,0x14);
    uStack_44 = puRam201123e8[2];
    uStack_40 = 1;
  }
  func_0x0c4c8ef0(puRam201123e8[3],uStack_44,0xe,0,8);
  puVar1 = puRam201123e8;
  uVar3 = func_0x0c4c8f30(iRam201124c4);
  puVar2 = puRam201123e8;
  puVar1[1] = uVar3;
  func_0x0c4c8420(puVar2[1],0x172);
  FUN_0c3ff898(puRam201123e8[1],0x2010cef8,0xff,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x660000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x6666);
  func_0x0c4c8a70(puRam201123e8[1],uStack_30,0);
  func_0x0c4c9490(puRam201123e8[1],uRam201123cc);
  func_0x0c4c8ef0(puRam201123e8[1],puRam201123e8[3],0xe,0,0x10);
  uVar6 = puRam201123e8[1];
  func_0x0c4c8ef0(uRam201124b4,uVar6,0xe,0,0x20);
  puVar1 = puRam201123e8;
  uVar3 = FUN_0c408514(uRam201124b4);
  puVar2 = puRam201123e8;
  puVar1[4] = uVar3;
  FUN_0c408560(puVar2[4],0,uRam201123e4,0,0,0,6);
  uVar3 = FUN_0c408c60(puRam201123e8[4]);
  FUN_0c99f4cc(uRam201123ec,uVar3);
  func_0x0c4c83f0(uVar3,&UNK_0c556e95,7,2);
  func_0x0c4c91b0(uVar3,4);
  func_0x0c4c8ef0(puRam201123e8[4],uVar6,0xe,0,0x20);
  iVar7 = iRam2011241c;
  if (cRam20112410 == '\x01') {
    iVar4 = iRam20112448;
    if (iRam20112448 < 0xc) {
      if (iRam20112448 == 0) {
        iVar4 = 0xc;
      }
      uVar3 = 0x2cbaa754;
    }
    else {
      uVar3 = 0x2cbaa76c;
      if (iRam20112448 != 0xc) {
        iVar4 = iRam20112448 + -0xc;
      }
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c12a83c(0x20112480,uVar3,iVar4,uRam20112444);
    if (iVar7 < 0xc) {
      if (iVar7 == 0) {
        iVar7 = 0xc;
      }
      uVar3 = 0x2cbaa754;
    }
    else {
      uVar3 = 0x2cbaa76c;
      if (iVar7 != 0xc) {
        iVar7 = iVar7 + -0xc;
      }
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c12a83c(0x2011246c,uVar3,iVar7,uRam20112418);
  }
  else {
    FUN_0c12a83c(0x20112480,0x2cbe5ea4,iRam20112448,uRam20112444);
    FUN_0c12a83c(0x2011246c,0x2cbe5ea4,iRam2011241c,uRam20112418);
  }
  puVar1 = puRam201123e8;
  uVar3 = FUN_0c408514(uRam201124b4);
  puVar1[5] = uVar3;
  iVar7 = 3;
  FUN_0c408560(puRam201123e8[5],0,uRam201123d4,0x20112480,0,0,0);
  while( true ) {
    iVar4 = iVar7 + 2;
    func_0x0c4c8830(*(undefined4 *)(puRam201123e8[iVar4] + 0x3c),8,0);
    func_0x0c4c83f0(puRam201123e8[iVar4],&UNK_0c5573bd,7,iVar7);
    func_0x0c4c91b0(puRam201123e8[iVar4],4);
    func_0x0c4c8ef0(puRam201123e8[iVar4],puRam201123e8[iVar7 + 1],0xe,0,0);
    puVar1 = puRam201123e8;
    if (iVar7 == 4) break;
    uVar3 = FUN_0c408514(uRam201124b4);
    puVar2 = puRam201123e8;
    puVar1[6] = uVar3;
    FUN_0c408560(puVar2[6],0,uRam201123d8,0x2011246c,0,0,0);
    iVar7 = 4;
  }
  FUN_0c40a9a4(*puRam201123e8,0xffffff);
  func_0x0c4c80e8(*puRam201123e8,0x58);
  iVar7 = FUN_0c9b2398();
  if (iVar7 == 0) {
    uRam201123f0 = 0;
LAB_0c497a66:
    iVar5 = 2;
  }
  else {
    iVar7 = FUN_0c9b2398();
    if (iVar7 != 2) {
      iVar7 = FUN_0c9b2398();
      if (iVar7 != 1) goto LAB_0c497a66;
      iVar5 = 4;
      iVar7 = 1;
    }
    uRam201123f0 = (undefined1)iVar7;
  }
  uVar3 = FUN_0c408c60(puRam201123e8[iVar5]);
  FUN_0c99f54c(uVar3,1);
  FUN_0c496e0c(uRam201123f0);
  uRam201123f4 = FUN_0c981450(0x16000d,&UNK_0c556ca9,0,param_2);
  FUN_0c9a7288(param_2,1);
  return;
}


