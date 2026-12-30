// FUN_0c09fae8 @ 0xc09fae8  (thumb)

void FUN_0c09fae8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  undefined8 uVar12;
  
  iVar10 = *(int *)(param_1 + 0x78);
  if (iVar10 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x9c) & 0xf) == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x2d);
  iVar2 = FUN_0c0761d4(iVar10,0x40);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar2 = FUN_0c07a0e0(iVar10);
  uVar12 = FUN_0c07a0f8(iVar10);
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  bVar11 = *(byte *)(param_1 + 0x9c) & 0xf;
  if (bVar11 == 0xc) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    if ((int)uVar12 == 0) {
      iVar3 = *(int *)(param_1 + 100) * (100 - (uint)bVar1);
      *(int *)(param_1 + 100) = iVar3 / 100;
      uVar4 = FUN_0c07a164(iVar10,uVar4,iVar3 * 0x51eb851f);
      uVar5 = FUN_0c07a150(iVar10);
      uVar4 = FUN_0c09f970(iVar10,*(undefined4 *)(param_1 + 100),uVar5,uVar4,0xc);
      *(undefined4 *)(param_1 + 100) = uVar4;
      FUN_0c07b850(iVar10,0);
      if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
        return;
      }
      if (*(int *)(param_1 + 0x60) != 0) {
        return;
      }
      if (*(int *)(param_1 + 100) != 0) {
        return;
      }
LAB_0c09fd1a:
      iVar3 = FUN_0c07a150(iVar10);
      iVar6 = FUN_0c07a164(iVar10);
      if ((iVar3 + iVar6 < 1) && (uVar9 = FUN_0c07a110(iVar10), (uVar9 & 0xc) != 0)) {
        uVar9 = FUN_0c07a110(iVar10);
        if ((uVar9 & 4) == 0) {
          iVar3 = FUN_0c07a110(iVar10);
          if (-1 < iVar3 << 0x1c) goto joined_r0x0c09fb50;
LAB_0c09fd40:
          iVar3 = -iVar6;
        }
LAB_0c09fd48:
        nsh_session(iVar10,0,iVar3,1);
        if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
          return;
        }
      }
      else if (iVar3 < 1) {
        if ((0 < iVar6) && (iVar3 != 0)) goto LAB_0c09fd48;
      }
      else if (iVar6 < 0) goto LAB_0c09fd40;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x6c);
      if (iVar3 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + iVar3;
          iVar3 = (int)((100 - (uint)*(byte *)(param_1 + 0x2d)) * iVar3) / 100;
        } while (iVar3 != 0);
      }
      iVar8 = *(int *)(param_1 + 0x5c);
      iVar7 = *(int *)(param_1 + 0x84);
      iVar3 = iVar8 + iVar6;
      if (iVar8 + iVar6 < iVar7) {
        iVar6 = iVar7 - iVar8;
        iVar3 = iVar7;
      }
      *(undefined4 *)(param_1 + 100) = 0;
      if (*(int *)(param_1 + 0x8c) < iVar3) {
        iVar6 = *(int *)(param_1 + 0x8c) - iVar8;
      }
      iVar3 = FUN_0c09f5f0(iVar10,0xe0000001,0x1fffffff,iVar6);
      nsh_session(iVar10,0,iVar3 + iVar6,1);
      if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
        return;
      }
      if (*(int *)(param_1 + 0x60) != 0) {
        return;
      }
      if (*(int *)(param_1 + 100) != 0) {
        return;
      }
    }
  }
  else {
    if (bVar11 == 3) {
      *(undefined4 *)(param_1 + 100) = 0;
      if (iVar2 == 0) {
        iVar3 = *(int *)(param_1 + 0x60) * (100 - (uint)bVar1);
        *(int *)(param_1 + 0x60) = iVar3 / 100;
        uVar4 = FUN_0c07aa8c(iVar10,uVar4,iVar3 * 0x51eb851f);
        uVar5 = FUN_0c07aac0(iVar10);
        uVar4 = FUN_0c09f970(iVar10,*(undefined4 *)(param_1 + 0x60),uVar4,uVar5,3);
        *(undefined4 *)(param_1 + 0x60) = uVar4;
        FUN_0c07b850(iVar10,uVar4,0);
        bVar1 = *(byte *)(param_1 + 0xe);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x68);
        if (iVar3 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          do {
            iVar6 = iVar6 + iVar3;
            iVar3 = (int)((100 - (uint)*(byte *)(param_1 + 0x2d)) * iVar3) / 100;
          } while (iVar3 != 0);
        }
        iVar8 = *(int *)(param_1 + 0x58);
        iVar7 = *(int *)(param_1 + 0x80);
        iVar3 = iVar8 + iVar6;
        if (iVar8 + iVar6 < iVar7) {
          iVar6 = iVar7 - iVar8;
          iVar3 = iVar7;
        }
        *(undefined4 *)(param_1 + 0x60) = 0;
        if (*(int *)(param_1 + 0x88) < iVar3) {
          iVar6 = *(int *)(param_1 + 0x88) - iVar8;
        }
        iVar3 = FUN_0c09f7b0(iVar10,0xe0000001,0x1fffffff,iVar6);
        nsh_session(iVar10,iVar3 + iVar6,0,1);
        bVar1 = *(byte *)(param_1 + 0xe);
      }
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      return;
    }
    if (*(int *)(param_1 + 100) != 0) {
      return;
    }
    if ((int)uVar12 == 0) goto LAB_0c09fd1a;
  }
joined_r0x0c09fb50:
  if (iVar2 != 0) goto LAB_0c09fb8e;
  iVar2 = FUN_0c07aa8c(iVar10);
  iVar3 = FUN_0c07aac0(iVar10);
  if ((iVar2 + iVar3 < 1) && (uVar9 = FUN_0c07a110(iVar10), (uVar9 & 3) != 0)) {
    iVar6 = FUN_0c07a110(iVar10);
    if (-1 < iVar6 << 0x1f) {
      iVar2 = FUN_0c07a110(iVar10);
      iVar6 = iVar2 << 0x1e;
      goto joined_r0x0c09fb78;
    }
LAB_0c09fdbc:
    nsh_session(iVar10,iVar2,0,1);
    bVar1 = *(byte *)(param_1 + 0xe);
  }
  else {
    iVar6 = iVar3;
    if (iVar2 < 1) {
      if ((iVar3 < 1) || (iVar2 == 0)) goto LAB_0c09fb8e;
      goto LAB_0c09fdbc;
    }
joined_r0x0c09fb78:
    if (-1 < iVar6) goto LAB_0c09fb8e;
    nsh_session(iVar10,-iVar3,0,1);
    bVar1 = *(byte *)(param_1 + 0xe);
  }
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    return;
  }
LAB_0c09fb8e:
  func_0x0c0c7dd0(iVar10,0xb,param_1);
  uVar9 = *(byte *)(param_1 + 0xe) & 2;
  if ((*(byte *)(param_1 + 0xe) & 2) == 0) {
    *(uint *)(param_1 + 0x78) = uVar9;
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | (byte)uVar9;
  }
  return;
}


