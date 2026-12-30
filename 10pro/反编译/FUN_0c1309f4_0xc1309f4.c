// FUN_0c1309f4 @ 0xc1309f4  (thumb)

int FUN_0c1309f4(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    puVar1 = (undefined1 *)hClAb(iVar3);
    puVar2 = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
    }
    *param_1 = (int)puVar2;
  }
  return iVar3;
}


