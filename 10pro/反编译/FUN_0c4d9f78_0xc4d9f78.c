// FUN_0c4d9f78 @ 0xc4d9f78  (thumb)

void FUN_0c4d9f78(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  lVar4 = FUN_0c4ba58c(0);
  if (lVar4 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    sVar1 = FUN_0c4ba58c(5);
    iVar2 = FUN_0c4bacbc();
    if ((iVar2 == 0) && (sVar1 != 0x84)) {
      func_0x0c4c91b0(uVar3);
    }
    else {
      func_0x0c4c8960(uVar3,1);
    }
    iVar2 = func_0x0c4c9578(uVar3);
    if (iVar2 != 0) {
      FUN_0c4d9390();
    }
    return;
  }
  FUN_0c130d20(6,0x2cbb9120,0x2cb7aa24,0x2cd2a0d0);
  return;
}


