// FUN_0c1c1cbc @ 0xc1c1cbc  (thumb)

void FUN_0c1c1cbc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = puRam200bf320;
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)((int)puVar2 + iRam200bf31c + 4);
    if ((param_1 == 0) || (iVar1 = func_0x0c434c78(param_1,*puVar2), iVar1 == 0)) {
      FUN_0c1d8498(*puVar2);
      FUN_0c1d7ece(0x200bf31c,puVar2);
      FUN_0c1d8498(puVar2);
    }
  }
  return;
}


