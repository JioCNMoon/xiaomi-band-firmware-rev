// FUN_0c1502ec @ 0xc1502ec  (thumb)

int * FUN_0c1502ec(undefined4 param_1,uint *param_2,int *param_3,int param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  
  if (param_4 == -7) {
    *param_3 = *param_3 + 1;
    iVar12 = -7;
  }
  else {
    uVar13 = FUN_0c156764();
    iVar12 = (int)((ulonglong)uVar13 >> 0x20);
    param_3 = (int *)uVar13;
    if (iVar12 == 6) goto LAB_0c15030e;
  }
  uVar8 = param_3[1] & 0x7fffffff;
  piVar11 = param_3 + 4;
  if (*(char *)((int)param_3 + 7) < '\0') {
    uVar13 = FUN_0c14e8a0(param_1,uVar8 * 3,0);
    uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    if (iVar3 == 0) {
LAB_0c15030e:
      if (param_2 != (uint *)0x0) {
        *param_2 = 0;
      }
      return (int *)0x0;
    }
    pbVar10 = (byte *)(iVar3 + 0x10);
    iVar6 = 0;
    while (iVar6 < (int)uVar8) {
      uVar2 = *(ushort *)((int)piVar11 + iVar6 * 2);
      uVar5 = (uint)uVar2;
      iVar7 = iVar6 + 1;
      if (uVar5 < 0x80) {
        *pbVar10 = (byte)uVar2;
        pbVar10 = pbVar10 + 1;
        iVar6 = iVar7;
      }
      else {
        if ((((uVar5 - 0xd800 < 0x400) && (iVar7 < (int)uVar8)) && (param_5 == 0)) &&
           (uVar4 = (uint)*(ushort *)((int)piVar11 + iVar6 * 2 + 2), uVar4 - 0xdc00 < 0x400)) {
          iVar7 = iVar6 + 2;
          uVar5 = ((uVar5 & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
        }
        uVar13 = app_watchface_take_snapshot(pbVar10,uVar5);
        uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
        pbVar10 = pbVar10 + (int)uVar13;
        iVar6 = iVar7;
      }
    }
  }
  else {
    iVar6 = 0;
    for (iVar3 = iVar6; iVar3 < (int)uVar8; iVar3 = iVar3 + 1) {
      iVar6 = iVar6 + (uint)(*(byte *)((int)param_3 + iVar3 + 0x10) >> 7);
    }
    if (iVar6 == 0) {
      if (param_2 == (uint *)0x0) {
        return piVar11;
      }
      goto LAB_0c15038a;
    }
    iVar3 = FUN_0c14e8a0(param_1,iVar6 + uVar8,0);
    if (iVar3 == 0) goto LAB_0c15030e;
    pbVar10 = (byte *)(iVar3 + 0x10);
    for (uVar5 = 0; (int)uVar5 < (int)uVar8; uVar5 = uVar5 + 1) {
      bVar1 = *(byte *)((int)param_3 + uVar5 + 0x10);
      if (bVar1 < 0x80) {
        pbVar9 = pbVar10 + 1;
        *pbVar10 = bVar1;
      }
      else {
        pbVar9 = pbVar10 + 2;
        *pbVar10 = (byte)((int)(uint)bVar1 >> 6) | 0xc0;
        pbVar10[1] = bVar1 & 0x3f | 0x80;
      }
      pbVar10 = pbVar9;
    }
  }
  *pbVar10 = 0;
  piVar11 = (int *)(iVar3 + 0x10);
  *(uint *)(iVar3 + 4) =
       *(uint *)(iVar3 + 4) & 0x80000000 | (int)pbVar10 - (int)piVar11 & 0x7fffffffU;
  FUN_0c14c0d0(param_1,uVar5,param_3,iVar12);
  if (param_2 == (uint *)0x0) {
    return piVar11;
  }
  uVar8 = *(uint *)(iVar3 + 4) & 0x7fffffff;
LAB_0c15038a:
  *param_2 = uVar8;
  return piVar11;
}


