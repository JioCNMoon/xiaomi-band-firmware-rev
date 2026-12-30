// FUN_0c4684d8 @ 0xc4684d8  (thumb)

void FUN_0c4684d8(float param_1,float param_2,float param_3,char *param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  bool bVar8;
  uint uVar9;
  
  if (param_4 == (char *)0x0) {
    return;
  }
  if (((*param_4 != '\0') && (param_4[1] != '\0')) &&
     (piVar6 = *(int **)(param_4 + 4), piVar6 != (int *)0x0)) {
    uVar2 = (uint)*(ushort *)((int)piVar6 + 0x12);
    puVar7 = *(undefined2 **)((int)piVar6 + 0x16);
    if (*(ushort *)(piVar6 + 4) <= uVar2) {
      FUN_0c3f4cf8(param_4,4);
      uVar2 = (uint)*(ushort *)((int)piVar6 + 0x12);
    }
    if (uVar2 == 0) {
      *piVar6 = param_6;
      piVar6[1] = param_7;
      *puVar7 = 0;
    }
    else {
      uVar9 = param_6 - piVar6[2];
      iVar5 = (int)uVar9 >> 0x1f;
      if ((int)(iVar5 + (uint)(0xffff7fff < uVar9)) < 0 !=
          (SCARRY4(iVar5,0) != SCARRY4(iVar5,(uint)(0xffff7fff < uVar9)))) {
        iVar5 = -1;
        uVar9 = 0xffff8000;
      }
      if ((int)(uint)(uVar9 < 0x8000) <= iVar5) {
        uVar9 = 0x7fff;
      }
      puVar7[uVar2 * 5] = (short)uVar9;
    }
    uVar2 = FPToFixed(param_1 / 9.8,0x20,0x20,0x11,0,3);
    iVar5 = (int)uVar2 >> 0x1f;
    if ((int)((iVar5 + 1) - (uint)(uVar2 < 0xfff00000)) < 0 !=
        (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(uVar2 < 0xfff00000)))) {
      iVar5 = -1;
      uVar2 = 0xfff00000;
    }
    uVar9 = FPToFixed(param_2 / 9.8,0x20,0x20,0x11,0,3);
    if ((int)(uint)(uVar2 < 0x100000) <= iVar5) {
      uVar2 = 0xfffff;
    }
    if ((int)uVar2 < 0) {
      sVar3 = 0x2000;
      uVar2 = -uVar2;
    }
    else {
      sVar3 = 0;
    }
    sVar3 = sVar3 + (short)(uVar2 >> 0x10);
    piVar6[2] = param_6;
    piVar6[3] = param_7;
    puVar7[(uint)*(ushort *)((int)piVar6 + 0x12) * 5 + 1] = (short)uVar2;
    iVar5 = (int)uVar9 >> 0x1f;
    if ((int)((iVar5 + 1) - (uint)(uVar9 < 0xfff00000)) < 0 !=
        (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(uVar9 < 0xfff00000)))) {
      iVar5 = -1;
      uVar9 = 0xfff00000;
    }
    if ((int)(uint)(uVar9 < 0x100000) <= iVar5) {
      uVar9 = 0xfffff;
    }
    if ((int)uVar9 < 0) {
      sVar3 = sVar3 + 0x4000;
      uVar9 = -uVar9;
    }
    uVar2 = FPToFixed(param_3 / 9.8,0x20,0x20,0x11,0,3);
    puVar7[(uint)*(ushort *)((int)piVar6 + 0x12) * 5 + 2] = (short)uVar9;
    uVar4 = sVar3 + (short)(uVar9 >> 0x10) * 0x10;
    iVar5 = (int)uVar2 >> 0x1f;
    if ((int)((iVar5 + 1) - (uint)(uVar2 < 0xfff00000)) < 0 !=
        (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(uVar2 < 0xfff00000)))) {
      iVar5 = -1;
      uVar2 = 0xfff00000;
    }
    if ((int)(uint)(uVar2 < 0x100000) <= iVar5) {
      uVar2 = 0xfffff;
    }
    bVar8 = (int)uVar2 < 0;
    if (bVar8) {
      uVar2 = -uVar2;
    }
    puVar7[(uint)*(ushort *)((int)piVar6 + 0x12) * 5 + 3] = (short)uVar2;
    uVar1 = *(ushort *)((int)piVar6 + 0x12);
    if (bVar8) {
      uVar4 = uVar4 ^ 0x8000;
    }
    *(ushort *)((int)piVar6 + 0x12) = uVar1 + 1;
    puVar7[(uint)uVar1 * 5 + 4] = uVar4 + (short)(((int)uVar2 >> 0x10) << 8);
  }
  return;
}


