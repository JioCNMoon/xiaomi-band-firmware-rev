// FUN_0c467c08 @ 0xc467c08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c467c08(float param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  longlong lVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined4 in_pc;
  char in_ZR;
  longlong lVar12;
  
  *(short *)param_2 = (short)param_2;
  iVar7 = VectorTableLookup(param_2,in_pc,1);
  if (in_ZR != '\0') {
    return;
  }
  if (((*param_2 != '\0') && (param_2[1] != '\0')) &&
     (piVar9 = *(int **)(param_2 + 0x20), piVar9 != (int *)0x0)) {
    uVar11 = (uint)*(ushort *)((int)piVar9 + 0x12);
    puVar10 = *(undefined2 **)((int)piVar9 + 0x16);
    if (*(ushort *)(piVar9 + 4) <= uVar11) {
      FUN_0c3f4cf8(param_2,0xf);
      uVar11 = (uint)*(ushort *)((int)piVar9 + 0x12);
    }
    if (uVar11 == 0) {
      *piVar9 = iVar7;
      piVar9[1] = param_5;
      *puVar10 = 0;
    }
    else {
      uVar5 = iVar7 - piVar9[2];
      iVar8 = (int)uVar5 >> 0x1f;
      if ((int)((iVar8 + 1) - (uint)(uVar5 < 0xffff8000)) < 0 !=
          (SBORROW4(iVar8,-1) != SBORROW4(iVar8 + 1,(uint)(uVar5 < 0xffff8000)))) {
        iVar8 = -1;
        uVar5 = 0xffff8000;
      }
      if ((int)(uint)(uVar5 < 0x8000) <= iVar8) {
        uVar5 = 0x7fff;
      }
      puVar10[uVar11 * 4] = (short)uVar5;
    }
    param_1 = param_1 / _FUN_0c467d1c;
    piVar9[2] = iVar7;
    piVar9[3] = param_5;
    lVar12 = FUN_0c486a7c(param_1 * 1.4073749e+14);
    iVar7 = (int)((ulonglong)lVar12 >> 0x20);
    if (iVar7 < 0x8000) {
      lVar2 = lVar12;
      if (iVar7 < -0x8000) {
        lVar2 = 0;
      }
      iVar7 = (int)((ulonglong)lVar2 >> 0x20);
      if (lVar12 < 0) {
        iVar8 = -(int)lVar2;
        uVar4 = (ushort)((-iVar7 - (uint)((int)lVar2 != 0)) * 0x20000 >> 0x11);
        puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 3] = 0x8000;
        uVar6 = (undefined2)iVar8;
        uVar3 = (undefined2)((uint)iVar8 >> 0x10);
      }
      else {
        uVar6 = (undefined2)lVar2;
        uVar4 = (ushort)((uint)(iVar7 << 0x11) >> 0x11);
        uVar3 = (undefined2)((ulonglong)lVar2 >> 0x10);
      }
    }
    else {
      uVar3 = 0xffff;
      uVar4 = 0x7fff;
      uVar6 = 0xffff;
    }
    puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 2] = uVar6;
    puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 1] = uVar3;
    uVar1 = *(ushort *)((int)piVar9 + 0x12);
    *(ushort *)((int)piVar9 + 0x12) = uVar1 + 1;
    puVar10[(uint)uVar1 * 4 + 3] = puVar10[(uint)uVar1 * 4 + 3] + uVar4;
  }
  return;
}


