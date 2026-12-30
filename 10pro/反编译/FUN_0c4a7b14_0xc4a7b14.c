// FUN_0c4a7b14 @ 0xc4a7b14  (thumb)

void FUN_0c4a7b14(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_30;
  
  uRam20113104 = FUN_0c9e5158(2,0xf,&UNK_0c567775,0);
  uRam20113100 = FUN_0c9e5158(7,7,&UNK_0c567775,0);
  uVar2 = FUN_0c125c38(uRam20113114);
  uRam20113130 = FUN_0c40a6c4(param_1,uVar2,1,0,0);
  uVar3 = FUN_0c9a7244(param_1);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c93c0(uVar3,0x20,0);
  uVar2 = FUN_0c408514(uVar3);
  uRam20113120 = uVar2;
  uVar4 = FUN_0c125c38(uRam20113110);
  FUN_0c408560(uVar2,0,uVar4,0,0,1,1);
  uVar2 = uRam20113120;
  uVar4 = FUN_0c125c38(uRam20113110);
  FUN_0c48c058(uVar2,0xdb,0x2010cf28,uVar4);
  uVar2 = uRam20113120;
  uVar4 = FUN_0c125c38(uRam20113110);
  FUN_0c48c194(uVar2,0xdb,uVar4,0);
  func_0x0c4c8ef0(uRam20113120,uRam20113130,0xe,0,0);
  uVar4 = FUN_0c408c60(uRam20113120);
  func_0x0c4c83f0(uVar4,&UNK_0c56773d,7,0);
  func_0x0c4c91b0(uVar4,4);
  uVar2 = uRam20113120;
  cVar1 = FUN_0c48cbac(0);
  isArray(uVar2,cVar1 == '\x01');
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c92b0(uVar4,0xec);
  }
  uVar6 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar6,0x2010ce5c,0xff,0);
  func_0x0c4c8bf8(uVar6,0);
  func_0x0c4c8628(uVar6,0x130,0x200007d1);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x660000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x6666);
  func_0x0c4c8a70(uVar6,uStack_30,0);
  uVar2 = FUN_0c125c38(0x2cbad83c);
  func_0x0c4c9490(uVar6,uVar2);
  func_0x0c4c8ef0(uVar6,uRam20113120,0xe,0,8);
  uVar2 = FUN_0c408514(uVar3);
  uRam20113124 = uVar2;
  uVar7 = FUN_0c125c38(uRam2011310c);
  uVar8 = FUN_0c125c38(0x2cbad85c);
  FUN_0c408560(uVar2,0,uVar7,uVar8,0,0,1);
  uVar2 = uRam20113124;
  uVar7 = FUN_0c125c38(uRam2011310c);
  FUN_0c48c058(uVar2,0xdb,0x2010cf28,uVar7);
  uVar2 = uRam20113124;
  uVar7 = FUN_0c125c38(uRam2011310c);
  FUN_0c48c194(uVar2,0xdb,uVar7,0);
  iVar5 = FUN_0c408ae0(uRam20113124);
  iVar9 = FUN_0c408b30(uRam20113124);
  if ((iVar5 != 0) && (iVar9 != 0)) {
    iVar10 = func_0x0c4c79b0();
    if (0x46 < iVar10) {
      func_0x0c4c80e8(iVar9,0x46);
      func_0x0c4c8bf8(iVar9,1);
    }
    func_0x0c4c8090(iVar9);
    uVar2 = uRam20113124;
    iVar5 = func_0x0c4c79b0(iVar5);
    iVar9 = func_0x0c4c79b0(iVar9);
    func_0x0c4c80e8(uVar2,iVar5 + iVar9 + 0x14);
  }
  func_0x0c4c8ef0(uRam20113124,uVar6,0xe,0,0x10);
  uVar2 = FUN_0c408c60(uRam20113124);
  func_0x0c4c83f0(uVar2,&UNK_0c567919,7,0);
  func_0x0c4c91b0(uVar2,4);
  cVar1 = FUN_0c48cbac(3);
  if (cVar1 != '\x01') {
    cVar1 = '\0';
  }
  isArray(uRam20113124,cVar1);
  iVar5 = FUN_0c3fb834();
  if (iVar5 == 0) {
    func_0x0c4c8ef0(uVar2,uRam20113124,8,0xfffffff4,0);
  }
  else {
    func_0x0c4c92b0(uVar2,0xec);
  }
  uVar6 = FUN_0c408514(uVar3);
  uRam20113128 = uVar6;
  uVar7 = FUN_0c125c38(0x2cbad87c);
  FUN_0c408560(uVar6,0,uVar7,0,0,0,1);
  uVar6 = uRam20113128;
  uVar7 = FUN_0c125c38(0x2cbad87c);
  FUN_0c48c058(uVar6,0xdb,0x2010cf28,uVar7);
  uVar6 = uRam20113128;
  uVar7 = FUN_0c125c38(0x2cbad87c);
  FUN_0c48c194(uVar6,0xdb,uVar7,0);
  iVar5 = FUN_0c408ae0(uRam20113128);
  if ((iVar5 != 0) && (iVar9 = func_0x0c4c79b0(), 0xb4 < iVar9)) {
    func_0x0c4c80e8(iVar5,0xb4);
    func_0x0c4c8bf8(iVar5,1);
  }
  func_0x0c4c8090(uRam20113128);
  uVar7 = FUN_0c408c60(uRam20113128);
  func_0x0c4c83f0(uVar7,&UNK_0c5679d1,7,0);
  func_0x0c4c91b0(uVar7,4);
  cVar1 = FUN_0c48cbac(2);
  FUN_0c130d20(6,0x2cbad780,0x2cba8be0,0x2cd259c8,cVar1);
  isArray(uRam20113128,cVar1 == '\x01');
  func_0x0c4c8ef0(uRam20113128,uRam20113124,0xe,0,8);
  uRam20113118 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uRam20113118,0x2010ce5c,0xff,0);
  func_0x0c4c8bf8(uRam20113118,0);
  func_0x0c4c8628(uRam20113118,0x130,0x200007d1);
  func_0x0c4c8a70(uRam20113118,0x666666,0);
  uVar6 = uRam20113118;
  uVar8 = FUN_0c125c38(0x2cbad898);
  func_0x0c4c9490(uVar6,uVar8);
  func_0x0c4c8ef0(uRam20113118,uRam20113128,0xe,0,8);
  uVar3 = FUN_0c408514(uVar3);
  uRam2011312c = uVar3;
  uVar6 = FUN_0c125c38(uRam20113108);
  FUN_0c408560(uVar3,0,uVar6,0,0,0,1);
  uVar3 = uRam2011312c;
  uVar6 = FUN_0c125c38(uRam20113108);
  FUN_0c48c058(uVar3,0xdb,0x2010cf28,uVar6);
  uVar3 = uRam2011312c;
  uVar6 = FUN_0c125c38(uRam20113108);
  FUN_0c48c194(uVar3,0xdb,uVar6,0);
  uVar3 = FUN_0c408c60(uRam2011312c);
  func_0x0c4c83f0(uVar3,&UNK_0c5679a5,7,0);
  func_0x0c4c91b0(uVar3,4);
  cVar1 = FUN_0c48cbac(7);
  if (cVar1 != '\x01') {
    cVar1 = '\0';
  }
  isArray(uRam2011312c,cVar1);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c92b0(uVar3,0xec);
  }
  func_0x0c4c8ef0(uRam2011312c,uRam20113118,0xe,0,0x10);
  cVar1 = FUN_0c48cbac(3);
  if (cVar1 != '\x01') {
    func_0x0c4c8960(uRam20113128,1);
    func_0x0c4c8960(uRam20113118,1);
    func_0x0c4c8ef0(uRam2011312c,uRam20113124,0xe,0,8);
  }
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c9188(uVar4,8,0xfffffff6,0);
    func_0x0c4c9188(uVar2,8,0xfffffff6,0);
    func_0x0c4c9188(uVar7,8,0xfffffff6,0);
    func_0x0c4c9188(uVar3,8,0xfffffff6,0);
    return;
  }
  return;
}


