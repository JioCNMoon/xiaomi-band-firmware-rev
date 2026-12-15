// FUN_0ca2ca58 @ 0xca2ca58  (thumb)

int FUN_0ca2ca58(uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  if (((param_1 - 1 < 2) || (param_1 == 5)) && ((param_2 & 0xfffffbbf) == 0)) {
    puVar1 = (uint *)FUN_0ca58054(0x60);
    if (puVar1 == (uint *)0x0) {
      iVar2 = 0xc;
    }
    else {
      FUN_0ca42574();
      do {
        bVar5 = *puVar1 == 0x7fffffff;
        if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar1), bVar5)) {
          *puVar1 = *(uint *)(iRam200b8060 + 0x34);
        }
      } while (((!bVar5) && (iVar2 = FUN_0ca67ca8(puVar1), iVar2 < 0)) &&
              ((iVar2 == -4 || (iVar2 == -0x7d))));
      puVar1[5] = param_1;
      *(char *)(puVar1 + 0x10) = (char)puVar1[0x10] + '\x01';
      iVar2 = FUN_0ca0f260(0x200ee654,param_2 | 1,0,0,puVar1,0);
      if (-1 < iVar2) {
        ExclusiveAccess(puVar1);
        bVar5 = *puVar1 == (*puVar1 & 0x7fffffff);
        iVar3 = iVar2;
        if (bVar5) {
          *puVar1 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar5 && iVar3 == 0) {
          return iVar2;
        }
        FUN_0ca67ffc(puVar1);
        return iVar2;
      }
      if (puVar1[0x11] != 0) {
        FUN_0ca61708(puVar1 + 0x11);
        puVar1[0x11] = 0;
      }
      iVar3 = FUN_0ca6c034(puVar1 + 8);
      ExclusiveAccess(puVar1);
      bVar5 = *puVar1 != (*puVar1 & 0x7fffffff);
      if (!bVar5) {
        *puVar1 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar5 || iVar3 != 0) {
        FUN_0ca67ffc(puVar1);
      }
      FUN_0ca67c64(puVar1);
      FUN_0ca57f88(puVar1);
      iVar2 = -iVar2;
    }
  }
  else {
    iVar2 = 0x16;
  }
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar2;
  return -1;
}


