// FUN_0c172b74 @ 0xc172b74  (thumb)

float FUN_0c172b74(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  
  piVar7 = (int *)param_1[7];
  if (piVar7 == (int *)0x0) {
    return (float)param_1[10];
  }
  iVar6 = *piVar7;
  iVar5 = param_1[0x14];
  uVar8 = param_1[0xe];
  if (param_1[0x17] != 0) {
    if (iVar6 == 0x1fffffff) {
      iVar6 = (int)(float)param_1[0xc];
    }
    iVar2 = iVar5 - iVar6;
    if (iVar2 < 0) {
      iVar2 = iVar6 - iVar5;
    }
    iVar2 = iVar2 + 200;
    if (399 < iVar2) {
      iVar2 = 400;
    }
    uVar8 = uVar8 - param_1[0x15] & ~((int)(uVar8 - param_1[0x15]) >> 0x1f);
    if ((int)uVar8 < iVar2) {
      iVar2 = func_0x0c195d7c(uVar8 << 10,((int)uVar8 >> 0x1f) << 10 | uVar8 >> 0x16,iVar2,
                              iVar2 >> 0x1f);
      iVar2 = (0x400 - iVar2) * (0x400 - iVar2);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0x3ff;
      }
      lVar1 = (longlong)(0x400 - (iVar2 >> 10)) * (longlong)(iVar6 - iVar5);
      if (lVar1 < 0) {
        lVar1 = lVar1 + 0x3ff;
      }
      return (float)(longlong)
                    (int)(iVar5 + ((uint)lVar1 >> 10 | (int)((ulonglong)lVar1 >> 0x20) << 0x16));
    }
    goto LAB_0c172c7e;
  }
  iVar3 = param_1[0x16];
  iVar2 = (int)(uVar8 & ~((int)uVar8 >> 0x1f)) >> 3;
  iVar9 = piVar7[1];
  if (iVar3 < iVar2) {
    iVar4 = param_1[0x15];
    do {
      iVar5 = iVar5 + iVar4;
      iVar4 = ((100 - param_1[0x13]) * iVar4) / 100;
      iVar3 = iVar3 + 1;
      if (iVar4 == 0) break;
    } while (iVar2 != iVar3);
    param_1[0x14] = iVar5;
    param_1[0x15] = iVar4;
  }
  iVar3 = (int)(float)param_1[10];
  param_1[0x16] = iVar2;
  iVar5 = func_0x0c195d7c((int)((longlong)iVar9 * (longlong)iVar5),
                          (int)((ulonglong)((longlong)iVar9 * (longlong)iVar5) >> 0x20),0x1f400,0);
  iVar5 = iVar3 + iVar5;
  if (iVar6 == 0x1fffffff) {
    iVar6 = (int)(float)param_1[0xc];
    if (iVar9 < 0) {
      if (iVar6 <= iVar5) goto LAB_0c172d34;
    }
    else if (iVar5 <= iVar6) goto LAB_0c172d34;
    param_1[0x15] = 0;
    iVar5 = iVar6;
    goto LAB_0c172d34;
  }
  uVar10 = *param_1;
  if (iVar9 == 0) goto LAB_0c172ce6;
  if ((char)piVar7[5] == '\f') {
    iVar2 = FUN_0c141704(uVar10);
    if (-1 < iVar2) {
      iVar2 = FUN_0c141718(uVar10);
      goto joined_r0x0c172d52;
    }
  }
  else {
    iVar2 = FUN_0c14202c();
    if (-1 < iVar2) {
      iVar2 = FUN_0c142060(uVar10);
joined_r0x0c172d52:
      if (-1 < iVar2) {
        if (iVar9 < 1) {
          if (iVar6 <= iVar5) goto LAB_0c172d34;
        }
        else if (iVar5 <= iVar6) {
LAB_0c172d34:
          return (float)(longlong)iVar5;
        }
        param_1[0x14] = iVar5;
        param_1[0x15] = param_1[0xe];
        param_1[0x17] = 1;
        iVar6 = iVar5;
LAB_0c172c7e:
        return (float)(longlong)iVar6;
      }
    }
  }
  iVar3 = (int)(float)param_1[10];
  uVar8 = param_1[0xe];
LAB_0c172ce6:
  param_1[0x14] = iVar3;
  param_1[0x15] = uVar8;
  param_1[0x17] = 1;
  return (float)(longlong)iVar3;
}


