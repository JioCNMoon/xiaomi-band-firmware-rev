// phOsalNfc_ConsumeSemaphore_WithTimeout @ 0xc98116d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 phOsalNfc_ConsumeSemaphore_WithTimeout(int *param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  bool bVar4;
  float fVar5;
  undefined8 uVar6;
  
  piVar1 = _DAT_0c981240;
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c98124c,0x84b,0);
  }
  else if (((*param_1 == 5) || (*param_1 == 0x36)) && (param_3 != (float *)0x0)) {
    fVar5 = *param_3;
    if ((fRam0c981238 < ABS(fVar5)) || (fVar5 <= 0.0)) {
      fVar5 = fRam0c98123c;
    }
    puVar3 = (uint *)(param_1 + 0x16);
    piVar2 = param_1;
    do {
      bVar4 = false;
      if (*puVar3 == 0x7fffffff) {
        bVar4 = (bool)hasExclusiveAccess(puVar3);
        if (bVar4) {
          *puVar3 = *(uint *)(*piVar1 + 0x34);
        }
        piVar2 = (int *)(uint)!bVar4;
        bVar4 = piVar2 == (int *)0x0;
      }
    } while (((!bVar4) && (piVar2 = (int *)func_0x0ca67ca8(puVar3), (int)piVar2 < 0)) &&
            ((piVar2 == (int *)0xfffffffc || (piVar2 == (int *)0xffffff83))));
    param_1[0x1a] = (int)fVar5;
    ExclusiveAccess(puVar3);
    bVar4 = *puVar3 != (*puVar3 & 0x7fffffff);
    if (!bVar4) {
      *puVar3 = 0x7fffffff;
      piVar2 = (int *)0x0;
    }
    if (bVar4 || piVar2 != (int *)0x0) {
      func_0x0ca67ffc(puVar3);
    }
    uVar6 = func_0x0ca9d35c(fVar5);
    func_0x0c983d1c(_DAT_0c981244,_DAT_0c981248,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    return 0;
  }
  return 0xffffffea;
}


