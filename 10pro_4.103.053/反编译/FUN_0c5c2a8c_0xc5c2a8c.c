// FUN_0c5c2a8c @ 0xc5c2a8c  (thumb)

void FUN_0c5c2a8c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_38 [5];
  undefined1 auStack_33 [5];
  undefined1 auStack_2e [26];
  
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0ca46938(auStack_38,0x1f,0x2ccf7e8c,0x2cbe4b04);
  iVar1 = FUN_0ca46938(auStack_33,0x19,0x2cc3a310,param_1[0x19]);
  iVar2 = FUN_0ca46938(auStack_33 + iVar1,0x19 - iVar1,0x2cc3a310,param_1[0x25]);
  FUN_0ca46938(auStack_33 + iVar1 + iVar2,(0x1e - iVar2) - (iVar1 + 5),0x2cc3a310,param_1[0x31]);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x3a],auStack_38);
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0ca46938(auStack_38,0x1f,0x2ccf7e8c,0x2cc3a318);
  iVar1 = FUN_0ca46938(auStack_33,0x19,0x2cc3a310,param_1[0x1a]);
  iVar2 = FUN_0ca46938(auStack_33 + iVar1,0x19 - iVar1,0x2cc3a310,param_1[0x26]);
  FUN_0ca46938(auStack_33 + iVar1 + iVar2,(0x1e - iVar2) - (iVar1 + 5),0x2cc3a310,param_1[0x32]);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x3a],auStack_38);
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0ca46938(auStack_38,0x1f,0x2ccf7e8c,0x2cc3a320);
  iVar1 = FUN_0ca46938(auStack_33 + 1,0x18,0x2cc3a310,param_1[0x1b]);
  iVar2 = FUN_0ca46938(auStack_33 + iVar1 + 1,0x18 - iVar1,0x2cc3a310,param_1[0x27]);
  FUN_0ca46938(auStack_33 + iVar1 + 1 + iVar2,(0x1e - iVar2) - (iVar1 + 6),0x2cc3a310,param_1[0x33])
  ;
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x3a],auStack_38);
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0ca46938(auStack_38,0x1f,0x2ccf7e8c,0x2cc7963c);
  iVar1 = param_1[3];
  uVar4 = param_1[4];
  iVar2 = param_1[5];
  if (uVar4 < (uint)(iVar2 + iVar1)) {
    iVar1 = (uVar4 + 1) - iVar2;
  }
  else {
    if (uVar4 != 0xffffffff) {
      iVar2 = (uVar4 + 1) - iVar1;
    }
    else {
      iVar1 = -iVar2;
      iVar2 = -1;
    }
    if (uVar4 != 0xffffffff) {
      param_1[5] = iVar2;
    }
  }
  iVar2 = FUN_0ca46938(auStack_33 + 1,0x18,0x2cc3a310,iVar1);
  iVar1 = param_1[8];
  uVar4 = param_1[9];
  iVar3 = param_1[10];
  if (uVar4 < (uint)(iVar3 + iVar1)) {
    iVar1 = (uVar4 + 1) - iVar3;
  }
  else {
    if (uVar4 != 0xffffffff) {
      iVar3 = (uVar4 + 1) - iVar1;
    }
    else {
      iVar1 = -iVar3;
      iVar3 = -1;
    }
    if (uVar4 != 0xffffffff) {
      param_1[10] = iVar3;
    }
  }
  iVar3 = FUN_0ca46938(auStack_33 + iVar2 + 1,0x18 - iVar2,0x2cc3a310,iVar1);
  iVar1 = param_1[0xd];
  uVar4 = param_1[0xe];
  iVar5 = param_1[0xf];
  if (uVar4 < (uint)(iVar5 + iVar1)) {
    iVar1 = (uVar4 + 1) - iVar5;
  }
  else {
    if (uVar4 != 0xffffffff) {
      iVar5 = (uVar4 + 1) - iVar1;
    }
    else {
      iVar1 = -iVar5;
      iVar5 = -1;
    }
    if (uVar4 != 0xffffffff) {
      param_1[0xf] = iVar5;
    }
  }
  FUN_0ca46938(auStack_33 + iVar2 + 1 + iVar3,(0x18 - iVar2) - iVar3,0x2cc3a310,iVar1);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x3a],auStack_38);
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0ca46938(auStack_38,0x1f,0x2ccf7e8c,0x2cbee3c4);
  FUN_0ca46938(auStack_33 + 1,0x18,0x2cd1f2d8,*(byte *)((int)param_1 + 0x61) ^ 1);
  FUN_0ca46938(auStack_33 + 3,0x16,0x2cd1f2d8,*(byte *)((int)param_1 + 0x91) ^ 1);
  FUN_0ca46938(auStack_2e,0x14,0x2cd1f2d8,*(byte *)((int)param_1 + 0xc1) ^ 1);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x3a],auStack_38);
  FUN_0ca4ef40(4,0,0x2cc3a328,param_1[0x3a],*param_1);
  return;
}


