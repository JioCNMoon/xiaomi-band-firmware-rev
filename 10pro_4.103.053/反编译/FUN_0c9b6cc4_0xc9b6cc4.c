// FUN_0c9b6cc4 @ 0xc9b6cc4  (thumb)

int * FUN_0c9b6cc4(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if ((-1 < iRam20120090 << 0x1f) && (iVar2 = FUN_0c9ca63c(0x20120090), iVar2 != 0)) {
    if ((-1 < iRam2012009c << 0x1f) && (iVar2 = FUN_0c9ca63c(0x2012009c), iVar2 != 0)) {
      FUN_0c9b687c(0x2011fc68,1);
      piRam201200a0 = (int *)0x201200a4;
      uRam201200a4 = 0x2011fc68;
      FUN_0c9ca6a0(0x2012009c);
    }
    iRam20120098 = *piRam201200a0;
    piVar3 = (int *)(iRam20120098 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piRam20120094 = (int *)0x20120098;
    FUN_0c9ca6a0(0x20120090);
  }
  piVar3 = (int *)(*piRam20120094 + 4);
  *param_1 = *piRam20120094;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return param_1;
}


