// FUN_0c2e2a0c @ 0xc2e2a0c  (thumb)

void FUN_0c2e2a0c(int *param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6,
                 uint *param_7)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_5 - param_3;
  iVar5 = param_4 - param_2;
  if (*(char *)(*param_1 + 0xec) != '\0') {
    iVar5 = param_2 - param_4;
    iVar4 = param_3 - param_5;
  }
  *param_7 = 0;
  *param_6 = 0;
  if (*(char *)((int)param_1 + 0x2d92) == '\0') {
    return;
  }
  *(int *)(param_1[1] + 0x10) =
       *(int *)(param_1[1] + 0x10) +
       ((int)(short)((uint)(param_5 - param_3) >> 0x10) * (int)(short)((uint)param_2 >> 0x10) -
       (int)(short)((uint)(param_4 - param_2) >> 0x10) * (int)(short)((uint)param_3 >> 0x10));
  if (iVar5 < 0) {
    iVar1 = -iVar5;
    if (-1 < iVar4) {
      if (iVar1 != iVar4 * 2 && iVar1 + iVar4 * -2 < 0 == SBORROW4(iVar1,iVar4 * 2)) {
LAB_0c2e2b7e:
        *param_6 = 0;
        *param_7 = param_1[0xb6b] << 1;
        return;
      }
      uVar3 = param_1[0xb6a];
      if (iVar4 == iVar5 * -2 || iVar4 + iVar5 * 2 < 0 != SBORROW4(iVar4,iVar5 * -2)) {
        iVar4 = 0xb333;
LAB_0c2e2aae:
        lVar2 = (longlong)(int)uVar3 * (longlong)iVar4 +
                (ulonglong)((int)((longlong)(int)uVar3 * (longlong)iVar4 >> 0x3f) + 0x8000);
        *param_6 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        lVar2 = (longlong)param_1[0xb6b] * 0x1b333 + (ulonglong)((param_1[0xb6b] >> 0x1f) + 0x8000);
        *param_7 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        return;
      }
      goto LAB_0c2e2b16;
    }
    if (iVar1 != iVar4 * -2 && iVar1 + iVar4 * 2 < 0 == SBORROW4(iVar1,iVar4 * -2))
    goto LAB_0c2e2b7e;
    iVar4 = -iVar4;
    uVar3 = param_1[0xb6a];
    if (iVar4 == iVar5 * -2 || iVar4 + iVar5 * 2 < 0 != SBORROW4(iVar4,iVar5 * -2)) {
      iVar4 = -0xb332;
      goto LAB_0c2e2aae;
    }
  }
  else {
    if (-1 < iVar4) {
      if (iVar5 == iVar4 * 2 || iVar5 + iVar4 * -2 < 0 != SBORROW4(iVar5,iVar4 * 2)) {
        uVar3 = param_1[0xb6a];
        if (iVar4 != iVar5 * 2 && iVar4 + iVar5 * -2 < 0 == SBORROW4(iVar4,iVar5 * 2)) {
          *param_6 = uVar3;
          *param_7 = param_1[0xb6b];
          return;
        }
        lVar2 = (longlong)(int)uVar3 * 0xb333 + (ulonglong)(((int)uVar3 >> 0x1f) + 0x8000);
        *param_6 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        lVar2 = (longlong)param_1[0xb6b] * 0x4ccd + (ulonglong)((param_1[0xb6b] >> 0x1f) + 0x8000);
        *param_7 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        return;
      }
LAB_0c2e2aee:
      *param_6 = 0;
      *param_7 = 0;
      return;
    }
    if (iVar5 != iVar4 * -2 && iVar5 + iVar4 * 2 < 0 == SBORROW4(iVar5,iVar4 * -2))
    goto LAB_0c2e2aee;
    iVar4 = -iVar4;
    uVar3 = param_1[0xb6a];
    if (iVar4 == iVar5 * 2 || iVar4 + iVar5 * -2 < 0 != SBORROW4(iVar4,iVar5 * 2)) {
      lVar2 = (longlong)(int)uVar3 * -0xb332 +
              (ulonglong)((int)((longlong)(int)uVar3 * -0xb332 >> 0x3f) + 0x8000);
      *param_6 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
      lVar2 = (longlong)param_1[0xb6b] * 0x4ccd + (ulonglong)((param_1[0xb6b] >> 0x1f) + 0x8000);
      *param_7 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
      return;
    }
  }
  uVar3 = -uVar3;
LAB_0c2e2b16:
  *param_6 = uVar3;
  *param_7 = param_1[0xb6b];
  return;
}


