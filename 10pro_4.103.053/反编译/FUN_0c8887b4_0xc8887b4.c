// FUN_0c8887b4 @ 0xc8887b4  (thumb)

bool FUN_0c8887b4(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  iVar2 = func_0x0c596fa0();
  uVar6 = (uint)*(ushort *)(param_1 + 0xee);
  uVar9 = (uint)*(ushort *)(param_1 + 0xf0);
  if ((*(byte *)(param_1 + 0x13d) & 4) == 0) {
    *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) | 0x40;
    if ((*(byte *)(param_1 + 0x550) & 4) == 0) {
      iVar5 = FUN_0c886cf8(param_1);
      if (iVar5 != 0) {
        *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) & 0xbf;
        goto LAB_0c8887da;
      }
    }
    else {
      iVar5 = FUN_0c886d54(param_1);
      if (iVar5 != 0) {
        *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) & 0xbf;
        goto LAB_0c8887da;
      }
    }
    iVar2 = (int)(iVar2 * (uint)*(ushort *)(param_1 + 0xea)) >> 8;
    uVar6 = uVar6 + iVar2;
    uVar9 = uVar9 - iVar2;
    *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) & 0xbf;
  }
LAB_0c8887da:
  iVar2 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (((iVar2 < 1) || (*(short *)(param_1 + 0xe0) == 0)) || (*(int *)(param_1 + 0xb4) != 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xdc);
    bVar8 = *(byte *)(iVar2 + 0x14) & 1;
    if ((*(byte *)(iVar2 + 0x14) & 1) == 0) {
      uVar4 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
      iVar5 = func_0x0c596100(uVar4,bVar8,0x10);
      iVar3 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),bVar8,9);
      iVar3 = iVar3 + iVar5;
      if (2 < *(ushort *)(iVar2 + 0x10)) {
        iVar2 = *(int *)(iVar2 + 8) * (uint)*(ushort *)(iVar2 + 0x10);
        iVar3 = iVar3 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
      }
      bVar1 = (int)(uint)*(ushort *)(param_1 + 0xee) <= iVar3;
    }
    else {
      bVar1 = false;
    }
  }
  iVar2 = FUN_0c88872c(param_1);
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 < 1) {
    if (iVar5 != 0) {
      if ((param_3 != 0) && ((bVar1 || (iVar2 != 0)))) {
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + (iVar5 - iVar5 / 2);
      }
      iVar5 = *(int *)(param_1 + 0xb8);
      iVar3 = 0;
      if (iVar5 < *(int *)(param_1 + 0xbc) + -1) {
        do {
          iVar10 = FUN_0c887240(param_1,iVar5);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + iVar10;
        } while (iVar5 < *(int *)(param_1 + 0xbc) + -1);
      }
      iVar7 = *(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18;
      uVar4 = func_0x0c597298(*(undefined4 *)(iVar7 + 0xc));
      iVar5 = func_0x0c596100(uVar4,0,0x10);
      iVar10 = func_0x0c596100(*(undefined4 *)(iVar7 + 0xc),0,9);
      iVar5 = iVar5 + iVar10;
      if (2 < *(ushort *)(iVar7 + 0x10)) {
        iVar10 = *(int *)(iVar7 + 8) * (uint)*(ushort *)(iVar7 + 0x10);
        iVar5 = iVar5 + ((iVar10 >> 8) - (iVar10 >> 0x1f) >> 1);
      }
      uVar6 = (iVar5 - uVar9) + iVar3;
      uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
      iVar5 = -uVar6;
      if ((int)(*(int *)(param_2 + 4) + uVar6) < 0 != SBORROW4(*(int *)(param_2 + 4),iVar5)) {
        *(int *)(param_2 + 4) = iVar5;
      }
      if (iVar2 != 0) {
        iVar3 = *(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18;
        uVar4 = func_0x0c597298(*(undefined4 *)(iVar3 + 0xc));
        iVar2 = func_0x0c596100(uVar4,0,0x10);
        iVar5 = func_0x0c596100(*(undefined4 *)(iVar3 + 0xc),0,9);
        iVar5 = iVar5 + iVar2;
        if (2 < *(ushort *)(iVar3 + 0x10)) {
          iVar2 = *(int *)(iVar3 + 8) * (uint)*(ushort *)(iVar3 + 0x10);
          iVar5 = iVar5 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
        }
        return iVar5 <= (int)uVar9;
      }
    }
  }
  else {
    if ((param_3 != 0) && ((bVar1 || (iVar2 != 0)))) {
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + (iVar5 - iVar5 / 2);
    }
    iVar5 = 0;
    iVar2 = *(int *)(param_1 + 0xb4) + -1;
    if (-1 < iVar2) {
      do {
        iVar3 = FUN_0c887240(param_1,iVar2);
        bVar11 = iVar2 != 0;
        iVar5 = iVar5 + iVar3;
        iVar2 = iVar2 + -1;
      } while (bVar11);
    }
    iVar10 = *(int *)(param_1 + 0xdc);
    uVar4 = func_0x0c597298(*(undefined4 *)(iVar10 + 0xc));
    iVar2 = func_0x0c596100(uVar4,0,0x10);
    iVar3 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,9);
    iVar2 = iVar2 + iVar3;
    if (2 < *(ushort *)(iVar10 + 0x10)) {
      iVar3 = *(int *)(iVar10 + 8) * (uint)*(ushort *)(iVar10 + 0x10);
      iVar2 = iVar2 + ((iVar3 >> 8) - (iVar3 >> 0x1f) >> 1);
    }
    uVar9 = (uVar6 - iVar2) + iVar5;
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
    if ((int)uVar9 < *(int *)(param_2 + 4)) {
      *(uint *)(param_2 + 4) = uVar9;
    }
    if (bVar1) {
      iVar3 = *(int *)(param_1 + 0xdc);
      uVar4 = func_0x0c597298(*(undefined4 *)(iVar3 + 0xc));
      iVar2 = func_0x0c596100(uVar4,0,0x10);
      iVar5 = func_0x0c596100(*(undefined4 *)(iVar3 + 0xc),0,9);
      iVar5 = iVar5 + iVar2;
      if (2 < *(ushort *)(iVar3 + 0x10)) {
        iVar2 = *(int *)(iVar3 + 8) * (uint)*(ushort *)(iVar3 + 0x10);
        iVar5 = iVar5 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
      }
      return (int)uVar6 <= iVar5;
    }
  }
  return false;
}


