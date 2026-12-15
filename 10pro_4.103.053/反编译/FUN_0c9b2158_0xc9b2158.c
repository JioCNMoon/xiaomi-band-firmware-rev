// FUN_0c9b2158 @ 0xc9b2158  (thumb)

int * FUN_0c9b2158(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 4) = 0x1002;
  *(undefined4 *)(param_1 + 8) = 6;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(uint *)(param_1 + 0x10) = (uint)(param_2 == 0);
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
  *(int *)(param_1 + 0x1c) = *piRam20120094;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return (int *)(param_1 + 0x1c);
}


