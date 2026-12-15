// FUN_0cb02700 @ 0xcb02700  (thumb)

void FUN_0cb02700(uint param_1,uint param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  
  uVar4 = param_1;
LAB_0cb0270a:
  if (param_3 <= (int)param_2) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + param_2 * 2);
  iVar7 = param_3;
  uVar9 = param_2;
LAB_0cb02716:
  uVar3 = (ushort)uVar4;
  iVar6 = (int)(short)iVar7;
  if ((int)uVar9 < iVar6) goto code_r0x0cb0271c;
  goto LAB_0cb02726;
code_r0x0cb0271c:
  uVar3 = *(ushort *)(param_1 + 2 + (iVar7 + -1) * 2);
  uVar4 = (uint)uVar3;
  iVar7 = iVar7 + -1;
  if (uVar1 <= uVar4) goto LAB_0cb02716;
LAB_0cb02726:
  if ((int)uVar9 < iVar6) {
    uVar3 = *(ushort *)(param_1 + iVar6 * 2);
  }
  if ((int)uVar9 < iVar6) {
    *(ushort *)(param_1 + uVar9 * 2) = uVar3;
  }
  uVar4 = uVar9;
  puVar2 = (ushort *)(param_1 + uVar9 * 2);
  do {
    puVar8 = puVar2;
    uVar5 = uVar4;
    uVar9 = (uint)(short)uVar5;
    if (iVar6 <= (int)uVar9) break;
    uVar4 = uVar5 + 1;
    puVar2 = puVar8 + 1;
  } while ((uint)*puVar8 <= (uint)uVar1);
  if ((int)uVar9 < iVar6) {
    uVar4 = (uint)*puVar8;
    *(ushort *)(param_1 + iVar6 * 2) = *puVar8;
    iVar7 = iVar6;
    goto LAB_0cb02716;
  }
  *(ushort *)(param_1 + uVar9 * 2) = uVar1;
  FUN_0cb02700(param_1,param_2,(int)(short)((short)uVar5 + -1));
  uVar4 = (uVar5 & 0xffff) + 1;
  param_2 = (uint)(short)uVar4;
  goto LAB_0cb0270a;
}


