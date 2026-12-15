// FUN_0c856698 @ 0xc856698  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c856698(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 unaff_r4;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [34];
  
  iVar6 = 0;
  uStack_58 = uRam2cdf5efc;
  uStack_54 = uRam2cdf5f00;
  uStack_50 = uRam2cdf5f04;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_40 = 0;
  _auStack_3c = 0;
  if ((iRam2011661c != 0) || (iVar2 = FUN_0c85f5d8(), iRam2011661c = iVar2, iVar2 != 0)) {
    uStack_7c = 0;
    FUN_0c34b094(iRam2011661c,&uStack_7c,(int)&uStack_80 + 3);
    func_0x0c596e18(auStack_3a + 2,0,0x20);
    FUN_0ca46938(auStack_3a + 2,0x20,0x2cbcbf34,0,0,uStack_7c >> 0x18,uStack_7c >> 0x10 & 0xff,
                 uStack_7c >> 8 & 0xff,uStack_7c & 0xff);
    uStack_50._3_1_ = (undefined1)auStack_3a._2_2_;
    uStack_4c = SUB21(auStack_3a._2_2_,1);
    uStack_4b = auStack_3a[4];
    iVar6 = func_0x0c5975d8(auStack_3a + 2);
    uStack_4a = auStack_3c[iVar6 + 1];
    iVar6 = func_0x0c5975d8(auStack_3a + 2);
    uStack_49 = auStack_3a[iVar6];
    iVar6 = func_0x0c5975d8(auStack_3a + 2);
    uStack_64 = 0x30;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_70 = 0x50000;
    uStack_68 = 0xf6000000;
    uStack_48 = CONCAT31(uStack_48._1_3_,auStack_3a[iVar6 + 1]);
    uStack_74 = 0;
    uStack_6c = 0;
    if (iRam20116618 != 0) {
      FUN_0c35037c(iRam2011661c);
      iRam20116618 = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc49338,0x2ccbe0f8,0x2cdf5ea4);
    iVar6 = FUN_0c3502b8(iRam2011661c,&uStack_74,&uStack_58,0x1f,0,0,0x200ea9dc);
    return iVar6;
  }
  FUN_0ca3dfe4(0x2ccbd5dc,0x50);
  *(undefined4 *)(iVar6 + 0x60) = unaff_r4;
  iVar3 = 0x11;
  uVar7 = (uint)*(short *)((int)&uStack_80 + iVar6);
  if (0xbb < uVar7) {
    uVar7 = (uint)*(short *)(uVar7 + iVar2);
  }
  if (uVar7 != 0xdf) {
    iVar3 = FUN_0c8f7474(0x250000,0);
  }
  if ((*(char *)(uVar7 + 4) == '\x03') && (*(char *)(uVar7 + 0xc) != '\0')) {
    cRam20116610 = *(char *)(uVar7 + 0xd);
    FUN_0ca4ef40(6,0,0x2ccbd694,0x2ccbe0f8,0x2cdf5e44,cRam20116610);
    iVar6 = FUN_0cb39db4();
    if (cRam20116610 == '\x01') {
      FUN_0cb39e0c(1);
    }
    if (cRam20116610 == '\x02') {
      FUN_0cb39e0c(0);
    }
    iVar3 = FUN_0cb39db4();
    uVar8 = uStack_80;
    if (iVar6 != iVar3) {
      uStack_80 = 0x2011661c;
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        iVar6 = -1;
      }
      else {
        *puVar4 = 0x250000;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
        cVar1 = cRam20118b18;
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = puRam200eb418;
          puVar5[2] = puVar4;
          *puVar5 = 0x200eb414;
          *puRam200eb418 = puVar5;
          puRam200eb418 = puVar5;
          if (cVar1 == '\0') {
            cRam20118b18 = '\x01';
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,uVar8,uStack_7c);
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar4);
        iVar6 = -2;
      }
      return iVar6;
    }
  }
  return iVar3;
}


