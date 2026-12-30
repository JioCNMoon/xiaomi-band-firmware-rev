// FUN_0c467c1c @ 0xc467c1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c467c1c(float param_1,char *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  undefined2 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  undefined2 *puVar10;
  uint uVar11;
  int unaff_r8;
  longlong lVar12;
  
  if (((*param_2 != '\0') && (param_2[1] != '\0')) &&
     (piVar9 = *(int **)(param_2 + 0x20), piVar9 != (int *)0x0)) {
    uVar11 = (uint)*(ushort *)((int)piVar9 + 0x12);
    puVar10 = *(undefined2 **)((int)piVar9 + 0x16);
    if (*(ushort *)(piVar9 + 4) <= uVar11) {
      FUN_0c3f4cf8(param_2,0xf);
      uVar11 = (uint)*(ushort *)((int)piVar9 + 0x12);
    }
    if (uVar11 == 0) {
      *piVar9 = param_4;
      piVar9[1] = unaff_r8;
      *puVar10 = 0;
    }
    else {
      uVar6 = param_4 - piVar9[2];
      iVar8 = (int)uVar6 >> 0x1f;
      if ((int)((iVar8 + 1) - (uint)(uVar6 < 0xffff8000)) < 0 !=
          (SBORROW4(iVar8,-1) != SBORROW4(iVar8 + 1,(uint)(uVar6 < 0xffff8000)))) {
        iVar8 = -1;
        uVar6 = 0xffff8000;
      }
      if ((int)(uint)(uVar6 < 0x8000) <= iVar8) {
        uVar6 = 0x7fff;
      }
      puVar10[uVar11 * 4] = (short)uVar6;
    }
    param_1 = param_1 / _FUN_0c467d1c;
    piVar9[2] = param_4;
    piVar9[3] = unaff_r8;
    lVar12 = FUN_0c486a7c(param_1 * 1.4073749e+14);
    iVar8 = (int)((ulonglong)lVar12 >> 0x20);
    if (iVar8 < 0x8000) {
      lVar3 = lVar12;
      if (iVar8 < -0x8000) {
        lVar3 = 0;
      }
      iVar8 = (int)((ulonglong)lVar3 >> 0x20);
      if (lVar12 < 0) {
        iVar2 = -(int)lVar3;
        uVar5 = (ushort)((-iVar8 - (uint)((int)lVar3 != 0)) * 0x20000 >> 0x11);
        puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 3] = 0x8000;
        uVar7 = (undefined2)iVar2;
        uVar4 = (undefined2)((uint)iVar2 >> 0x10);
      }
      else {
        uVar7 = (undefined2)lVar3;
        uVar5 = (ushort)((uint)(iVar8 << 0x11) >> 0x11);
        uVar4 = (undefined2)((ulonglong)lVar3 >> 0x10);
      }
    }
    else {
      uVar4 = 0xffff;
      uVar5 = 0x7fff;
      uVar7 = 0xffff;
    }
    puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 2] = uVar7;
    puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 1] = uVar4;
    uVar1 = *(ushort *)((int)piVar9 + 0x12);
    *(ushort *)((int)piVar9 + 0x12) = uVar1 + 1;
    puVar10[(uint)uVar1 * 4 + 3] = puVar10[(uint)uVar1 * 4 + 3] + uVar5;
  }
  return;
}


