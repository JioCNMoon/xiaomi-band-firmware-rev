// FUN_0c696d60 @ 0xc696d60  (thumb)

undefined4
FUN_0c696d60(float param_1,float param_2,float param_3,char *param_4,undefined4 param_5,int param_6,
            int param_7)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  int *piVar11;
  ushort uVar12;
  undefined2 *puVar13;
  bool bVar14;
  longlong lVar15;
  
  if (param_4 == (char *)0x0) {
    return 3;
  }
  if (*param_4 != '\0') {
    if (param_4[1] != '\0') {
      piVar11 = *(int **)(param_4 + 8);
      if (piVar11 == (int *)0x0) {
        uVar3 = 4;
      }
      else {
        uVar8 = (uint)*(ushort *)((int)piVar11 + 0x12);
        puVar13 = *(undefined2 **)((int)piVar11 + 0x16);
        if (*(ushort *)(piVar11 + 4) <= uVar8) {
          FUN_0c696588(param_4,5);
          uVar8 = (uint)*(ushort *)((int)piVar11 + 0x12);
        }
        if (uVar8 == 0) {
          *piVar11 = param_6;
          piVar11[1] = param_7;
          *puVar13 = 0;
        }
        else {
          uVar5 = param_6 - piVar11[2];
          iVar10 = (int)uVar5 >> 0x1f;
          if ((int)((iVar10 + 1) - (uint)(uVar5 < 0xffff8000)) < 0 !=
              (SBORROW4(iVar10,-1) != SBORROW4(iVar10 + 1,(uint)(uVar5 < 0xffff8000)))) {
            iVar10 = -1;
            uVar5 = 0xffff8000;
          }
          if ((int)(uint)(uVar5 < 0x8000) <= iVar10) {
            uVar5 = 0x7fff;
          }
          puVar13[uVar8 * 8] = (short)uVar5;
        }
        piVar11[2] = param_6;
        piVar11[3] = param_7;
        lVar15 = FUN_0c67e850((param_1 / 1000.0) * 6.871948e+10);
        iVar10 = (int)((ulonglong)lVar15 >> 0x20);
        sVar7 = 0xf;
        if (lVar15 < 0x1000000000) {
          lVar2 = lVar15;
          if (iVar10 == -0x11 || iVar10 + 0x11 < 0 != SCARRY4(iVar10,0x11)) {
            lVar2 = -0x1000000000;
          }
          iVar10 = (int)lVar2;
          sVar7 = (short)((ulonglong)lVar2 >> 0x20);
          if (lVar15 < 0) {
            bVar14 = iVar10 != 0;
            iVar10 = -iVar10;
            sVar7 = (0x2000 - sVar7) - (ushort)bVar14;
          }
        }
        else {
          iVar10 = -1;
        }
        puVar13[(uint)*(ushort *)((int)piVar11 + 0x12) * 8 + 2] = (short)iVar10;
        puVar13[(uint)*(ushort *)((int)piVar11 + 0x12) * 8 + 1] = (short)((uint)iVar10 >> 0x10);
        lVar15 = FUN_0c67e850((param_2 / 1000.0) * 6.871948e+10);
        iVar10 = (int)((ulonglong)lVar15 >> 0x20);
        if (lVar15 < 0x1000000000) {
          lVar2 = lVar15;
          if (iVar10 == -0x11 || iVar10 + 0x11 < 0 != SCARRY4(iVar10,0x11)) {
            lVar2 = -0x1000000000;
          }
          iVar10 = (int)lVar2;
          if (lVar15 < 0) {
            bVar14 = iVar10 != 0;
            iVar10 = -iVar10;
            sVar7 = sVar7 + 0x4000;
            sVar6 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)bVar14) * 0x10;
          }
          else {
            sVar6 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xfff) << 4);
          }
        }
        else {
          sVar6 = 0xf0;
          iVar10 = -1;
        }
        uVar12 = sVar7 + sVar6;
        puVar13[(uint)*(ushort *)((int)piVar11 + 0x12) * 8 + 4] = (short)iVar10;
        puVar13[(uint)*(ushort *)((int)piVar11 + 0x12) * 8 + 3] = (short)((uint)iVar10 >> 0x10);
        lVar15 = FUN_0c67e850((param_3 / 1000.0) * 6.871948e+10);
        iVar10 = (int)((ulonglong)lVar15 >> 0x20);
        if (lVar15 < 0x1000000000) {
          lVar2 = lVar15;
          if (iVar10 == -0x11 || iVar10 + 0x11 < 0 != SCARRY4(iVar10,0x11)) {
            lVar2 = -0x1000000000;
          }
          if (lVar15 < 0) {
            iVar10 = -(int)lVar2;
            sVar7 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
            uVar4 = (undefined2)iVar10;
            uVar12 = uVar12 ^ 0x8000;
            uVar9 = (undefined2)((uint)iVar10 >> 0x10);
          }
          else {
            sVar7 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xff) << 8);
            uVar4 = (undefined2)lVar2;
            uVar9 = (undefined2)((ulonglong)lVar2 >> 0x10);
          }
        }
        else {
          uVar9 = 0xffff;
          sVar7 = 0xf00;
          uVar4 = 0xffff;
        }
        uVar3 = 0;
        puVar13[(uint)*(ushort *)((int)piVar11 + 0x12) * 8 + 6] = uVar4;
        puVar13[(uint)*(ushort *)((int)piVar11 + 0x12) * 8 + 5] = uVar9;
        uVar1 = *(ushort *)((int)piVar11 + 0x12);
        *(ushort *)((int)piVar11 + 0x12) = uVar1 + 1;
        puVar13[(uint)uVar1 * 8 + 7] = uVar12 + sVar7;
      }
      return uVar3;
    }
    return 6;
  }
  return 5;
}


