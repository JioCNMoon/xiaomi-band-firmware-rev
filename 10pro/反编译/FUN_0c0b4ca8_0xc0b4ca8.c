// FUN_0c0b4ca8 @ 0xc0b4ca8  (thumb)

void FUN_0c0b4ca8(int param_1,ushort param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  uVar10 = (uint)param_3;
  *(ushort *)(param_1 + 0x3c) = param_2;
  *(char *)(param_1 + 0x3e) = param_3;
  *(undefined1 *)(param_1 + 0x3f) = 1;
  FUN_0c0b47d8(*(undefined4 *)(param_1 + 0x34),0x40);
  iVar3 = 0;
  do {
    iVar7 = iVar3 + 1;
    FUN_0c0b4044(*(undefined4 *)(param_1 + 0x34),iVar3);
    iVar3 = iVar7;
  } while (iVar7 != 7);
  uVar1 = (uint)param_2;
  iVar3 = uVar10 - 1;
  if (iVar3 < 0) {
    iVar3 = uVar10 + 0xb;
    uVar4 = uVar1 - 1;
  }
  else {
    bVar12 = SBORROW4(iVar3,0xb);
    bVar11 = iVar3 != 0xb;
    if (0xb < iVar3) {
      iVar3 = uVar10 - 0xd;
    }
    uVar4 = uVar1;
    if (bVar11 && (int)(uVar10 - 0xc) < 0 == bVar12) {
      uVar4 = uVar1 + 1;
    }
  }
  if (iVar3 == 1) {
    if ((uVar4 & 3) == 0) {
      if ((uVar4 * -0x3d70a3d7 >> 2 | uVar4 * 0x40000000) < 0x28f5c29) {
        uVar4 = ((uVar4 * -0x3d70a3d7 >> 4 | uVar4 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uVar4 = 0x1d;
      }
    }
    else {
      uVar4 = 0x1c;
    }
  }
  else {
    uVar4 = iVar3 % 7 & 1;
    if (iVar3 % 7 < 0) {
      uVar4 = -uVar4;
    }
    uVar4 = 0x1f - uVar4 & 0xff;
  }
  uVar5 = uVar1 - (uVar10 < 3);
  if (uVar10 < 3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0xc;
  }
  uVar2 = (((uVar5 / 400 + (uVar5 >> 2) + uVar5) - uVar5 / 100) +
          ((iVar3 + uVar10) * 0x1f - 0x3e) / 0xc) % 7;
  uVar4 = uVar4 + uVar2;
  iVar3 = param_1 + (uVar2 + 0x4a) * 4;
  uVar9 = 1 - uVar2 & 0xff;
  uVar5 = uVar2;
  do {
    uVar6 = uVar9 + uVar5;
    uVar5 = uVar5 + 1;
    FUN_0c0ad9e8(iVar3,4,0x2cbbd668,uVar6 & 0xff);
    iVar3 = iVar3 + 4;
  } while (uVar5 < uVar4);
  iVar3 = uVar10 - 2;
  if (iVar3 < 0) {
    iVar3 = uVar10 + 10;
    uVar1 = uVar1 - 1;
  }
  else {
    bVar12 = SBORROW4(iVar3,0xb);
    bVar11 = iVar3 != 0xb;
    if (0xb < iVar3) {
      iVar3 = uVar10 - 0xe;
    }
    if (bVar11 && (int)(uVar10 - 0xd) < 0 == bVar12) {
      uVar1 = uVar1 + 1;
    }
  }
  if (iVar3 == 1) {
    if ((uVar1 & 3) == 0) {
      if ((uVar1 * -0x3d70a3d7 >> 2 | uVar1 * 0x40000000) < 0x28f5c29) {
        uVar10 = ((uVar1 * -0x3d70a3d7 >> 4 | uVar1 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uVar10 = 0x1d;
      }
    }
    else {
      uVar10 = 0x1c;
    }
  }
  else {
    uVar10 = iVar3 % 7 & 1;
    if (iVar3 % 7 < 0) {
      uVar10 = -uVar10;
    }
    uVar10 = 0x1f - uVar10 & 0xff;
  }
  if (uVar2 != 0) {
    iVar7 = param_1 + 0x128;
    iVar3 = 7;
    do {
      FUN_0c0ad9e8(iVar7,4,0x2cbbd668,((uVar10 + uVar9 & 0xff) - 7 & 0xff) + iVar3 & 0xff);
      iVar8 = iVar3 + 1;
      FUN_0c0b4044(*(undefined4 *)(param_1 + 0x34),iVar3,0x40);
      iVar7 = iVar7 + 4;
      iVar3 = iVar8;
    } while (iVar8 != uVar2 + 7);
  }
  iVar3 = param_1 + (uVar4 + 0x4a) * 4;
  iVar7 = 1 - uVar4;
  do {
    FUN_0c0ad9e8(iVar3,4,0x2cbbd668,iVar7 + uVar4);
    iVar8 = uVar4 + 7;
    uVar4 = uVar4 + 1;
    FUN_0c0b4044(*(undefined4 *)(param_1 + 0x34),iVar8,0x40);
    iVar3 = iVar3 + 4;
  } while (uVar4 != 0x2a);
  FUN_0c0b4ac0(param_1);
  iVar3 = FUN_0c0b486c(*(undefined4 *)(param_1 + 0x34));
  if (iVar3 != 0xffff) {
    FUN_0c0b3fe0(*(undefined4 *)(param_1 + 0x34),uVar2 + 7);
  }
  FUN_0c078744(param_1);
  iVar3 = FUN_0c07c5e0(param_1);
  if (iVar3 != 0) {
    iVar7 = 0;
    do {
      iVar8 = FUN_0c07c548(param_1,iVar7);
      if (*(int *)(param_1 + 0x34) != iVar8) {
        func_0x0c0c7dd0(iVar8,0x1e,param_1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar3 != iVar7);
  }
  return;
}


