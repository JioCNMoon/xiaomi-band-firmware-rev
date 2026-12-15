// FUN_0c13b818 @ 0xc13b818  (thumb)

undefined4 FUN_0c13b818(uint param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte bVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  pbVar4 = (byte *)FUN_0c13af0c();
  if (pbVar4 == (byte *)0x0) {
    func_0x0c195d24(0x42,0x2ce14840,0x2ce1d8a8,0x184);
  }
  else if (param_3 < 0x401) {
    uVar12 = (uint)*pbVar4;
    if (pbVar4[uVar12 + 0x10] == 0) {
      func_0x0c196304(pbVar4 + uVar12 * 0x400 + 0x14);
      *(short *)(pbVar4 + (uVar12 + 4) * 2) = (short)param_3;
      pbVar4[uVar12 + 0x10] = 1;
      bVar9 = *pbVar4 + 1;
      if (3 < bVar9) {
        bVar9 = 0;
      }
      *pbVar4 = bVar9;
      bVar9 = pbVar4[3] + 1;
      pbVar4[3] = bVar9;
      if (*(ushort *)(pbVar4 + 4) < (ushort)bVar9) {
        *(ushort *)(pbVar4 + 4) = (ushort)bVar9;
      }
      func_0x0c195a7c((param_1 << 0x1e) >> 0x1f | 0xa0);
      if (param_1 == 1) {
        func_0x0c19636c(0x20120660,0);
        iVar5 = func_0x0c195efc(0x20120660,extraout_r1,1000,0);
        if (-1 < iVar5) {
          return 1;
        }
        if (cRam2012068c != '\0') {
          uRam2012068d = 1;
          func_0x0c195d24(0x44,0x2ce15015,0x2ce1d8c5,0x34e,iVar5,100);
          return 0;
        }
      }
      else {
        func_0x0c19636c(0x20120670,0);
        iVar5 = func_0x0c195efc(0x20120670,extraout_r1_00,1000,0);
        if (-1 < iVar5) {
          return 1;
        }
      }
      func_0x0c195d24(0x44,0x2ce15054,0x2ce1d8c5,0x352,iVar5,100);
      iVar5 = func_0x0c195ce4();
      uVar3 = uRam20120688;
      uVar2 = uRam20120684;
      uVar10 = uRam2012065c;
      uVar8 = uRam20120658;
      uVar13 = (uint)bRam20120650;
      uVar12 = uVar13;
      if (uVar13 != 0) {
        uVar12 = 1;
      }
      if (cRam20120651 != '\0') {
        uVar12 = uVar12 | 2;
      }
      iVar11 = 0x2ff;
      uVar7 = uVar12;
      func_0x0c195d24(0x44,0x2ce15098,0x2ce1d898,0x2ff,param_1,uVar12);
      iVar6 = func_0x0c195de4(10,200);
      if (iVar6 < 0) {
        func_0x0c195d24(0x43,0x2ce150d8,0x2ce1d898,0x305,iVar6,uVar7);
        iVar11 = func_0x0c1960e4(10);
        if (-1 < iVar11) {
          iVar11 = 0x310;
          func_0x0c195d24(0x42,0x2ce15174,0x2ce1d898,0x310,iVar6,uVar7);
          goto LAB_0c13b9d2;
        }
        if (uVar13 != 0) {
          uRam2012068e = 1;
        }
        func_0x0c195d24(0x43,0x2ce1511e,0x2ce1d898,0x30c,iVar11,uVar7);
      }
      else {
LAB_0c13b9d2:
        do {
          uVar7 = uRam200ec8d8;
          bVar14 = uRam200ec8d8 == 0x7fffffff;
          if (bVar14) {
            bVar1 = (bool)hasExclusiveAccess(0x200ec8d8);
            iVar11 = 1;
            if (bVar1) {
              iVar11 = 0;
              uRam200ec8d8 = *(uint *)(iRam200b8060 + 0x34);
            }
          }
        } while (((!bVar14 || iVar11 != 0) && (uVar7 = func_0x0c195cec(0x200ec8d8), (int)uVar7 < 0))
                && ((iVar11 = uVar7 + 4, iVar11 == 0 || (uVar7 = uVar7 + 0x7d, uVar7 == 0))));
        if (uVar13 != 0) {
          uVar7 = FUN_0c13b268(1);
        }
        uVar12 = uVar12 & 2;
        if (uVar12 == 0) {
          if (uVar13 != 0) goto LAB_0c13ba94;
        }
        else {
          FUN_0c13b268(2);
          if (uVar13 == 0) {
LAB_0c13ba04:
            func_0x0c19623c(0x20120670);
            FUN_0c13b148(2);
            if (uVar13 != 0) goto LAB_0c13ba12;
          }
          else {
LAB_0c13ba94:
            func_0x0c19623c(0x20120660);
            FUN_0c13b148(1);
            if (uVar12 != 0) goto LAB_0c13ba04;
LAB_0c13ba12:
            FUN_0c13b42c(1,uVar8,uVar2,uVar3);
            FUN_0c13b548(1);
            uVar7 = func_0x0c195c54(0x20120660,0);
            if (uVar12 == 0) goto LAB_0c13ba4c;
          }
          FUN_0c13b42c(2,uVar10,uVar2,uVar3);
          FUN_0c13b548(2);
          uVar7 = func_0x0c195c54(0x20120670,0);
        }
LAB_0c13ba4c:
        ExclusiveAccess(0x200ec8d8);
        bVar14 = uRam200ec8d8 == (uRam200ec8d8 & 0x7fffffff);
        if (bVar14) {
          uRam200ec8d8 = 0x7fffffff;
          uVar7 = 0;
        }
        if (!bVar14 || uVar7 != 0) {
          func_0x0c195c24(0x200ec8d8);
        }
        func_0x0c195d24(0x42,0x2ce151a4,0x2ce1d898,0x337);
      }
      iVar6 = func_0x0c195ce4();
      param_1 = (uint)((iVar6 - iVar5) * 1000) >> 0xe;
      uVar10 = 0x356;
      uVar8 = 0x2ce151cb;
      goto LAB_0c13b842;
    }
  }
  else {
    func_0x0c195d24(0x44,0x2ce14938,0x2ce1d8a8,0x188,param_3,0x400);
  }
  uVar10 = 0x33f;
  uVar8 = 0x2ce14fd5;
LAB_0c13b842:
  func_0x0c195d24(0x43,uVar8,0x2ce1d8c5,uVar10,param_1);
  return 0;
}


