//  @ 0xc4680b2  (thumb)

void FUN_0c4680b2(float param_1,float param_2,float param_3,char *param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined2 *puVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  undefined2 uVar12;
  char in_ZR;
  bool bVar13;
  longlong lVar14;
  
  if (in_ZR == '\0') {
    if (((*param_4 != '\0') && (param_4[1] != '\0')) &&
       (piVar7 = *(int **)(param_4 + 8), piVar7 != (int *)0x0)) {
      uVar4 = (uint)*(ushort *)((int)piVar7 + 0x12);
      puVar8 = *(undefined2 **)((int)piVar7 + 0x16);
      if (*(ushort *)(piVar7 + 4) <= uVar4) {
        func_0x0c3f4cf8(param_4,5);
        uVar4 = (uint)*(ushort *)((int)piVar7 + 0x12);
      }
      if (uVar4 == 0) {
        *piVar7 = param_6;
        piVar7[1] = param_7;
        *puVar8 = 0;
      }
      else {
        uVar3 = param_6 - piVar7[2];
        iVar11 = (int)uVar3 >> 0x1f;
        if ((int)((iVar11 + 1) - (uint)(uVar3 < 0xffff8000)) < 0 !=
            (SBORROW4(iVar11,-1) != SBORROW4(iVar11 + 1,(uint)(uVar3 < 0xffff8000)))) {
          iVar11 = -1;
          uVar3 = 0xffff8000;
        }
        if ((int)(uint)(uVar3 < 0x8000) <= iVar11) {
          uVar3 = 0x7fff;
        }
        puVar8[uVar4 * 8] = (short)uVar3;
      }
      piVar7[2] = param_6;
      piVar7[3] = param_7;
      lVar14 = func_0x0c486a7c((param_1 / 1000.0) * 6.871948e+10);
      iVar11 = (int)((ulonglong)lVar14 >> 0x20);
      sVar5 = 0xf;
      if (lVar14 < 0x1000000000) {
        lVar2 = lVar14;
        if (iVar11 == -0x11 || iVar11 + 0x11 < 0 != SCARRY4(iVar11,0x11)) {
          lVar2 = -0x1000000000;
        }
        iVar11 = (int)lVar2;
        sVar5 = (short)((ulonglong)lVar2 >> 0x20);
        if (lVar14 < 0) {
          bVar13 = iVar11 != 0;
          iVar11 = -iVar11;
          sVar5 = (0x2000 - sVar5) - (ushort)bVar13;
        }
      }
      else {
        iVar11 = -1;
      }
      puVar8[(uint)*(ushort *)((int)piVar7 + 0x12) * 8 + 2] = (short)iVar11;
      puVar8[(uint)*(ushort *)((int)piVar7 + 0x12) * 8 + 1] = (short)((uint)iVar11 >> 0x10);
      lVar14 = func_0x0c486a7c((param_2 / 1000.0) * 6.871948e+10);
      iVar11 = (int)((ulonglong)lVar14 >> 0x20);
      if (lVar14 < 0x1000000000) {
        lVar2 = lVar14;
        if (iVar11 == -0x11 || iVar11 + 0x11 < 0 != SCARRY4(iVar11,0x11)) {
          lVar2 = -0x1000000000;
        }
        iVar11 = (int)lVar2;
        if (lVar14 < 0) {
          bVar13 = iVar11 != 0;
          iVar11 = -iVar11;
          sVar5 = sVar5 + 0x4000;
          sVar9 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)bVar13) * 0x10;
        }
        else {
          sVar9 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xfff) << 4);
        }
      }
      else {
        sVar9 = 0xf0;
        iVar11 = -1;
      }
      puVar8[(uint)*(ushort *)((int)piVar7 + 0x12) * 8 + 4] = (short)iVar11;
      uVar10 = sVar9 + sVar5;
      puVar8[(uint)*(ushort *)((int)piVar7 + 0x12) * 8 + 3] = (short)((uint)iVar11 >> 0x10);
      lVar14 = func_0x0c486a7c((param_3 / 1000.0) * 6.871948e+10);
      iVar11 = (int)((ulonglong)lVar14 >> 0x20);
      if (lVar14 < 0x1000000000) {
        lVar2 = lVar14;
        if (iVar11 == -0x11 || iVar11 + 0x11 < 0 != SCARRY4(iVar11,0x11)) {
          lVar2 = -0x1000000000;
        }
        if (lVar14 < 0) {
          iVar11 = -(int)lVar2;
          sVar5 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
          uVar12 = (undefined2)iVar11;
          uVar10 = uVar10 ^ 0x8000;
          uVar6 = (undefined2)((uint)iVar11 >> 0x10);
        }
        else {
          sVar5 = (short)((int)((ulonglong)lVar2 >> 0x20) << 8);
          uVar12 = (undefined2)lVar2;
          uVar6 = (undefined2)((ulonglong)lVar2 >> 0x10);
        }
      }
      else {
        uVar6 = 0xffff;
        sVar5 = 0xf00;
        uVar12 = 0xffff;
      }
      puVar8[(uint)*(ushort *)((int)piVar7 + 0x12) * 8 + 6] = uVar12;
      puVar8[(uint)*(ushort *)((int)piVar7 + 0x12) * 8 + 5] = uVar6;
      uVar1 = *(ushort *)((int)piVar7 + 0x12);
      *(ushort *)((int)piVar7 + 0x12) = uVar1 + 1;
      puVar8[(uint)uVar1 * 8 + 7] = sVar5 + uVar10;
    }
    return;
  }
  return;
}


