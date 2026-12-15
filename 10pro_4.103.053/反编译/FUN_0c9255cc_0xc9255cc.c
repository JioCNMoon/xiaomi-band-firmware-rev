// FUN_0c9255cc @ 0xc9255cc  (thumb)

void FUN_0c9255cc(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *(byte *)(param_2 + 8);
  iVar2 = FUN_0c925c80();
  iVar5 = *(int *)(param_1 + 0x78);
  iVar4 = *(int *)(iVar2 + 0x84);
  iVar2 = FUN_0c925c80();
  if (iVar4 != *(int *)(iVar2 + 0x84)) {
    FUN_0ca4ef40(4,0,0x2cca6e48,0x2ccde280,0x2ce0ad90);
    return;
  }
  *(byte *)(iVar5 + 0x170) = bVar1;
  FUN_0ca4ef40(6,0,0x2ccde448,0x2ccde280,0x2ce0ad90);
  pcVar3 = *(code **)(iVar5 + 0x1c);
  if (pcVar3 == (code *)0x0) {
    FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,0x2ce0ad90);
  }
  else {
    iVar2 = (*pcVar3)(bVar1 ^ 1,iVar4);
    if (iVar2 != 0) {
      FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,0x2ce0ad90);
      return;
    }
  }
  return;
}


