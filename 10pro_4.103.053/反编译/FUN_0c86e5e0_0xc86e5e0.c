// FUN_0c86e5e0 @ 0xc86e5e0  (thumb)

void FUN_0c86e5e0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  undefined8 uVar10;
  
  iVar8 = *(int *)(param_1 + 0x78);
  if (iVar8 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x9c) & 0xf) == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x2d);
  iVar2 = func_0x0c596490(iVar8,0x40);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar2 = func_0x0c595dd8(iVar8);
  uVar10 = func_0x0c595f28(iVar8);
  bVar9 = *(byte *)(param_1 + 0x9c) & 0xf;
  if (bVar9 == 0xc) {
    iVar4 = *(int *)(param_1 + 100);
    *(undefined4 *)(param_1 + 0x60) = 0;
    if ((int)uVar10 != 0) {
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar4;
          iVar4 = (int)((100 - (uint)*(byte *)(param_1 + 0x2d)) * iVar4) / 100;
        } while (iVar4 != 0);
      }
      iVar6 = *(int *)(param_1 + 0x5c);
      iVar5 = *(int *)(param_1 + 0x84);
      iVar4 = iVar6 + iVar3;
      if (iVar6 + iVar3 < iVar5) {
        iVar3 = iVar5 - iVar6;
        iVar4 = iVar5;
      }
      *(undefined4 *)(param_1 + 100) = 0;
      if (*(int *)(param_1 + 0x8c) < iVar4) {
        iVar3 = *(int *)(param_1 + 0x8c) - iVar6;
      }
      iVar4 = FUN_0c86d748(iVar8,0xe0000001,0x1fffffff,iVar3);
      func_0x0c5961e8(iVar8);
      func_0x0c596530(iVar8,0,iVar3 + iVar4,1);
      if (*(int *)(param_1 + 0x60) != 0) {
        return;
      }
      if (*(int *)(param_1 + 100) != 0) {
        return;
      }
      goto LAB_0c86e648;
    }
    iVar3 = iVar4 * (100 - (uint)bVar1);
    *(int *)(param_1 + 100) = iVar3 / 100;
    iVar5 = func_0x0c596ae8(iVar8,iVar4,iVar3 * 0x51eb851f);
    iVar3 = func_0x0c596060(iVar8);
    iVar4 = *(int *)(param_1 + 100);
    iVar6 = func_0x0c596490(iVar8,0x20);
    if (iVar6 == 0) {
      if (iVar4 + iVar5 < 0) {
        iVar4 = -iVar5;
      }
      if (iVar4 <= iVar3) {
        iVar3 = iVar4;
      }
    }
    else {
      iVar3 = FUN_0c86db2c(iVar8,iVar4,iVar3,iVar5,0xc);
    }
    *(int *)(param_1 + 100) = iVar3;
    uRam20116a6c = 1;
    func_0x0c596788(iVar8,0,iVar3);
    uRam20116a6c = 0;
    if (*(int *)(param_1 + 0x60) != 0) {
      uRam20116a6c = 0;
      return;
    }
    if (*(int *)(param_1 + 100) != 0) {
      uRam20116a6c = 0;
      return;
    }
  }
  else {
    if (bVar9 == 3) {
      iVar4 = *(int *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 100) = 0;
      if (iVar2 == 0) {
        iVar4 = iVar4 * (100 - (uint)bVar1);
        *(int *)(param_1 + 0x60) = iVar4 / 100;
        iVar3 = func_0x0c5960f0(iVar8,(int)((ulonglong)uVar10 >> 0x20),iVar4 * 0x51eb851f);
        iVar5 = func_0x0c596c40(iVar8);
        iVar4 = *(int *)(param_1 + 0x60);
        iVar6 = func_0x0c596490(iVar8,0x20);
        if (iVar6 == 0) {
          if (iVar4 + iVar5 < 0) {
            iVar4 = -iVar5;
          }
          if (iVar4 <= iVar3) {
            iVar3 = iVar4;
          }
        }
        else {
          iVar3 = FUN_0c86db2c(iVar8,iVar4,iVar3,iVar5,3);
        }
        *(int *)(param_1 + 0x60) = iVar3;
        uRam20116a6c = 1;
        func_0x0c596788(iVar8,iVar3,0);
        uRam20116a6c = 0;
      }
      else {
        if (iVar4 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + iVar4;
            iVar4 = (int)((100 - (uint)*(byte *)(param_1 + 0x2d)) * iVar4) / 100;
          } while (iVar4 != 0);
        }
        iVar6 = *(int *)(param_1 + 0x58);
        iVar5 = *(int *)(param_1 + 0x80);
        iVar4 = iVar6 + iVar3;
        if (iVar6 + iVar3 < iVar5) {
          iVar3 = iVar5 - iVar6;
          iVar4 = iVar5;
        }
        *(undefined4 *)(param_1 + 0x60) = 0;
        if (*(int *)(param_1 + 0x88) < iVar4) {
          iVar3 = *(int *)(param_1 + 0x88) - iVar6;
        }
        iVar4 = FUN_0c86d908(iVar8,0xe0000001,0x1fffffff,iVar3);
        func_0x0c5961e8(iVar8);
        func_0x0c596530(iVar8,iVar3 + iVar4,0,1);
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      return;
    }
    if (*(int *)(param_1 + 100) != 0) {
      return;
    }
    if ((int)uVar10 != 0) goto LAB_0c86e648;
  }
  iVar4 = func_0x0c596060(iVar8);
  iVar3 = func_0x0c596ae8(iVar8);
  if (iVar4 < 1) {
    if ((0 < iVar3) && (iVar4 != 0)) {
      func_0x0c5961e8(iVar8);
      func_0x0c596530(iVar8,0,iVar4,1);
    }
  }
  else if (iVar3 < 0) {
    func_0x0c5961e8(iVar8);
    func_0x0c596530(iVar8,0,-iVar3,1);
  }
LAB_0c86e648:
  if (iVar2 == 0) {
    iVar2 = func_0x0c5960f0(iVar8);
    iVar4 = func_0x0c596c40(iVar8);
    if (iVar2 < 1) {
      if ((0 < iVar4) && (iVar2 != 0)) {
        func_0x0c5961e8(iVar8);
        func_0x0c596530(iVar8,iVar2,0,1);
      }
    }
    else if (iVar4 < 0) {
      func_0x0c5961e8(iVar8);
      func_0x0c596530(iVar8,-iVar4,0,1);
    }
  }
  func_0x0c596a48(iVar8,0xd,param_1);
  uVar7 = *(byte *)(param_1 + 0xe) & 2;
  if ((*(byte *)(param_1 + 0xe) & 2) == 0) {
    *(uint *)(param_1 + 0x78) = uVar7;
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | (byte)uVar7;
    *(uint *)(param_1 + 0x70) = uVar7;
  }
  return;
}


