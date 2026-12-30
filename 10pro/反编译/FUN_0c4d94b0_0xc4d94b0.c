// FUN_0c4d94b0 @ 0xc4d94b0  (thumb)

void FUN_0c4d94b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  lVar4 = FUN_0c4ba58c(0);
  if (lVar4 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0xc);
    cVar1 = FUN_0c4ba58c(0);
    if (((cVar1 == '\x02') && (9 < *(byte *)(iVar2 + 8) - 1)) &&
       (lVar4 = FUN_0c4ba58c(10), lVar4 != 0x32c)) {
      func_0x0c4c91b0(uVar3,1);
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
  FUN_0c130d20(6,0x2cbb8e14,0x2cb7aa24,0x2cd2a0a8);
  return;
}


