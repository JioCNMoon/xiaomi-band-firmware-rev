// FUN_0c62e7e0 @ 0xc62e7e0  (thumb)

void FUN_0c62e7e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined1 auStack_110 [232];
  undefined4 uStack_28;
  
  *(undefined **)(param_1 + 0x1c) = &UNK_0c62e99d;
  *(undefined **)(param_1 + 0x20) = &UNK_0c62e98d;
  *(undefined **)(param_1 + 0x24) = &UNK_0c62e97d;
  *(undefined **)(param_1 + 0x28) = &UNK_0c62e96d;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c62e95d;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c62e8c1;
  *(undefined **)(param_1 + 0x30) = &UNK_0c62e94d;
  *(undefined **)(param_1 + 0x34) = &UNK_0c62e93d;
  *(undefined **)(param_1 + 0x38) = &UNK_0c62e92d;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c62e91d;
  *(undefined **)(param_1 + 0x40) = &UNK_0c62e909;
  *(undefined **)(param_1 + 0x44) = &UNK_0c62e8f9;
  *(undefined4 *)(param_1 + 0x50) = 0xc62e8b1;
  *(undefined4 *)(param_1 + 0x54) = 0xc62e895;
  *(undefined **)(param_1 + 0x58) = &UNK_0c62e9ad;
  *(undefined4 *)(param_1 + 0x5c) = 0xc62cd29;
  *(undefined **)(param_1 + 0x48) = &UNK_0c62e8d9;
  *(undefined4 *)(param_1 + 0x60) = 0xc62cda9;
  uStack_28 = param_4;
  FUN_0c62e33c();
  FUN_0c62caa8();
  func_0x0c596e18(auStack_170,0,0x20,uStack_28);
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
    FUN_0c8d9fe4(0xc62d741);
    FUN_0c8f7330(10,0xc62d819,0,0);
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
    FUN_0c8ee498(0x2ce0a778,0xc62d6c5,0);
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


