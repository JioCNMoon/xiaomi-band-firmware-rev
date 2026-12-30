// FUN_0c1c4f48 @ 0xc1c4f48  (thumb)

void FUN_0c1c4f48(int param_1,int param_2,int param_3,uint param_4)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  int iVar6;
  int unaff_r4;
  ushort uVar7;
  int unaff_r5;
  int unaff_r7;
  short unaff_r9;
  int iVar8;
  uint uVar5;
  
  while( true ) {
    *(undefined2 *)(param_3 + param_2 * 2) = *(undefined2 *)(param_1 + unaff_r5 * 2);
    puVar1 = (undefined1 *)(*(int *)(unaff_r4 + 4) + unaff_r5);
    unaff_r5 = unaff_r5 + -1;
    *(undefined1 *)(*(int *)(unaff_r4 + 4) + param_2) = *puVar1;
    param_2 = (int)(short)((short)param_2 + 1);
    if (unaff_r5 < 0) break;
    param_3 = *(int *)(unaff_r7 + 0x24);
    *(undefined2 *)(param_1 + param_2 * 2) = *(undefined2 *)(param_3 + unaff_r5 * 2);
  }
  uVar5 = param_4;
  if (0 < (int)param_4) {
    uVar5 = (param_4 & 0xffff) - 1;
  }
  sVar4 = (short)uVar5;
  if ((int)param_4 < 1) {
    sVar4 = 0;
  }
  iVar6 = 0;
  iVar3 = (int)(short)((short)param_4 + sVar4);
  **(undefined2 **)(unaff_r4 + 0xc) = 0;
  while (iVar8 = (int)unaff_r9, iVar6 < iVar3) {
    *(short *)(*(int *)(unaff_r4 + 0xc) + iVar8 * 2) = (short)iVar6;
    *(undefined2 *)(*(int *)(unaff_r4 + 8) + iVar8 * 2) = *(undefined2 *)(param_1 + iVar6 * 2);
    while ((*(short *)(*(int *)(unaff_r7 + 0x24) + iVar6 * 2) == iVar8 && (iVar6 < iVar3))) {
      uVar7 = *(ushort *)(param_1 + iVar6 * 2);
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 8) + iVar8 * 2);
      iVar6 = iVar6 + 1;
      if ((int)(uint)uVar2 <= (int)(short)uVar7) {
        uVar7 = uVar2;
      }
      *(ushort *)(*(int *)(unaff_r4 + 8) + iVar8 * 2) = uVar7;
    }
    unaff_r9 = unaff_r9 + 1;
  }
  FUN_0c1d99dc();
  return;
}


