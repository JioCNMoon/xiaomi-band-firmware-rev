// FUN_0c62d40c @ 0xc62d40c  (thumb)

void FUN_0c62d40c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [256];
  
  func_0x0c596e18(auStack_170,0,0x20);
  iVar2 = FUN_0c8fcb98(auStack_170,0x20);
  if (iVar2 == 0) {
    FUN_0c914cf8(auStack_110,0xff);
    uVar3 = func_0x0c5975d8(auStack_170);
    FUN_0c85ea84(auStack_170,uVar3);
    FUN_0c85ecd4(0x2cc4e9a0);
    FUN_0c85ecfc(auStack_110);
    FUN_0c85ed28(auStack_170);
    FUN_0c54c588(0x2cbcb8ec,auStack_150,0x2ccef414);
    FUN_0c85ed54(auStack_150);
    FUN_0c54c588(0x2cbcb860,auStack_130,0x2ccef414);
    FUN_0c85ed80(auStack_130);
    FUN_0c62d22c();
    FUN_0c8d9fe4(&UNK_0c62d741);
    FUN_0c8f7330(10,&UNK_0c62d819,0,0);
    FUN_0c8a60d0();
    FUN_0c85ee04();
    bVar1 = FUN_0c8fb718();
    FUN_0c85ee30(bVar1 ^ 1);
    iVar2 = FUN_0c54c764(0x2cc4e038,0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_0c85ee60(iVar2);
    FUN_0c85ee8c(0);
    FUN_0c85eddc(0x5a);
    iVar2 = FUN_0c54c764(0x2cc4e080,0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_0c85eebc(iVar2);
    iVar2 = FUN_0c20010c();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4e9a8,0x2cc4e0d8,0x2cdc7a00);
    }
    else {
      uStack_178 = uRam2cdc7a68;
      uStack_174 = uRam2cdc7a6c;
      uVar3 = FUN_0c200130(&uStack_178,2);
      FUN_0c1ff898(iVar2,0x2cc4e9cc,uVar3);
      uStack_17c = 0x2cc4e9d8;
      uVar3 = FUN_0c200130(&uStack_17c,1);
      FUN_0c1ff898(iVar2,0x2cc4e9e0,uVar3);
      uVar3 = FUN_0c20010c();
      FUN_0c1ffa50(uVar3,0x2cc4e9ec,1);
      FUN_0c1ff898(iVar2,0x2cc4e9fc,uVar3);
      iVar4 = FUN_0c1ff70c(iVar2);
      iVar5 = 0x2cbbd4ec;
      if (iVar4 != 0) {
        iVar5 = iVar4;
      }
      FUN_0ca4ef40(6,0,0x2cc4ea14,0x2cc4e0d8,0x2cdc7a00,iVar5);
      FUN_0c85eeec(iVar4);
      FUN_0ca57f88(iVar4);
      FUN_0c1feff0(iVar2);
    }
    FUN_0c85edac(1);
    FUN_0c8ee498(0x2ce0a778,&UNK_0c62d6c5,0);
    iVar2 = FUN_0c20010c();
    if (((iVar2 != 0) && (iVar5 = FUN_0c1ffbe0(iVar2,0x2cbcb1c8,auStack_170), iVar5 != 0)) &&
       (iVar5 = FUN_0c1ffbe0(iVar2,0x2cc4ea48,0x2cc4ea3c), iVar5 != 0)) {
      uVar3 = FUN_0c8fc9c4();
      iVar5 = FUN_0c1ffbe0(iVar2,0x2ccdabcc,uVar3);
      if (((iVar5 != 0) && (iVar5 = FUN_0c1ffbe0(iVar2,0x2cc4ea4c,auStack_150), iVar5 != 0)) &&
         (iVar5 = FUN_0c1ffbe0(iVar2,0x2cc4ea64,0x2cc4ea5c), iVar5 != 0)) {
        iVar5 = FUN_0c901054();
        iVar5 = FUN_0c1ffbe0(iVar2,0x2ccceadc,iVar5 + 0xa0);
        if (iVar5 != 0) {
          iVar5 = FUN_0c901054();
          FUN_0c1ffbe0(iVar2,0x2ccdabbc,iVar5 + 0xc0);
        }
      }
    }
    iVar5 = FUN_0c1ff65c(iVar2);
    FUN_0c1feff0(iVar2);
    if (iVar5 != 0) {
      func_0x0c596378(0x201065cc,iVar5);
      FUN_0ca57f88(iVar5);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4e748,0x2cc4e0d8,0x2cdc7a54);
  return;
}


