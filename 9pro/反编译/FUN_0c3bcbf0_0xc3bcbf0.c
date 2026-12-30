// FUN_0c3bcbf0 @ 0xc3bcbf0  (thumb)

void FUN_0c3bcbf0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  while( true ) {
    uVar1 = interconnect_state_clear(param_1);
    if (uVar1 <= (uint)(int)sVar3) break;
    iVar2 = FUN_0c1c073c(param_1,(int)sVar3);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) << 0xd < 0)) {
      FUN_0c269430();
    }
    sVar3 = sVar3 + 1;
  }
  return;
}


