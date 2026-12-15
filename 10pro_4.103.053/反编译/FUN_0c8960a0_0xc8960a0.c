// FUN_0c8960a0 @ 0xc8960a0  (thumb)

void FUN_0c8960a0(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iStack_30;
  int iStack_2c;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    func_0x0c596c78(2,0x2ccc21c8,0x614,0x2cdfaa1c,0x2ccc2224);
    return;
  }
  if (*(int *)(param_1 + 0x98) != *(int *)(param_1 + 0x90)) {
    return;
  }
  if (*(int *)(**(int **)(param_1 + 0x88) + 0x30) == 0) {
    return;
  }
  FUN_0c895f38(param_1,0);
  *(undefined4 *)(param_1 + 0x84) = 0;
  uVar12 = *(undefined4 *)(**(int **)(param_1 + 0x88) + 0x30);
  *(undefined4 *)(param_1 + 0x80) = uVar12;
  uVar4 = func_0x0c595e18(param_1);
  uVar9 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar9 == 0) {
LAB_0c8962ba:
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar12,uVar9);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((uVar9 & 1) << 3);
  }
  else if (*(char *)(param_1 + 0x94) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x95);
    uVar9 = 0;
    if (((bVar1 & 2) != 0) || (uVar9 = bVar1 & 1, (bVar1 & 1) == 0)) goto LAB_0c8962ba;
    func_0x0c596078(param_1,0xf);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar12,bVar1 & 2);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    func_0x0c596078(param_1,uVar4);
  }
  else {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar12,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
  FUN_0c895f38(param_1,1);
  iVar10 = *(int *)(param_1 + 0x84);
  if ((((iVar10 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
     ((iVar10 != *(int *)(param_1 + 0xcc) &&
      (iVar8 = *(int *)(*(int *)(param_1 + 0x88) + iVar10 * 4), iVar8 != 0)))) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar8 + 0x24));
    *(int *)(param_1 + 0xcc) = iVar10;
  }
  FUN_0c890aac(param_1);
  iVar8 = *(int *)(param_1 + 0x80);
  iVar10 = func_0x0c596478(param_1);
  if (iVar10 == 0) {
    iStack_30 = 0;
  }
  else {
    iVar11 = 0;
    iStack_30 = 0;
    do {
      iVar5 = func_0x0c597210(param_1,iVar11);
      iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
      iVar11 = iVar11 + 1;
      if (iVar6 != 0) {
        if (iVar8 == iVar5) break;
        iStack_30 = iStack_30 + 1;
      }
    } while (iVar10 != iVar11);
  }
  iVar8 = *(int *)(param_1 + 0x80);
  iVar10 = func_0x0c596478(param_1);
  if (iVar10 == 0) {
    iStack_2c = 0;
  }
  else {
    iVar5 = 0;
    iStack_2c = 0;
    iVar11 = 0;
    do {
      iVar6 = func_0x0c597210(param_1,iVar5);
      iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
      iVar5 = iVar5 + 1;
      if (iVar7 != 0) {
        if (iVar11 != 0) {
          iStack_2c = iStack_2c + 1;
        }
        if (iVar8 == iVar6) {
          iVar11 = iVar7;
        }
      }
    } while (iVar10 != iVar5);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    iVar10 = func_0x0c596478(param_1);
    iVar8 = 0;
    do {
      if ((iVar8 == iVar10) || (iVar11 = func_0x0c597210(param_1,iVar8), iVar11 == 0)) {
        iVar11 = 0;
        break;
      }
      iVar5 = func_0x0c596168(iVar11,0x2cdfad60);
      iVar8 = iVar8 + 1;
    } while (iVar5 == 0);
    iVar8 = *(int *)(param_1 + 0x98);
    iVar10 = func_0x0c596478(param_1);
    if (iVar10 != 0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        iVar7 = func_0x0c597210(param_1,iVar5);
        if (iVar7 == 0) break;
        iVar3 = func_0x0c596168(iVar7,0x2cdfad60);
        if (iVar3 != 0) {
          if (iVar6 == iVar8 + -1) goto LAB_0c89628c;
          iVar6 = iVar6 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar10 != iVar5);
    }
    iVar7 = 0;
LAB_0c89628c:
    iVar10 = iVar7;
    if ((iStack_30 < 1) || (iVar10 = iVar11, iVar11 = iVar7, iStack_2c < 1)) {
      iVar5 = func_0x0c597298();
      iVar11 = func_0x0c597550(iVar11);
      iVar6 = func_0x0c597550(iVar10);
      func_0x0c5973a8(iVar10,iVar11);
      iVar8 = func_0x0c596fa0(iVar10);
      iVar7 = func_0x0c596100(iVar5,0,0x14);
      iVar10 = func_0x0c596de8(iVar10);
      iVar3 = func_0x0c596100(iVar5,0,0x15);
      cVar2 = func_0x0c596100(iVar5,0,0x27);
      if (*(char *)(iVar5 + 0x94) != '\0') {
        iVar5 = *(int *)(iVar5 + 8);
        iVar10 = *(int *)(iVar5 + 0x28);
        iVar8 = iVar8 + iVar7;
        if (iVar6 < iVar11) {
          iVar8 = iVar8 + iVar10;
        }
        else {
          iVar10 = iVar10 - iVar8;
        }
        if (iVar6 < iVar11) {
          *(int *)(iVar5 + 0x28) = iVar8;
        }
        if (iVar11 <= iVar6) {
          *(int *)(iVar5 + 0x28) = iVar10;
        }
        return;
      }
      iVar8 = *(int *)(iVar5 + 8);
      if (cVar2 == '\x01') {
        if (iVar6 < iVar11) goto LAB_0c88fdee;
      }
      else if (iVar11 <= iVar6) {
LAB_0c88fdee:
        *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) - (iVar10 + iVar3);
        return;
      }
      *(int *)(iVar8 + 0x24) = iVar10 + iVar3 + *(int *)(iVar8 + 0x24);
      return;
    }
  }
  return;
}


