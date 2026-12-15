// FUN_0c4d8184 @ 0xc4d8184  (thumb)

int * FUN_0c4d8184(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if (((param_1[0x12] == 0) && (uVar4 = (param_3 & 0xfffffffd | 8) - 1, uVar4 < 0x3c)) &&
     (*(int *)(uVar4 * 4 + 0x2cdb4774) != 0)) {
    iVar2 = FUN_0ca46f2c(param_2);
    param_1[0x12] = iVar2;
    if (iVar2 != 0) {
      param_1[0x20] = param_3 | 8;
      if ((-1 < (int)(param_3 << 0x1e)) ||
         (iVar2 = FUN_0ca47358(iVar2,0,2,param_3 << 0x1e,param_4), iVar2 == 0)) {
        uVar4 = 0;
        param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
        goto FUN_0c9b213c;
      }
      FUN_0ca47014(param_1[0x12]);
      param_1[0x12] = 0;
    }
  }
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  uVar4 = param_1[4] | 4;
FUN_0c9b213c:
  if (param_1[6] == 0) {
    uVar4 = uVar4 | 1;
  }
  param_1[4] = uVar4;
  if ((uVar4 & param_1[5]) != 0) {
    uVar6 = FUN_0ca47fd4();
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    iVar2 = (int)uVar6;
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
      piVar5 = (int *)(iRam20120098 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      piRam20120094 = (int *)0x20120098;
      FUN_0c9ca6a0(0x20120090);
    }
    piVar5 = (int *)(*piRam20120094 + 4);
    *(int *)(iVar2 + 0x1c) = *piRam20120094;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    return (int *)(iVar2 + 0x1c);
  }
  return param_1;
}


