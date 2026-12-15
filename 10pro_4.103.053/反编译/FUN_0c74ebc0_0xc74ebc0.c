// FUN_0c74ebc0 @ 0xc74ebc0  (thumb)

void FUN_0c74ebc0(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined2 uStack_77;
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam2010d24c == 0) {
    uStack_60 = 0x2cc52434;
    uStack_68 = 0x2cdda2e4;
    uStack_64 = 0x2cc87aa0;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  iVar5 = func_0x0c596998();
  if ((iVar5 == 9) || (iVar5 == 7)) {
    iVar5 = func_0x0c597408(param_1);
    if (iVar5 == 1) {
      uStack_54 = CONCAT13(uStack_54._3_1_,0x470000);
      puVar4 = (undefined4 *)(iRam2010d24c + 0xc);
      uStack_54 = CONCAT22(uStack_54._2_2_,0x88ff);
      *(undefined4 *)(iRam2010d24c + 0x68) = *puVar4;
      func_0x0c5966a0(*puVar4,uStack_54,0);
      uStack_50 = CONCAT13(uStack_50._3_1_,0x470000);
      uStack_50 = CONCAT22(uStack_50._2_2_,0x88ff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x18),uStack_50,0);
      uStack_4c = CONCAT13(uStack_4c._3_1_,0xffffff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x10),uStack_4c,0);
      uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x1c),uStack_48,0);
      FUN_0c8a1904(*(undefined4 *)(iRam2010d24c + 0xc));
      FUN_0c8a1904(*(undefined4 *)(iRam2010d24c + 0x10));
      if ((*(char *)(iRam2010d24c + 0x28) == '\x01') &&
         (iVar5 = *(int *)(iRam2010d24c + 8), iVar5 != 0)) {
        uStack_44 = CONCAT13(uStack_44._3_1_,0xffffff);
        uVar7 = uStack_44;
LAB_0c74ec72:
        func_0x0c5966a0(iVar5,uVar7,0);
        iVar5 = *(int *)(iRam2010d24c + 8);
        if (*(short *)(iVar5 + 0xe0) == 0) {
          return;
        }
        iVar13 = 0;
        iStack_84 = 0;
        do {
          iVar10 = *(int *)(iVar5 + 0x568);
          iVar9 = *(int *)(iVar5 + 0xb4) + iVar13;
          iVar12 = *(int *)(iVar5 + 0x560);
          uVar7 = func_0x0c597210(*(undefined4 *)(*(int *)(iVar5 + 0xdc) + iStack_84 + 0xc),0);
          func_0x0c595c20(uVar7,*(undefined4 *)(iVar12 + (iVar9 - iVar10 * (iVar9 / iVar10)) * 8));
          FUN_0c89d674(uVar7);
          if ((*(char *)(iVar5 + 0x57d) == '\0') || (iVar9 = func_0x0c596728(iVar5,2), iVar9 == 0))
          {
            uVar8 = func_0x0c596100(iVar5,0,0x58);
            uStack_7c = (undefined2)uVar8;
            uStack_7a = (undefined1)(uVar8 >> 0x10);
            uStack_79 = (undefined1)(uVar8 >> 0x18);
            uVar11 = (uVar8 << 8) >> 0x18;
          }
          else {
            uVar11 = (uint)*(byte *)(iVar5 + 0x57c);
            uVar8 = (uint)*(ushort *)(iVar5 + 0x57a);
          }
          uVar6 = func_0x0c596100(uVar7,0,0x58);
          uStack_7c = (undefined2)uVar6;
          uStack_7a = (undefined1)(uVar6 >> 0x10);
          uStack_79 = (undefined1)(uVar6 >> 0x18);
          auStack_80._0_2_ = (undefined2)uVar8;
          auStack_80[2] = (undefined1)uVar11;
          if (((uVar11 != (uVar6 << 8) >> 0x18) ||
              ((uVar6 << 0x10) >> 0x18 != (uVar8 << 0x10) >> 0x18)) ||
             ((uVar6 & 0xff) != (uVar8 & 0xff))) {
            func_0x0c5966a0(uVar7,auStack_80._0_3_,0);
          }
          bVar1 = *(byte *)(iVar5 + 0x579);
          if (*(int *)(iVar5 + 0x56c) == 0) {
            cVar2 = *(char *)(iVar5 + 0x568);
          }
          else {
            cVar2 = (char)*(int *)(iVar5 + 0x56c);
          }
          iVar9 = func_0x0c596100(iVar5,0,0x5a);
          uStack_7c = (undefined2)iVar9;
          uStack_7a = (undefined1)((uint)iVar9 >> 0x10);
          uStack_79 = (undefined1)((uint)iVar9 >> 0x18);
          iVar9 = *(int *)(iVar9 + 0xc);
          if (cVar2 == '\x03') {
            bVar3 = *(byte *)(iVar5 + 0x579);
            iVar10 = func_0x0c596100(iVar5,0,0x14);
            iVar9 = iVar9 + (uint)bVar3 * 2 + iVar10 * 2;
          }
          if (iVar9 < 1) {
            uStack_6e = 0;
            uStack_73 = uStack_6e;
          }
          else {
            uStack_6e = (undefined1)((int)((iVar9 - (uint)bVar1) * 0xff) / iVar9);
            uStack_73 = (char)((int)((uint)bVar1 * 0xff) / iVar9);
          }
          uStack_88 = (undefined1)(uVar8 >> 8);
          uStack_71 = uStack_88;
          uStack_6c = uStack_88;
          uStack_74 = 0xff;
          uStack_79 = 0x33;
          uStack_78 = 0;
          uStack_6f = 0xff;
          uStack_6a = 0xff33;
          uStack_72 = (undefined1)uVar8;
          uStack_2c = uStack_2c & 0xfffff800 | 0x104;
          uStack_7c = auStack_80._0_2_;
          uStack_7a = auStack_80[2];
          uStack_77 = auStack_80._0_2_;
          uStack_75 = auStack_80[2];
          uStack_70 = auStack_80[2];
          uStack_6d = uStack_72;
          uStack_6b = auStack_80[2];
          FUN_0c89d738(uVar7,&uStack_7c);
          FUN_0c89d764(uVar7,iVar5);
          iVar13 = iVar13 + 1;
          iStack_84 = iStack_84 + 0x18;
        } while (iVar13 < (int)(uint)*(ushort *)(iVar5 + 0xe0));
        return;
      }
    }
    else if (iVar5 == 2) {
      puVar4 = (undefined4 *)(iRam2010d24c + 0xc);
      uStack_40 = CONCAT13(uStack_40._3_1_,0xffffff);
      *(undefined4 *)(iRam2010d24c + 0x68) = *(undefined4 *)(iRam2010d24c + 0x10);
      func_0x0c5966a0(*puVar4,uStack_40,0);
      uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x18),uStack_3c,0);
      uStack_38 = CONCAT13(uStack_38._3_1_,0x4788ff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x10),uStack_38,0);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x4788ff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x1c),uStack_34,0);
      FUN_0c8a1904(*(undefined4 *)(iRam2010d24c + 0xc));
      FUN_0c8a1904(*(undefined4 *)(iRam2010d24c + 0x10));
      if ((*(char *)(iRam2010d24c + 0x28) == '\x01') &&
         (iVar5 = *(int *)(iRam2010d24c + 8), iVar5 != 0)) {
        uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
        uVar7 = uStack_30;
        goto LAB_0c74ec72;
      }
    }
    else if (iVar5 == 3) {
      puVar4 = (undefined4 *)(iRam2010d24c + 0xc);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
      *(undefined4 *)(iRam2010d24c + 0x68) = *(undefined4 *)(iRam2010d24c + 8);
      func_0x0c5966a0(*puVar4,uStack_2c,0);
      uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x18),uStack_28,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x10),uStack_24,0);
      uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
      func_0x0c5966a0(*(undefined4 *)(iRam2010d24c + 0x1c),uStack_20,0);
      FUN_0c8a1904(*(undefined4 *)(iRam2010d24c + 0xc));
      FUN_0c8a1904(*(undefined4 *)(iRam2010d24c + 0x10));
      iVar5 = *(int *)(iRam2010d24c + 8);
      if (iVar5 != 0) {
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x4788ff);
        uVar7 = uStack_1c;
        goto LAB_0c74ec72;
      }
    }
  }
  return;
}


