// FUN_0c3bc5c6 @ 0xc3bc5c6  (thumb)

int FUN_0c3bc5c6(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  uVar1 = interconnect_state_clear();
  sVar4 = 0;
  while( true ) {
    if (uVar1 <= (uint)(int)sVar4) {
      return 0;
    }
    iVar2 = FUN_0c1c073c(param_1);
    if (iVar2 == 0) break;
    iVar3 = FUN_0c468b4c(*(undefined4 *)(iVar2 + 0x1c));
    sVar4 = sVar4 + 1;
    if (iVar3 == 0) {
      return iVar2;
    }
  }
  return 0;
}


