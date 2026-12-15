// FUN_0c7eb334 @ 0xc7eb334  (thumb)

/* WARNING: Possible PIC construction at 0x0c7eb3a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7eb3ac) */

void FUN_0c7eb334(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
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
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  piVar7 = *(int **)(iRam2011230c + 0x10);
  if (piVar7 == (int *)0x0) {
    return;
  }
  iVar9 = *piVar7;
  if (iVar9 == 0) {
    iVar9 = piVar7[1];
    if (iVar9 == 0) {
      return;
    }
    iVar10 = piVar7[2];
    if (iVar10 == 0) {
      return;
    }
    bVar6 = *(byte *)((int)piVar7 + 0x32) & 3;
    if (bVar6 == 2) {
      iVar9 = iVar10;
      if (((*(int *)(iVar10 + 0x2c) << 0x1f < 0) && (iVar10 = piVar7[3], iVar10 != 0)) &&
         ((*(uint *)(iVar10 + 0x2c) & 1) == 0)) {
        iVar9 = iVar10;
      }
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x4788ff);
      uVar5 = uStack_2c;
LAB_0c7eb3dc:
      FUN_0c7eb1d0(iVar9,uVar5,1);
      iVar9 = *(int *)(*(int *)(iRam2011230c + 0x10) + 0x28);
      if (iVar9 != 0) {
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x404040);
        iVar10 = func_0x0c596e28(iVar9,0x2cdfaf84);
        if (iVar10 != 0) {
          func_0x0c5966a0(iVar9,uStack_1c,0);
          if (*(short *)(iVar9 + 0xe0) != 0) {
            iVar10 = 0;
            iStack_84 = 0;
            do {
              iVar11 = *(int *)(iVar9 + 0x568);
              iVar8 = *(int *)(iVar9 + 0xb4) + iVar10;
              iVar13 = *(int *)(iVar9 + 0x560);
              uVar4 = func_0x0c597210(*(undefined4 *)(*(int *)(iVar9 + 0xdc) + iStack_84 + 0xc),0);
              func_0x0c595c20(uVar4,*(undefined4 *)
                                     (iVar13 + (iVar8 - iVar11 * (iVar8 / iVar11)) * 8));
              FUN_0c89d674(uVar4);
              if ((*(char *)(iVar9 + 0x57d) == '\0') ||
                 (iVar8 = func_0x0c596728(iVar9,2), iVar8 == 0)) {
                uVar5 = func_0x0c596100(iVar9,0,0x58);
                uStack_7c = (undefined2)uVar5;
                uStack_7a = (undefined1)(uVar5 >> 0x10);
                uStack_79 = (undefined1)(uVar5 >> 0x18);
                uVar12 = (uVar5 << 8) >> 0x18;
              }
              else {
                uVar12 = (uint)*(byte *)(iVar9 + 0x57c);
                uVar5 = (uint)*(ushort *)(iVar9 + 0x57a);
              }
              uVar3 = func_0x0c596100(uVar4,0,0x58);
              uStack_7c = (undefined2)uVar3;
              uStack_7a = (undefined1)(uVar3 >> 0x10);
              uStack_79 = (undefined1)(uVar3 >> 0x18);
              auStack_80._0_2_ = (undefined2)uVar5;
              auStack_80[2] = (undefined1)uVar12;
              if (((uVar12 != (uVar3 << 8) >> 0x18) ||
                  ((uVar3 << 0x10) >> 0x18 != (uVar5 << 0x10) >> 0x18)) ||
                 ((uVar3 & 0xff) != (uVar5 & 0xff))) {
                func_0x0c5966a0(uVar4,auStack_80._0_3_,0);
              }
              bVar6 = *(byte *)(iVar9 + 0x579);
              if (*(int *)(iVar9 + 0x56c) == 0) {
                cVar1 = *(char *)(iVar9 + 0x568);
              }
              else {
                cVar1 = (char)*(int *)(iVar9 + 0x56c);
              }
              iVar8 = func_0x0c596100(iVar9,0,0x5a);
              uStack_7c = (undefined2)iVar8;
              uStack_7a = (undefined1)((uint)iVar8 >> 0x10);
              uStack_79 = (undefined1)((uint)iVar8 >> 0x18);
              iVar8 = *(int *)(iVar8 + 0xc);
              if (cVar1 == '\x03') {
                bVar2 = *(byte *)(iVar9 + 0x579);
                iVar11 = func_0x0c596100(iVar9,0,0x14);
                iVar8 = iVar8 + (uint)bVar2 * 2 + iVar11 * 2;
              }
              if (iVar8 < 1) {
                uStack_6e = 0;
                uStack_73 = uStack_6e;
              }
              else {
                uStack_6e = (undefined1)((int)((iVar8 - (uint)bVar6) * 0xff) / iVar8);
                uStack_73 = (char)((int)((uint)bVar6 * 0xff) / iVar8);
              }
              uStack_88 = (undefined1)(uVar5 >> 8);
              uStack_71 = uStack_88;
              uStack_6c = uStack_88;
              uStack_74 = 0xff;
              uStack_79 = 0x33;
              uStack_78 = 0;
              uStack_6f = 0xff;
              uStack_6a = 0xff33;
              uStack_72 = (undefined1)uVar5;
              uStack_2c = uStack_2c & 0xfffff800 | 0x104;
              uStack_7c = auStack_80._0_2_;
              uStack_7a = auStack_80[2];
              uStack_77 = auStack_80._0_2_;
              uStack_75 = auStack_80[2];
              uStack_70 = auStack_80[2];
              uStack_6d = uStack_72;
              uStack_6b = auStack_80[2];
              FUN_0c89d738(uVar4,&uStack_7c);
              FUN_0c89d764(uVar4,iVar9);
              iVar10 = iVar10 + 1;
              iStack_84 = iStack_84 + 0x18;
            } while (iVar10 < (int)(uint)*(ushort *)(iVar9 + 0xe0));
            return;
          }
          return;
        }
      }
      return;
    }
    if (bVar6 != 3) {
      if (bVar6 != 1) {
        return;
      }
      uStack_28 = CONCAT13(uStack_28._3_1_,0x4788ff);
      uVar5 = uStack_28;
      goto LAB_0c7eb3dc;
    }
    uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
    FUN_0c7eb1d0(iVar9,uStack_30,0);
    iVar9 = *(int *)(iRam2011230c + 0x10);
    iVar10 = *(int *)(iVar9 + 0x28);
    if (iVar10 == 0) goto LAB_0c7eb3a2;
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x4788ff);
    iVar9 = func_0x0c596e28(iVar10,0x2cdfaf84);
    if (iVar9 != 0) {
      func_0x0c5966a0(iVar10,uStack_1c,0);
      FUN_0c8a1904(iVar10);
    }
    if (*(int *)(iRam2011230c + 8) != 0) {
      (**(code **)(iRam200eade4 + 0x70))(*(int *)(iRam2011230c + 8),iVar10);
    }
  }
  else {
    bVar6 = *(byte *)((int)piVar7 + 0x32) & 3;
    if (bVar6 == 2) {
      uStack_20 = CONCAT13(uStack_20._3_1_,0x4788ff);
      uVar5 = uStack_20;
      goto LAB_0c7eb3dc;
    }
    if (bVar6 != 3) {
      return;
    }
    uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
    FUN_0c7eb1d0(iVar9,uStack_24,0);
    iVar9 = *(int *)(iRam2011230c + 0x10);
    iVar10 = *(int *)(iVar9 + 0x28);
    if (iVar10 == 0) goto LAB_0c7eb3a2;
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x4788ff);
    iVar9 = func_0x0c596e28(iVar10,0x2cdfaf84);
    if (iVar9 != 0) {
      func_0x0c5966a0(iVar10,uStack_1c,0);
      FUN_0c8a1904(iVar10);
    }
    if (*(int *)(iRam2011230c + 8) != 0) {
      (**(code **)(iRam200eade4 + 0x70))(*(int *)(iRam2011230c + 8),iVar10);
    }
  }
  iVar9 = *(int *)(iRam2011230c + 0x10);
  if (iVar9 == 0) {
    return;
  }
LAB_0c7eb3a2:
  iVar10 = *(int *)(iVar9 + 0x20);
  if ((iVar10 == 0) && (iVar10 = *(int *)(iVar9 + 0x1c), iVar10 == 0)) {
    return;
  }
  (*(code *)0x1c029299)(iVar10,1);
  return;
}


