// FUN_0c2e70c4 @ 0xc2e70c4  (thumb)

void FUN_0c2e70c4(int *param_1,int param_2,int param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_2c;
  
  iVar7 = param_1[0xb72];
  iVar8 = param_1[0xb73];
  if ((*(char *)(param_1[0xb67] + 5) == '\0') || (*(char *)((int)param_1 + 0x2d91) != '\0')) {
    if ((param_2 == iVar7) && (param_3 == iVar8)) {
      return;
    }
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar5 = param_2 - iVar7;
  iVar6 = param_3 - iVar8;
  if (*(char *)(*param_1 + 0xec) != '\0') {
    iVar5 = iVar7 - param_2;
    iVar6 = iVar8 - param_3;
  }
  iVar4 = param_3;
  iVar11 = param_2;
  if (*(char *)((int)param_1 + 0x2d92) == '\0') goto LAB_0c2e7156;
  *(int *)(param_1[1] + 0x10) =
       *(int *)(param_1[1] + 0x10) +
       ((int)(short)((uint)(param_3 - iVar8) >> 0x10) * (int)(short)((uint)iVar7 >> 0x10) -
       (int)(short)((uint)(param_2 - iVar7) >> 0x10) * (int)(short)((uint)iVar8 >> 0x10));
  if (-1 < iVar5) {
    iVar7 = param_1[0xb72];
    iVar8 = param_1[0xb73];
    if (iVar6 < 0) {
      if (iVar5 == iVar6 * -2 || iVar5 + iVar6 * 2 < 0 != SBORROW4(iVar5,iVar6 * -2)) {
        iVar6 = -iVar6;
        iVar11 = param_1[0xb6a];
        iVar4 = param_1[0xb6b];
        if (iVar6 == iVar5 * 2 || iVar6 + iVar5 * -2 < 0 != SBORROW4(iVar6,iVar5 * 2)) {
          lVar1 = (longlong)iVar11 * -0xb332 +
                  (ulonglong)((int)((longlong)iVar11 * -0xb332 >> 0x3f) + 0x8000);
          uVar10 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          lVar1 = (longlong)iVar4 * 0x4ccd + (ulonglong)((iVar4 >> 0x1f) + 0x8000);
          uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          iVar7 = iVar7 + uVar10;
          iVar8 = iVar8 + uVar9;
          iVar4 = uVar9 + param_3;
          iVar11 = uVar10 + param_2;
        }
        else {
          iVar7 = iVar7 - iVar11;
          iVar8 = iVar8 + iVar4;
          iVar4 = param_3 + iVar4;
          iVar11 = param_2 - iVar11;
        }
      }
    }
    else if (iVar5 == iVar6 * 2 || iVar5 + iVar6 * -2 < 0 != SBORROW4(iVar5,iVar6 * 2)) {
      iVar11 = param_1[0xb6a];
      iVar4 = param_1[0xb6b];
      if (iVar6 == iVar5 * 2 || iVar6 + iVar5 * -2 < 0 != SBORROW4(iVar6,iVar5 * 2)) {
        lVar1 = (longlong)iVar11 * 0xb333 + (ulonglong)((iVar11 >> 0x1f) + 0x8000);
        uVar10 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        lVar1 = (longlong)iVar4 * 0x4ccd + (ulonglong)((iVar4 >> 0x1f) + 0x8000);
        uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        iVar7 = iVar7 + uVar10;
        iVar8 = iVar8 + uVar9;
        iVar4 = uVar9 + param_3;
        iVar11 = uVar10 + param_2;
      }
      else {
        iVar7 = iVar7 + iVar11;
        iVar8 = iVar8 + iVar4;
        iVar4 = param_3 + iVar4;
        iVar11 = param_2 + iVar11;
      }
    }
    goto LAB_0c2e7156;
  }
  iVar3 = param_1[0xb6b];
  iVar7 = param_1[0xb72];
  iVar8 = param_1[0xb73];
  iVar4 = -iVar5;
  if (iVar6 < 0) {
    if (iVar4 != iVar6 * -2 && iVar4 + iVar6 * 2 < 0 == SBORROW4(iVar4,iVar6 * -2))
    goto LAB_0c2e734a;
    iVar11 = param_1[0xb6a];
    if (iVar5 * 2 != iVar6 && -iVar6 + iVar5 * 2 < 0 == SBORROW4(-iVar6,iVar5 * -2)) {
      iVar7 = iVar7 - iVar11;
      iVar8 = iVar8 + iVar3;
      iVar4 = param_3 + iVar3;
      iVar11 = param_2 - iVar11;
      goto LAB_0c2e7156;
    }
    lVar1 = (longlong)iVar11 * -0xb332 +
            (ulonglong)((int)((longlong)iVar11 * -0xb332 >> 0x3f) + 0x8000);
    uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  else {
    if (iVar4 != iVar6 * 2 && iVar4 + iVar6 * -2 < 0 == SBORROW4(iVar4,iVar6 * 2)) {
LAB_0c2e734a:
      iVar8 = iVar8 + iVar3 * 2;
      iVar4 = param_3 + iVar3 * 2;
      goto LAB_0c2e7156;
    }
    iVar11 = param_1[0xb6a];
    if (iVar6 != iVar5 * -2 && iVar6 + iVar5 * 2 < 0 == SBORROW4(iVar6,iVar5 * -2)) {
      iVar7 = iVar7 + iVar11;
      iVar8 = iVar8 + iVar3;
      iVar4 = param_3 + iVar3;
      iVar11 = param_2 + iVar11;
      goto LAB_0c2e7156;
    }
    lVar1 = (longlong)iVar11 * 0xb333 + (ulonglong)((iVar11 >> 0x1f) + 0x8000);
    uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  lVar1 = (longlong)iVar3 * 0x1b333 + (ulonglong)((iVar3 >> 0x1f) + 0x8000);
  uVar10 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  iVar7 = iVar7 + uVar9;
  iVar8 = iVar8 + uVar10;
  iVar4 = param_3 + uVar10;
  iVar11 = uVar9 + param_2;
LAB_0c2e7156:
  iStack_54 = iVar7;
  iStack_50 = iVar8;
  if (*(char *)((int)param_1 + 0x2d93) != '\0') {
    uStack_2c = 1;
    iStack_4c = param_1[0xb74];
    iStack_48 = param_1[0xb75];
    if ((char)param_1[5] == '\0') {
      FUN_0c2e7434(param_1,param_1[0xb76],param_1[0xb77]);
    }
    FUN_0c2e2924(param_1,param_1 + 2,&iStack_44,iVar7,iVar8);
    (**(code **)param_1[1])((undefined4 *)param_1[1],&iStack_4c);
    param_1[0xb74] = iStack_44;
    param_1[0xb75] = iStack_40;
    param_1[0xb6e] = iVar7;
    param_1[0xb6f] = iVar8;
    *(undefined1 *)((int)param_1 + 0x2d93) = 0;
    *(undefined1 *)(param_1 + 0xb64) = 1;
    param_1[0xb70] = iVar11;
    param_1[0xb71] = iVar4;
  }
  if ((char)param_1[0xb78] != '\0') {
    iStack_4c = iVar11;
    iStack_48 = iVar4;
    FUN_0c2e3d68(param_1,param_1 + 2,&iStack_54,iVar11,iVar4,0);
  }
  *(undefined1 *)(param_1 + 0xb78) = 1;
  param_1[0xb79] = 2;
  param_1[0xb7a] = iStack_54;
  param_1[0xb7b] = iStack_50;
  param_1[0xb7c] = iVar11;
  param_1[0xb7d] = iVar4;
  if (bVar2) {
    FUN_0c2e4320(param_1 + 2,param_1[0xb65],param_1[0xb66],param_1[0xb67],param_1[0xb68],0);
  }
  param_1[0xb72] = param_2;
  param_1[0xb73] = param_3;
  return;
}


