// FUN_0c1a01dc @ 0xc1a01dc  (thumb)

void FUN_0c1a01dc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = FUN_0c19d6c0();
  if (iVar1 == param_3) {
    return;
  }
  uVar2 = FUN_0c19d740(param_1,param_3);
  iVar1 = FUN_0c19e74c();
  if (iVar1 != 0) {
    FUN_0c19e154(param_1,0x2cbbcd08);
    iVar1 = FUN_0c19e5e0(param_1,0xfffffffe);
    if (iVar1 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffd);
    }
    else {
      FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      if (iVar1 == 4) {
        uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
        goto FUN_0c19fc20;
      }
    }
  }
  iVar1 = FUN_0c19d6c0(param_1,param_2);
  if (iVar1 == 2) {
    uVar3 = 0x2cbbccf8;
  }
  else {
    uVar3 = FUN_0c19d6c0(param_1,param_2);
    uVar3 = FUN_0c19d740(param_1,uVar3);
  }
FUN_0c19fc20:
  uVar2 = FUN_0c19e1b0(param_1,0x2cbbcd10,uVar2,uVar3);
  iVar1 = FUN_0c1a5a10(param_1,0,auStack_84);
  if (iVar1 == 0) {
    FUN_0c19fbac(param_1,0x2cbbcca0,param_2,uVar2);
    return;
  }
  FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
  iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
  if ((iVar1 == 0) && (param_2 = param_2 + -1, param_2 == 0)) {
    FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,uVar2);
  }
  else {
    if (iStack_80 == 0) {
      iVar1 = FUN_0c19fa08(param_1,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
      }
    }
    FUN_0c19fbac(param_1,0x2cbbccd8,param_2,iStack_80,uVar2);
  }
  return;
}


