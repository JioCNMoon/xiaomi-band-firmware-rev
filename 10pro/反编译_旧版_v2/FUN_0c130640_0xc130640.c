// FUN_0c130640 @ 0xc130640  (FUN_0c3a2658)

void FUN_0c130640(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)*param_1;
  do {
    puVar3 = puVar1;
    iVar2 = func_0x0c1242c4(*puVar3);
    puVar1 = puVar3 + 1;
  } while (iVar2 != 0);
  *param_1 = puVar3;
  return;
}


