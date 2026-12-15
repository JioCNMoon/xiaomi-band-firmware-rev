// FUN_0c8c0258 @ 0xc8c0258  (thumb)

void FUN_0c8c0258(int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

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
  if (((iVar5 == iRam20117224) && (iVar8 == iRam20117220)) && (iVar1 == iRam2011721c)) {
    uVar7 = uVar7 - bRam20117228;
  }
  else {
    uVar4 = *(uint *)((iVar5 + -1) * 4 + 0x2cdfd3d8);
    if ((uVar4 & 0x60) == 0x20) {
      iVar11 = (uVar4 & 0x1f) - 1;
    }
    else {
      iVar11 = (uVar4 & 0x1f) + 0x1e;
    }
    iVar2 = iVar1 + *(int *)(iVar8 * 4 + 0x2cdfd6f4);
    iRam20117230 = iVar2 + -1;
    if (((uVar7 & 3) == 0) && (1 < iVar8)) {
      iRam20117230 = iVar2;
    }
    if (iRam20117230 < iVar11) {
      uVar4 = *(uint *)((iVar5 + -2) * 4 + 0x2cdfd3d8);
      uVar7 = iVar5 + 0x76b;
      bVar13 = (uVar4 & 0xf00000) != 0;
      if (bVar13) {
        uVar12 = 0x80;
      }
      else {
        uVar12 = 0x100;
      }
      iVar11 = iVar11 - iRam20117230;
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
      bRam20117228 = 1;
      uVar12 = (uVar4 << 8) >> 0x1c;
      if (iVar6 < iVar11) {
        uRam20117234 = 0xc;
        uVar10 = 0;
        uVar3 = iVar2 - 2;
        do {
          while( true ) {
            uVar9 = uVar3 & 0xff;
            iVar11 = iVar11 - iVar6;
            if (uVar10 == 0) {
              uRam20117234 = uRam20117234 - 1;
            }
            if (uRam20117234 == uVar12) {
              uVar10 = ~uVar10;
            }
            uVar3 = uVar3 - 1;
            if ((0x80000 >> uVar9 & uVar4) != 0) break;
            iVar6 = 0x1d;
            iRam2011722c = 0x1d;
            if (iVar11 < 0x1e) goto LAB_0c8c03fe;
          }
          iRam2011722c = 0x1e;
          iVar6 = 0x1e;
        } while (0x1e < iVar11);
        iRam20117230 = 0x1f - iVar11;
      }
      else {
        uRam20117234 = 0xc;
        iRam2011722c = iVar6;
LAB_0c8c03fe:
        iRam20117230 = (iRam2011722c - iVar11) + 1;
      }
    }
    else {
      if ((uVar4 & 0x80000) == 0) {
        iRam2011722c = 0x1d;
      }
      else {
        iRam2011722c = 0x1e;
      }
      uVar10 = 0;
      iRam20117230 = iRam20117230 - iVar11;
      bRam20117228 = 0;
      uVar12 = (uVar4 << 8) >> 0x1c;
      if (iRam20117230 < iRam2011722c) {
        uRam20117234 = 1;
      }
      else {
        uRam20117234 = 1;
        uVar3 = 1;
        iRam20117230 = iRam20117230 - iRam2011722c;
        uVar9 = 2;
        if (uVar12 == 1) goto LAB_0c8c032c;
LAB_0c8c0308:
        uRam20117234 = uRam20117234 + 1;
        if ((0x80000 >> (uVar3 & 0xff) & uVar4) != 0) goto LAB_0c8c033c;
        while (iRam2011722c = 0x1d, iVar11 = iRam2011722c, uVar3 = uVar9, 0x1c < iRam20117230) {
          while( true ) {
            iRam20117230 = iRam20117230 - iVar11;
            uVar9 = uVar3 + 1;
            if (uRam20117234 != uVar12) goto LAB_0c8c0308;
LAB_0c8c032c:
            uVar10 = ~uVar10;
            if (uVar10 == 0) goto LAB_0c8c0308;
            if ((0x80000 >> (uVar3 & 0xff) & uVar4) == 0) break;
LAB_0c8c033c:
            iVar11 = 0x1e;
            iRam2011722c = 0x1e;
            uVar3 = uVar9;
            if (iRam20117230 < 0x1e) goto LAB_0c8c0346;
          }
        }
      }
LAB_0c8c0346:
      iRam20117230 = iRam20117230 + 1;
    }
    iVar11 = iRam2011722c;
    if (uVar12 == uRam20117234) {
      iVar11 = 1;
    }
    uRam20117238 = (undefined1)iVar11;
    iRam2011721c = iVar1;
    iRam20117220 = iVar8;
    iRam20117224 = iVar5;
    if (uVar12 != uRam20117234) {
      uRam20117238 = 0;
    }
  }
  uVar4 = uRam20117234;
  iVar1 = iRam20117230;
  *param_2 = uVar7;
  *param_5 = (int)uVar7 % 0x3c + -4;
  *param_3 = uVar4;
  *param_4 = iVar1;
  return;
}


