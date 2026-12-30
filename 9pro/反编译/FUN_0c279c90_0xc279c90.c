// FUN_0c279c90 @ 0xc279c90  (thumb)

void FUN_0c279c90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if ((((*(char *)(param_1 + 8) == '\x1b') && (iVar2 = FUN_0c1c1298(), iVar2 != 0)) &&
      (*(int *)(iVar2 + 0x34) == 0x50000)) &&
     ((pbVar4 = *(byte **)(param_1 + 0xc), pbVar4 != (byte *)0x0 && (*(int *)(iVar2 + 0x10) != 0))))
  {
    iVar1 = 0;
    do {
      iVar3 = iVar1;
      if ((int)(uint)*pbVar4 <= iVar3) {
        return;
      }
    } while ((*(uint *)(pbVar4 + iVar3 * 8 + 4) < *(uint *)(iVar2 + 0x40)) &&
            (iVar1 = iVar3 + 1, iVar3 != *pbVar4 - 1));
    *(uint *)(*(int *)(iVar2 + 0x10) + 4) = *(uint *)(pbVar4 + iVar3 * 8 + 8) | 0xff000000;
  }
  return;
}


