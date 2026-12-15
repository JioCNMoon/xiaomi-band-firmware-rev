// FUN_0c13f120 @ 0xc13f120  (thumb)

void FUN_0c13f120(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_24 [2];
  
  uVar1 = func_0x0c195d2c(param_1,0,0x30);
  auStack_24[0] = uVar1;
  uVar2 = func_0x0c195d2c(param_1,0,0x34);
  auStack_24[0] = uVar2;
  auStack_24[0] = func_0x0c195d2c(param_1,0,0x10);
  uVar4 = auStack_24[0];
  if ((uVar2 & 2) != 0) {
    uVar4 = auStack_24[0] + uVar1;
  }
  auStack_24[0] = func_0x0c195d2c(param_1,0,0x11);
  uVar5 = auStack_24[0];
  if ((uVar2 & 1) != 0) {
    uVar5 = auStack_24[0] + uVar1;
  }
  uVar5 = param_2 + uVar4 + uVar5;
  iVar3 = func_0x0c195f4c(param_1,2,auStack_24,0);
  if (iVar3 == 1) {
    if (uVar5 == auStack_24[0]) {
      return;
    }
  }
  else if (iVar3 != 0) {
    return;
  }
  func_0x0c195f94(param_1,uVar5,0);
  return;
}


