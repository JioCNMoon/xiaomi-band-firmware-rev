// FUN_0c8385d0 @ 0xc8385d0  (thumb)

int FUN_0c8385d0(void)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined1 uStack_2ad;
  undefined4 auStack_2ac [159];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  FUN_0ca4ef40(6,0,0x2ccb35f4,0x2ccbb310,0x2cdeda9c);
  if (iRam20115d48 == 0) {
    iVar5 = FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdeda9c);
    return iVar5;
  }
  FUN_0c837114(0x2ccb33e4,iRam20115d48 + 0xe6,1);
  bVar2 = *(byte *)(iRam20115d48 + 0xe6);
  uVar12 = (uint)bVar2;
  uVar4 = uVar12;
  FUN_0ca4ef40(6,0,0x2ccb3610,0x2ccbb310,0x2cdeda9c,uVar12);
  iVar5 = FUN_0c9141f0(0x2ccb33b8,0x2ccb33f0);
  if (iVar5 == 0x3d4) {
    FUN_0ca4ef40(6,0,0x2ccb362c,0x2ccbb310,0x2cdeda9c,uVar4);
    iVar5 = iRam20115d48 + 0xe8;
    if (iVar5 == 0) {
      uStack_20 = 0x2cdeda88;
      FUN_0ca4ef40(3,0,0x2cc456cc,0x2ccbb310);
    }
    else {
      uVar4 = FUN_0c9141f0(0x2ccb33b8,0x2ccb33f0);
      if ((uVar4 < 0x3d5) && (uVar4 != 0)) {
        uVar4 = FUN_0c914678(0x2ccb33b8,0x2ccb33f0,iVar5,0x3d4);
        if ((uVar4 < 0x3d5) && (uVar4 != 0)) {
          return 0;
        }
        uStack_20 = 0x2cdeda88;
        iStack_1c = 0x2ccb33f0;
        FUN_0ca4ef40(3,0,0x2ccb34cc,0x2ccbb310);
      }
      else {
        uStack_20 = 0x2cdeda88;
        iStack_1c = 0x2ccb33f0;
        FUN_0ca4ef40(3,0,0x2ccb34b0,0x2ccbb310);
      }
    }
    return -1;
  }
  iVar5 = FUN_0c837114(0x2ccb3400,iRam20115d48 + 0xe8,0x3d4);
  if (iVar5 != 0) {
    if ((uVar12 != 0) &&
       (iVar5 = FUN_0c837114(0x2ccb3400,auStack_2ac,0x294), iVar3 = iRam20115d48, iVar5 == 0)) {
      puVar9 = auStack_2ac;
      iVar5 = iRam20115d48 + 0xa7;
      puVar10 = (undefined4 *)(iRam20115d48 + 0x109);
      puVar13 = (undefined4 *)(iRam20115d48 + 0x4dd);
      do {
        uVar11 = *(undefined4 *)((int)puVar9 + 0x25);
        bVar14 = puVar10 == (undefined4 *)((short)(ushort)bVar2 * 0x62 + iVar5);
        uVar6 = *(undefined4 *)((int)puVar9 + 0x29);
        uVar8 = *(undefined4 *)((int)puVar9 + 0x2d);
        *puVar10 = *(undefined4 *)((int)puVar9 + 0x21);
        puVar10[1] = uVar11;
        puVar10[2] = uVar6;
        puVar10[3] = uVar8;
        uVar11 = *(undefined4 *)((int)puVar9 + 0x35);
        uVar6 = *(undefined4 *)((int)puVar9 + 0x39);
        uVar8 = *(undefined4 *)((int)puVar9 + 0x3d);
        puVar10[4] = *(undefined4 *)((int)puVar9 + 0x31);
        puVar10[5] = uVar11;
        puVar10[6] = uVar6;
        puVar10[7] = uVar8;
        uVar11 = puVar9[1];
        uVar6 = puVar9[2];
        uVar8 = puVar9[3];
        *(undefined4 *)((int)puVar10 + -0x21) = *puVar9;
        *(undefined4 *)((int)puVar10 + -0x1d) = uVar11;
        *(undefined4 *)((int)puVar10 + -0x19) = uVar6;
        *(undefined4 *)((int)puVar10 + -0x15) = uVar8;
        puVar1 = puVar9 + 4;
        uVar11 = puVar9[5];
        uVar6 = puVar9[6];
        uVar8 = puVar9[7];
        puVar9 = (undefined4 *)((int)puVar9 + 0x42);
        *(undefined4 *)((int)puVar10 + -0x11) = *puVar1;
        *(undefined4 *)((int)puVar10 + -0xd) = uVar11;
        *(undefined4 *)((int)puVar10 + -9) = uVar6;
        *(undefined4 *)((int)puVar10 + -5) = uVar8;
        puVar10 = (undefined4 *)((int)puVar10 + 0x62);
        if (bVar14) break;
      } while (puVar10 != puVar13);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedae8,uVar4);
      }
      else {
        uStack_2ad = (undefined1)*(undefined2 *)(iVar3 + 0xe6);
        FUN_0c8380f8(0x2ccb33e4,&uStack_2ad,1);
        FUN_0c8380f8(0x2ccb33f0,iRam20115d48 + 0xe8,0x3d4);
      }
      iVar5 = FUN_0c9147ec(0x2ccb33b8,0x2ccb3400);
    }
    return iVar5;
  }
  FUN_0ca4ef40(6,0,0x2ccb3668,0x2ccbb310,0x2cdeda9c,uVar4);
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedae8,uVar4);
  }
  else {
    auStack_2ac[0]._0_1_ = (undefined1)*(undefined2 *)(iRam20115d48 + 0xe6);
    FUN_0c8380f8(0x2ccb33e4,auStack_2ac,1);
    FUN_0c8380f8(0x2ccb33f0,iRam20115d48 + 0xe8,0x3d4);
  }
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913ed4(0x2ccb33b8,0x2ccb3400);
  FUN_0ca458a8(0x200eb85c);
  iVar5 = FUN_0c91398c(0x2ccb33b8);
  if (iVar5 == 0) {
    uStack_30 = 0x2ce07c88;
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc);
    return -1;
  }
  FUN_0ca4584c();
  iStack_1c = 0;
  iVar7 = FUN_0c33a100(&iStack_1c,0x2ccb33b8,6);
  iVar3 = iStack_1c;
  if (iVar7 == 0) {
    *(undefined1 *)(iVar5 + 0x1c) = 0;
    if (iStack_1c != 0) {
      iVar7 = FUN_0c33b28c(iStack_1c,0x2ccb3400,0xffffffff);
      if ((iVar7 == 0) || (iVar7 == -6)) {
        iVar7 = FUN_0c33b87c(iVar3);
      }
      FUN_0c33ab50(iVar3);
      goto LAB_0c914860;
    }
  }
  else {
    uStack_28 = 0x2ccb33b8;
    uStack_30 = 0x2ce07d08;
    uStack_24 = 6;
    iStack_2c = iVar7;
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc);
  }
  iVar7 = -1;
LAB_0c914860:
  FUN_0ca458a8(iVar5);
  return iVar7;
}


