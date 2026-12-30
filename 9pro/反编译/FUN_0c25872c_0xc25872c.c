// FUN_0c25872c @ 0xc25872c  (thumb)

void FUN_0c25872c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x200a6488;
  do {
    uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 4));
    iVar3 = iVar3 + 3;
    *(undefined4 *)(iVar2 + 8) = uVar1;
    iVar2 = iVar2 + 0xc;
  } while (iVar3 != 0x1e);
  return;
}


