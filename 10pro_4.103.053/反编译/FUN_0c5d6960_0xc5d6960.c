// FUN_0c5d6960 @ 0xc5d6960  (thumb)

void FUN_0c5d6960(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_30,0x17,0x2ccf7e8c,0x2cbe4b04);
  iVar1 = FUN_0ca46938((int)&uStack_2c + 1,0x11,0x2cc3a310,param_1[0x17]);
  iVar2 = (int)&uStack_2c + 1;
  FUN_0ca46938(iVar1 + iVar2,0x11 - iVar1,0x2cc3a310,param_1[0x23]);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x2a],&uStack_30);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_30,0x17,0x2ccf7e8c,0x2cc3a318);
  iVar1 = FUN_0ca46938(iVar2,0x11,0x2cc3a310,param_1[0x18]);
  FUN_0ca46938(iVar2 + iVar1,0x11 - iVar1,0x2cc3a310,param_1[0x24]);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x2a],&uStack_30);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_30,0x17,0x2ccf7e8c,0x2cc3a320);
  iVar1 = FUN_0ca46938((int)&uStack_2c + 2,0x10,0x2cc3a310,param_1[0x19]);
  FUN_0ca46938((int)&uStack_2c + iVar1 + 2,0x10 - iVar1,0x2cc3a310,param_1[0x25]);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x2a],&uStack_30);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_30,0x17,0x2ccf7e8c,0x2cc7963c);
  iVar1 = param_1[3];
  uVar3 = param_1[4];
  iVar2 = param_1[5];
  if (uVar3 < (uint)(iVar2 + iVar1)) {
    iVar1 = (uVar3 + 1) - iVar2;
  }
  else {
    if (uVar3 != 0xffffffff) {
      iVar2 = (uVar3 + 1) - iVar1;
    }
    else {
      iVar1 = -iVar2;
      iVar2 = -1;
    }
    if (uVar3 != 0xffffffff) {
      param_1[5] = iVar2;
    }
  }
  iVar2 = FUN_0ca46938((int)&uStack_2c + 2,0x10,0x2cc3a310,iVar1);
  iVar1 = param_1[8];
  uVar3 = param_1[9];
  iVar4 = param_1[10];
  if (uVar3 < (uint)(iVar4 + iVar1)) {
    iVar1 = (uVar3 + 1) - iVar4;
  }
  else {
    if (uVar3 != 0xffffffff) {
      iVar4 = (uVar3 + 1) - iVar1;
    }
    else {
      iVar1 = -iVar4;
      iVar4 = -1;
    }
    if (uVar3 != 0xffffffff) {
      param_1[10] = iVar4;
    }
  }
  FUN_0ca46938((int)&uStack_2c + iVar2 + 2,0x10 - iVar2,0x2cc3a310,iVar1);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x2a],&uStack_30);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_30,0x17,0x2ccf7e8c,0x2cbee3c4);
  FUN_0ca46938((int)&uStack_2c + 2,0x10,0x2cd1f2d8,*(byte *)((int)param_1 + 0x59) ^ 1);
  FUN_0ca46938(&uStack_28,0xe,0x2cd1f2d8,*(byte *)((int)param_1 + 0x89) ^ 1);
  FUN_0ca4ef40(4,0,0x2cbc301c,param_1[0x2a],&uStack_30);
  FUN_0ca4ef40(4,0,0x2cc3a328,param_1[0x2a],*param_1);
  return;
}


