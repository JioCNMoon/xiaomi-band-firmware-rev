// FUN_0c5d4db8 @ 0xc5d4db8  (thumb)

void FUN_0c5d4db8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_0c5d4bf8();
  puVar3 = (undefined4 *)(param_1 + 0x30);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_0c54f34c(param_1,0x2cd80e48,iVar1);
    puVar3 = puVar3 + 1;
    *puVar3 = 0xffffffff;
    iVar1 = iVar2;
  } while (iVar2 != 6);
  return;
}


