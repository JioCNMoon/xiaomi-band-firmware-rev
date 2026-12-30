// FUN_0c9c6758 @ 0xc9c6758  (thumb)

void FUN_0c9c6758(int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  
  iVar8 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0xc);
  uVar7 = iVar5 + 0x76c;
  if (((iVar5 == iRam201400d8) && (iVar8 == iRam201400d4)) && (iVar1 == iRam201400d0)) {
    uVar7 = uVar7 - bRam201400dc;
  }
  else {
    uVar4 = *(uint *)((iVar5 + -1) * 4 + 0x2cdbd494);
    if ((uVar4 & 0x60) == 0x20) {
      iVar11 = (uVar4 & 0x1f) - 1;
    }
    else {
      iVar11 = (uVar4 & 0x1f) + 0x1e;
    }
    iVar2 = iVar1 + *(int *)(iVar8 * 4 + 0x2cdbd7b0);
    iRam201400e4 = iVar2 + -1;
    if (((uVar7 & 3) == 0) && (1 < iVar8)) {
      iRam201400e4 = iVar2;
    }
    if (iRam201400e4 < iVar11) {
      uVar4 = *(uint *)((iVar5 + -2) * 4 + 0x2cdbd494);
      uVar7 = iVar5 + 0x76b;
      bVar13 = (uVar4 & 0xf00000) != 0;
      if (bVar13) {
        uVar12 = 0x80;
      }
      else {
        uVar12 = 0x100;
      }
      iVar11 = iVar11 - iRam201400e4;
      if (bVar13) {
        iVar2 = 0xd;
      }
      else {
        iVar2 = 0xc;
      }
      if ((uVar4 & uVar12) == 0) {
        iVar6 = 0x1d;
      }
      else {
        iVar6 = 0x1e;
      }
      bRam201400dc = 1;
      uVar12 = (uVar4 << 8) >> 0x1c;
      if (iVar6 < iVar11) {
        uRam201400e8 = 0xc;
        uVar10 = 0;
        uVar3 = iVar2 - 2;
        do {
          while( true ) {
            uVar9 = uVar3 & 0xff;
            iVar11 = iVar11 - iVar6;
            if (uVar10 == 0) {
              uRam201400e8 = uRam201400e8 - 1;
            }
            if (uRam201400e8 == uVar12) {
              uVar10 = ~uVar10;
            }
            uVar3 = uVar3 - 1;
            if ((0x80000 >> uVar9 & uVar4) != 0) break;
            iVar6 = 0x1d;
            iRam201400e0 = 0x1d;
            if (iVar11 < 0x1e) goto LAB_0c9c68fe;
          }
          iRam201400e0 = 0x1e;
          iVar6 = 0x1e;
        } while (0x1e < iVar11);
        iRam201400e4 = 0x1f - iVar11;
      }
      else {
        uRam201400e8 = 0xc;
        iRam201400e0 = iVar6;
LAB_0c9c68fe:
        iRam201400e4 = (iRam201400e0 - iVar11) + 1;
      }
    }
    else {
      if ((uVar4 & 0x80000) == 0) {
        iRam201400e0 = 0x1d;
      }
      else {
        iRam201400e0 = 0x1e;
      }
      uVar10 = 0;
      iRam201400e4 = iRam201400e4 - iVar11;
      bRam201400dc = 0;
      uVar12 = (uVar4 << 8) >> 0x1c;
      if (iRam201400e4 < iRam201400e0) {
        uRam201400e8 = 1;
      }
      else {
        uRam201400e8 = 1;
        uVar3 = 1;
        iRam201400e4 = iRam201400e4 - iRam201400e0;
        uVar9 = 2;
        if (uVar12 == 1) goto LAB_0c9c682c;
LAB_0c9c6808:
        uRam201400e8 = uRam201400e8 + 1;
        if ((0x80000 >> (uVar3 & 0xff) & uVar4) != 0) goto LAB_0c9c683c;
        while (iRam201400e0 = 0x1d, iVar11 = iRam201400e0, uVar3 = uVar9, 0x1c < iRam201400e4) {
          while( true ) {
            iRam201400e4 = iRam201400e4 - iVar11;
            uVar9 = uVar3 + 1;
            if (uRam201400e8 != uVar12) goto LAB_0c9c6808;
LAB_0c9c682c:
            uVar10 = ~uVar10;
            if (uVar10 == 0) goto LAB_0c9c6808;
            if ((0x80000 >> (uVar3 & 0xff) & uVar4) == 0) break;
LAB_0c9c683c:
            iVar11 = 0x1e;
            iRam201400e0 = 0x1e;
            uVar3 = uVar9;
            if (iRam201400e4 < 0x1e) goto LAB_0c9c6846;
          }
        }
      }
LAB_0c9c6846:
      iRam201400e4 = iRam201400e4 + 1;
    }
    iVar11 = iRam201400e0;
    if (uVar12 == uRam201400e8) {
      iVar11 = 1;
    }
    uRam201400ec = (undefined1)iVar11;
    iRam201400d0 = iVar1;
    iRam201400d4 = iVar8;
    iRam201400d8 = iVar5;
    if (uVar12 != uRam201400e8) {
      uRam201400ec = 0;
    }
  }
  uVar4 = uRam201400e8;
  iVar1 = iRam201400e4;
  *param_2 = uVar7;
  *param_5 = (int)uVar7 % 0x3c + -4;
  *param_3 = uVar4;
  *param_4 = iVar1;
  return;
}


