// phOsalNfc_ConsumeSemaphore_WithTimeout @ 0xc98116c  (thumb)

undefined4 phOsalNfc_ConsumeSemaphore_WithTimeout(int *param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  float fVar4;
  undefined8 uVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccef620,0x84b,0);
  }
  else if (((*param_1 == 5) || (*param_1 == 0x36)) && (param_3 != (float *)0x0)) {
    fVar4 = *param_3;
    if ((3.4028235e+38 < ABS(fVar4)) || (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4))) {
      fVar4 = 1000.0;
    }
    puVar2 = (uint *)(param_1 + 0x16);
    piVar1 = param_1;
    do {
      bVar3 = *puVar2 == 0x7fffffff;
      if (bVar3) {
        bVar3 = (bool)hasExclusiveAccess(puVar2);
        if (bVar3) {
          *puVar2 = *(uint *)(iRam200b8060 + 0x34);
        }
        piVar1 = (int *)(uint)!bVar3;
        bVar3 = piVar1 == (int *)0x0;
      }
    } while (((!bVar3) && (piVar1 = (int *)FUN_0ca67ca8(puVar2), (int)piVar1 < 0)) &&
            ((piVar1 == (int *)0xfffffffc || (piVar1 == (int *)0xffffff83))));
    param_1[0x1a] = (int)fVar4;
    ExclusiveAccess(puVar2);
    bVar3 = *puVar2 != (*puVar2 & 0x7fffffff);
    if (!bVar3) {
      *puVar2 = 0x7fffffff;
      piVar1 = (int *)0x0;
    }
    if (bVar3 || piVar1 != (int *)0x0) {
      FUN_0ca67ffc(puVar2);
    }
    uVar5 = FUN_0ca9d35c(fVar4);
    FUN_0c983d1c(0x2ce0f48c,0x2cceec18,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    return 0;
  }
  return 0xffffffea;
}


