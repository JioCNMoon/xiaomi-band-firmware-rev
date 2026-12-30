// FUN_0c697344 @ 0xc697344  (thumb)

undefined4 FUN_0c697344(float param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  ushort uVar1;
  longlong lVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  undefined2 *puVar10;
  uint uVar11;
  longlong lVar12;
  
  if (param_2 == (char *)0x0) {
    return 3;
  }
  if (*param_2 == '\0') {
    return 5;
  }
  if (param_2[1] == '\0') {
    return 6;
  }
  piVar9 = *(int **)(param_2 + 0x20);
  if (piVar9 == (int *)0x0) {
    uVar4 = 4;
  }
  else {
    uVar11 = (uint)*(ushort *)((int)piVar9 + 0x12);
    puVar10 = *(undefined2 **)((int)piVar9 + 0x16);
    if (*(ushort *)(piVar9 + 4) <= uVar11) {
      FUN_0c696588(param_2,0xf);
      uVar11 = (uint)*(ushort *)((int)piVar9 + 0x12);
    }
    if (uVar11 == 0) {
      *piVar9 = param_4;
      piVar9[1] = param_5;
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
    piVar9[2] = param_4;
    piVar9[3] = param_5;
    lVar12 = FUN_0c67e850((param_1 / 1e+08) * 1.4073749e+14);
    iVar8 = (int)((ulonglong)lVar12 >> 0x20);
    if (iVar8 < 0x8000) {
      lVar2 = lVar12;
      if (iVar8 < -0x8000) {
        lVar2 = -0x800000000000;
      }
      if (lVar12 < 0) {
        iVar8 = -(int)lVar2;
        uVar5 = (ushort)((-(int)((ulonglong)lVar2 >> 0x20) - (uint)((int)lVar2 != 0)) * 0x20000 >>
                        0x11);
        puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 3] = 0x8000;
        uVar7 = (undefined2)iVar8;
        uVar3 = (undefined2)((uint)iVar8 >> 0x10);
      }
      else {
        uVar7 = (undefined2)lVar2;
        uVar5 = (ushort)((ulonglong)lVar2 >> 0x20);
        uVar3 = (undefined2)((ulonglong)lVar2 >> 0x10);
      }
    }
    else {
      uVar3 = 0xffff;
      uVar5 = 0x7fff;
      uVar7 = 0xffff;
    }
    puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 2] = uVar7;
    puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 4 + 1] = uVar3;
    uVar4 = 0;
    uVar1 = *(ushort *)((int)piVar9 + 0x12);
    *(ushort *)((int)piVar9 + 0x12) = uVar1 + 1;
    puVar10[(uint)uVar1 * 4 + 3] = puVar10[(uint)uVar1 * 4 + 3] + uVar5;
  }
  return uVar4;
}


