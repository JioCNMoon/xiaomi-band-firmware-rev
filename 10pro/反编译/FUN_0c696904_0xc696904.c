// FUN_0c696904 @ 0xc696904  (thumb)

undefined4
FUN_0c696904(float param_1,float param_2,float param_3,char *param_4,undefined4 param_5,int param_6,
            int param_7)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  undefined2 *puVar12;
  int iVar13;
  
  if (param_4 == (char *)0x0) {
    return 3;
  }
  if (*param_4 == '\0') {
    return 5;
  }
  if (param_4[1] == '\0') {
    return 6;
  }
  piVar11 = *(int **)(param_4 + 4);
  if (piVar11 == (int *)0x0) {
    uVar2 = 4;
  }
  else {
    uVar10 = (uint)*(ushort *)((int)piVar11 + 0x12);
    puVar12 = *(undefined2 **)((int)piVar11 + 0x16);
    if (*(ushort *)(piVar11 + 4) <= uVar10) {
      FUN_0c696588(param_4,4);
      uVar10 = (uint)*(ushort *)((int)piVar11 + 0x12);
    }
    if (uVar10 == 0) {
      *piVar11 = param_6;
      piVar11[1] = param_7;
      *puVar12 = 0;
    }
    else {
      uVar7 = param_6 - piVar11[2];
      iVar13 = (int)uVar7 >> 0x1f;
      if ((int)((iVar13 + 1) - (uint)(uVar7 < 0xffff8000)) < 0 !=
          (SBORROW4(iVar13,-1) != SBORROW4(iVar13 + 1,(uint)(uVar7 < 0xffff8000)))) {
        iVar13 = -1;
        uVar7 = 0xffff8000;
      }
      if ((int)(uint)(uVar7 < 0x8000) <= iVar13) {
        uVar7 = 0x7fff;
      }
      puVar12[uVar10 * 5] = (short)uVar7;
    }
    iVar13 = FPToFixed(param_1 / 9.8,0x20,0x20,0x11,0,3);
    piVar11[2] = param_6;
    piVar11[3] = param_7;
    if (iVar13 < 0x100000) {
      iVar4 = -0x100000;
      if (-0x100000 < iVar13) {
        iVar4 = iVar13;
      }
      if (iVar13 < 0) {
        sVar8 = (short)((uint)-iVar4 >> 0x10) + 0x2000;
        uVar3 = (undefined2)-iVar4;
      }
      else {
        uVar3 = (undefined2)iVar4;
        sVar8 = (short)((uint)iVar4 >> 0x10);
      }
    }
    else {
      sVar8 = 0xf;
      uVar3 = 0xffff;
    }
    iVar13 = FPToFixed(param_2 / 9.8,0x20,0x20,0x11,0,3);
    puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 5 + 1] = uVar3;
    if (iVar13 < 0x100000) {
      iVar4 = -0x100000;
      if (-0x100000 < iVar13) {
        iVar4 = iVar13;
      }
      if (iVar13 < 0) {
        iVar4 = -iVar4;
      }
      uVar3 = (undefined2)iVar4;
      if (iVar13 < 0) {
        sVar8 = sVar8 + 0x4000;
      }
      sVar5 = (short)((iVar4 >> 0x10 & 0xfffU) << 4);
    }
    else {
      sVar5 = 0xf0;
      uVar3 = 0xffff;
    }
    iVar13 = FPToFixed(param_3 / 9.8,0x20,0x20,0x11,0,3);
    uVar9 = sVar8 + sVar5;
    puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 5 + 2] = uVar3;
    if (iVar13 < 0x100000) {
      iVar4 = -0x100000;
      if (-0x100000 < iVar13) {
        iVar4 = iVar13;
      }
      if (iVar13 < 0) {
        uVar3 = (undefined2)-iVar4;
        uVar9 = uVar9 ^ 0x8000;
        uVar6 = (ushort)((uint)-iVar4 >> 8) & 0xff00;
      }
      else {
        uVar3 = (undefined2)iVar4;
        uVar6 = (ushort)((uint)iVar4 >> 8) & 0xff00;
      }
    }
    else {
      uVar6 = 0xf00;
      uVar3 = 0xffff;
    }
    uVar2 = 0;
    puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 5 + 3] = uVar3;
    uVar1 = *(ushort *)((int)piVar11 + 0x12);
    *(ushort *)((int)piVar11 + 0x12) = uVar1 + 1;
    puVar12[(uint)uVar1 * 5 + 4] = uVar9 + uVar6;
  }
  return uVar2;
}


