// FUN_0c4656b4 @ 0xc4656b4  (thumb)

void FUN_0c4656b4(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  char acStack_18 [8];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d8d4,0x2cb8d6ac,0x2cd21350);
    return;
  }
  pbVar7 = *(byte **)(param_1 + 8);
  uVar8 = (uint)*pbVar7;
  FUN_0c130d20(3,0x2cb9d898,0x2cb9d7e0,0x2cd21350,uVar8);
  bVar1 = *pbVar7;
  if (bVar1 < 6) {
    if (bVar1 < 2) {
      FUN_0c467e78();
      FUN_0c46560c(1);
      iVar3 = FUN_0c467edc();
      if (((iVar3 == 0) && (iVar3 = FUN_0c5337d0(), iVar3 == 0)) &&
         (iVar3 = FUN_0c9b2f3c(), iVar3 == 2)) {
        uRam20110cd0 = 1;
      }
      else {
        FUN_0c466408(pbVar7);
      }
      return;
    }
    iVar3 = FUN_0c9daefc();
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb9d874,0x2cb9d7e0,0x2cd21100,uVar8);
      FUN_0c4033fc(2);
    }
    iVar3 = FUN_0c467edc();
    if (((iVar3 == 0) && (iVar3 = FUN_0c5337d0(), iVar3 == 0)) &&
       (iVar3 = FUN_0c9b2f3c(), iVar3 == 2)) {
      uRam20110cd0 = 1;
    }
    else {
      FUN_0c466408(pbVar7);
    }
    FUN_0c46b978(pbVar7);
    FUN_0c46ba1c(pbVar7);
    return;
  }
  if (bVar1 != 7) {
    return;
  }
  iVar3 = *(int *)(pbVar7 + 0x14);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21350,0x2cb9d8b8);
    return;
  }
  FUN_0c467e78();
  iVar4 = func_0x0c4c9050(iVar3);
  uVar5 = *(int *)(iVar4 + 4) << 1;
  uVar8 = (uint)(*(byte *)(iVar4 + 3) >> 7);
  uVar6 = uVar5 | uVar8;
  if (uVar6 < 0x1c) {
    if ((2 < uVar6) && ((int)((0xa080008U >> (uVar5 & 0xff | uVar8)) << 0x1f) < 0))
    goto LAB_0c46574e;
  }
  else if ((uVar6 == 0x36) || (uVar6 == 0x3c)) goto LAB_0c46574e;
  cVar2 = FUN_0c48cbac(7);
  if (cVar2 == '\x01') {
    uVar9 = 0x2cbab2d4;
    FUN_0c130d20(6,0x2cb9d8c8,0x2cb96930,0x2cd21350,0x2cbab2d4);
    readjust_scroll(acStack_18,7);
    if (acStack_18[0] == '\0') {
      FUN_0c130d20(3,0x2cb9d8e4,0x2cb96930,0x2cd21350,uVar9);
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cb9d8c8,0x2cb96930,0x2cd21350,0x2cbab2ec);
  }
LAB_0c46574e:
  FUN_0c46b360(iVar3);
  return;
}


