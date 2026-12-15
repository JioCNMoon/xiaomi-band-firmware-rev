// FUN_0c6cec60 @ 0xc6cec60  (thumb)

void FUN_0c6cec60(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = func_0x0c596478();
  if (iVar1 < 1) {
    return;
  }
  FUN_0c6cd58c(param_1);
  iVar2 = iVar1 / *(int *)(param_1 + 0x98);
  iVar1 = iVar1 - *(int *)(param_1 + 0x98) * iVar2;
  if (iVar1 != 0) {
    iVar2 = iVar2 + 1;
  }
  bVar3 = *(short *)(param_1 + 0x8c0) != 2;
  if (bVar3) {
    iVar1 = 0x49;
  }
  if (!bVar3) {
    iVar1 = 100;
  }
  *(int *)(param_1 + 0xa0) = iVar2;
  FUN_0c89e7dc(param_1,*(int *)(param_1 + 0x94) * iVar1,
               (*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x90) + iVar2) * iVar1);
  func_0x0c5974f0(param_1);
  FUN_0c6cd804(param_1,0);
  (*(code *)0x2c4259)(param_1,0,0xff);
  return;
}


