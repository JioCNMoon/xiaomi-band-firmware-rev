// FUN_0c9b213c @ 0xc9b213c  (thumb)

int * FUN_0c9b213c(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  if (param_1[6] == 0) {
    param_2 = param_2 | 1;
  }
  param_1[4] = param_2;
  if ((param_2 & param_1[5]) != 0) {
    uVar5 = FUN_0ca47fd4();
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(int *)(iVar2 + 0x18) = iVar3;
    *(undefined4 *)(iVar2 + 4) = 0x1002;
    *(undefined4 *)(iVar2 + 8) = 6;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(uint *)(iVar2 + 0x10) = (uint)(iVar3 == 0);
    if ((-1 < iRam20120090 << 0x1f) && (iVar3 = FUN_0c9ca63c(0x20120090), iVar3 != 0)) {
      if ((-1 < iRam2012009c << 0x1f) && (iVar3 = FUN_0c9ca63c(0x2012009c), iVar3 != 0)) {
        FUN_0c9b687c(0x2011fc68,1);
        piRam201200a0 = (int *)0x201200a4;
        uRam201200a4 = 0x2011fc68;
        FUN_0c9ca6a0(0x2012009c);
      }
      iRam20120098 = *piRam201200a0;
      piVar4 = (int *)(iRam20120098 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piRam20120094 = (int *)0x20120098;
      FUN_0c9ca6a0(0x20120090);
    }
    piVar4 = (int *)(*piRam20120094 + 4);
    *(int *)(iVar2 + 0x1c) = *piRam20120094;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    return (int *)(iVar2 + 0x1c);
  }
  return param_1;
}


