// FUN_0ca4ec34 @ 0xca4ec34  (thumb)

int FUN_0ca4ec34(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    puVar1 = (undefined1 *)FUN_0ca4ea0c(iVar3);
    puVar2 = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
    }
    *param_1 = (int)puVar2;
  }
  return iVar3;
}


