// FUN_0c0667fe @ 0xc0667fe  (thumb)

int FUN_0c0667fe(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    puVar1 = (undefined1 *)FUN_0c0667dc(iVar3);
    puVar2 = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
    }
    *param_1 = (int)puVar2;
  }
  return iVar3;
}


