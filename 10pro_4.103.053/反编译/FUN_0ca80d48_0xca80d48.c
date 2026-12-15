// FUN_0ca80d48 @ 0xca80d48  (thumb)

void FUN_0ca80d48(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_38 [24];
  
  if (param_3 == 0) {
    return;
  }
  func_0x0cbbb510(param_2,0);
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  uVar3 = param_1 & 0xff80;
  if (uVar3 != 0) {
    iVar1 = FUN_0ca7ffa4(param_1);
    if (iVar1 == 0) {
      FUN_0ca46938(param_2,param_3,0x2cd02e00,uVar3);
    }
    else {
      FUN_0ca46938(param_2,param_3,0x2cbe8de4,iVar1);
    }
    if (uVar3 == 0x7780) {
      return;
    }
  }
  if ((param_1 & 0xffff007f) == 0) {
    return;
  }
  iVar1 = func_0x0cbbb1f8(param_2);
  if (iVar1 != 0) {
    uVar3 = param_3 - iVar1;
    if (uVar3 < 5) {
      return;
    }
    FUN_0ca46938(iVar1 + param_2,uVar3,0x2cd0581c);
    param_2 = param_2 + iVar1 + 3;
    param_3 = uVar3 - 3;
  }
  iVar1 = FUN_0ca809e8(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x2cd02e00;
  }
  else {
    uVar2 = 0x2cbe8de4;
  }
  if (param_3 == 0) {
    FUN_0ca49f88(auStack_38,0,0);
  }
  else {
    FUN_0ca49bf8(auStack_38,param_2);
  }
  FUN_0ca4bfd4(auStack_38,uVar2);
  return;
}


