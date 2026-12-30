// FUN_0c451c2c @ 0xc451c2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c451c2c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  uVar1 = _FUN_0c451c54;
  puVar4 = (undefined1 *)(param_2 + -1);
  iVar2 = 0x41;
  do {
    puVar4 = puVar4 + 1;
    iVar3 = iVar2 + -2;
    FUN_0c13665c((param_1 + 0x41) - iVar2,iVar2,uVar1,*puVar4);
    iVar2 = iVar3;
  } while (iVar3 != 1);
  return;
}


