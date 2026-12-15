// FUN_0c2e25d4 @ 0xc2e25d4  (thumb)

uint FUN_0c2e25d4(int param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*(int *)(param_1 + 0x14) == 0) || (*(char *)(param_1 + 0xd) == '\0')) {
    lVar2 = (longlong)*(int *)(param_1 + 0x10) * (longlong)param_2;
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    return (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
  }
  iVar3 = param_1 + *(uint *)(param_1 + 0x18) * 0x14;
  uVar5 = *(uint *)(param_1 + 0x18);
  do {
    uVar4 = uVar5;
    if (*(int *)(param_1 + 0x14) - 1U <= uVar4) break;
    piVar1 = (int *)(iVar3 + 0x38);
    iVar3 = iVar3 + 0x14;
    uVar5 = uVar4 + 1;
  } while (*piVar1 <= param_2);
  if (uVar4 != 0) {
    iVar3 = param_1 + uVar4 * 0x14;
    do {
      piVar1 = (int *)(iVar3 + 0x24);
      iVar3 = iVar3 + -0x14;
      if (*piVar1 <= param_2) {
        *(uint *)(param_1 + 0x18) = uVar4;
        iVar3 = *(int *)(param_1 + uVar4 * 0x14 + 0x24);
        uVar5 = uVar4 << 2;
        goto LAB_0c2e2630;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  uVar4 = 0;
  iVar3 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar5 = uVar4;
  if (param_2 < iVar3) {
    lVar2 = (longlong)*(int *)(param_1 + 0x10) * (longlong)(param_2 - iVar3);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    return ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) +
           *(int *)(param_1 + 0x28);
  }
LAB_0c2e2630:
  param_1 = param_1 + (uVar5 + uVar4) * 4;
  lVar2 = (longlong)*(int *)(param_1 + 0x2c) * (longlong)(param_2 - iVar3);
  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
  return *(int *)(param_1 + 0x28) +
         ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
}


