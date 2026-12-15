// FUN_0ca2c5ac @ 0xca2c5ac  (thumb)

int FUN_0ca2c5ac(uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  if ((param_2 & 0xfffffb3f) == 0) {
    puVar1 = (uint *)FUN_0ca58054(0x30);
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
      puVar1[6] = param_1;
      *(char *)(puVar1 + 8) = (char)puVar1[8] + '\x01';
      puVar1[7] = 0;
      iVar2 = FUN_0ca0f260(0x200ee62c,param_2 | 3,0,0,puVar1,0);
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
      ExclusiveAccess(puVar1);
      bVar5 = *puVar1 != (*puVar1 & 0x7fffffff);
      iVar3 = iVar2;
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


