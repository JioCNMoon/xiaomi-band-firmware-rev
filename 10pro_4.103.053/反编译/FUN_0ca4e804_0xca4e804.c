// FUN_0ca4e804 @ 0xca4e804  (thumb)

void FUN_0ca4e804(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)*param_1;
  do {
    puVar3 = puVar1;
    iVar2 = FUN_0ca3e14c(*puVar3);
    puVar1 = puVar3 + 1;
  } while (iVar2 != 0);
  *param_1 = puVar3;
  return;
}


