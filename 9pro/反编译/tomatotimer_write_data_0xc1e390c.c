// tomatotimer_write_data @ 0xc1e390c  (thumb)

void tomatotimer_write_data(uint param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uStack_84;
  short sStack_80;
  short sStack_7e;
  short sStack_7c;
  short sStack_7a;
  short sStack_78;
  short sStack_76;
  uint uStack_74;
  undefined *puStack_70;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  byte bStack_32;
  byte bStack_2c;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 0x80;
  func_0x0c1bb046(param_1,&sStack_7c);
  sVar3 = (sStack_78 + 1) - sStack_7c;
  iVar7 = func_0x0c1ba7f6(param_1,0);
  iVar8 = func_0x0c1ba810(param_1,0);
  uVar9 = func_0x0c1ba802(param_1,0);
  uVar13 = ((uint)*(byte *)(param_1 + 0x50) << 0x1b) >> 0x1f;
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1a) < 0) {
    uVar13 = uVar13 | 2;
  }
  iVar10 = func_0x0c1ba64c(param_1,0);
  iVar14 = (int)sVar3;
  if ((iVar10 == 0x27d1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x23) << 0x1d))) {
    uVar13 = uVar13 | 4;
  }
  FUN_0c1d9f40(&uStack_84,*(undefined4 *)(param_1 + 0x24),iVar7,uVar9,iVar8,iVar14,uVar13);
  *(undefined4 *)(param_1 + 0x30) = uStack_84;
  func_0x0c1bb0da(param_1);
  bVar12 = *(byte *)(param_1 + 0x50) & 7;
  if (bVar12 == 2) {
    iVar8 = func_0x0c1c427c(param_1,0,99);
    uVar5 = func_0x0c1c427c(param_1,0,0x65);
    uVar13 = (uint)uVar5;
    if (uVar13 == 0) {
      func_0x0c1c06dc(param_1);
      iVar10 = func_0x0c1d7944();
      uVar13 = iVar10 / 3 & 0xffff;
    }
    func_0x0c1d9218(&uStack_74);
    uStack_34 = 0xffff;
    uStack_40 = 300;
    uStack_38 = 300;
    iVar10 = 0;
    if (iVar14 < (short)uStack_84) {
      iVar14 = iVar14 - (short)uStack_84;
      iStack_54 = 0;
      iStack_50 = 0;
      puStack_70 = &UNK_0c25eb27;
      uStack_74 = param_1;
      iStack_4c = iVar14;
      iVar10 = func_0x0c1d7994(param_1);
      if (iVar10 == 0) {
        iVar11 = 0;
        bVar12 = 0;
      }
      else {
        iVar11 = *(int *)(iVar10 + 0x30);
        bVar12 = *(byte *)(iVar10 + 0x48) & 1;
      }
      if ((iVar11 < iStack_48) && (bStack_32 = bStack_32 & 0xfe, iStack_44 = iVar11, bVar12 != 0)) {
        bStack_2c = bStack_2c | 1;
        iStack_4c = 0;
        iStack_54 = iVar14;
      }
      iStack_48 = func_0x0c1d79bc(uVar13,iStack_54,iStack_4c);
      iStack_3c = iStack_48;
      if (iVar8 != 0) {
        FUN_0c1de920(&uStack_74,iVar8,*(byte *)(param_1 + 0x50) & 7);
      }
      FUN_0c1dbb58(&uStack_74);
      iVar10 = 1;
    }
    else {
      uStack_74 = param_1;
      func_0x0c1d8710(param_1,&UNK_0c25eb27);
      *(undefined2 *)(param_1 + 0x4c) = 0;
    }
    iVar14 = (int)(short)((sStack_76 + 1) - sStack_7a);
    if ((uStack_84._2_2_ <= iVar14) || (iVar10 != 0)) {
LAB_0c1e3c7c:
      func_0x0c1d8710(param_1,&UNK_0c25eb35);
      *(undefined2 *)(param_1 + 0x4e) = 0;
      goto LAB_0c1e3b2c;
    }
    iVar14 = (iVar14 - uStack_84._2_2_) - (int)*(short *)(iVar7 + 8);
    puStack_70 = &UNK_0c25eb35;
    iStack_54 = iVar10;
    iStack_50 = iVar10;
    iStack_4c = iVar14;
    iVar7 = func_0x0c1d7994(param_1);
    if (iVar7 == 0) {
      iVar10 = 0;
      bVar12 = 0;
    }
    else {
      iVar10 = *(int *)(iVar7 + 0x30);
      bVar12 = *(byte *)(iVar7 + 0x48) & 1;
    }
    if ((iVar10 < iStack_48) && (bStack_32 = bStack_32 & 0xfe, iStack_44 = iVar10, bVar12 != 0)) {
      bStack_2c = bStack_2c | 1;
      iStack_4c = 0;
      iStack_54 = iVar14;
    }
    iStack_48 = func_0x0c1d79bc(uVar13,iStack_54,iStack_4c);
    iStack_3c = iStack_48;
    if (iVar8 != 0) {
LAB_0c1e3b12:
      FUN_0c1de920(&uStack_74,iVar8,*(byte *)(param_1 + 0x50) & 7);
    }
  }
  else {
    if (bVar12 != 3) {
      if (bVar12 == 1) {
        sVar2 = (sStack_76 + 1) - sStack_7a;
        if ((((int)sVar2 < (int)uStack_84._2_2_) &&
            ((int)*(short *)(iVar7 + 8) < (int)uStack_84._2_2_)) &&
           (uVar13 = func_0x0c1d7342(*(undefined4 *)(param_1 + 0x24)), 3 < uVar13)) {
          sVar6 = func_0x0c1d2984(iVar7,0x2e);
          sVar1 = *(short *)(iVar7 + 8);
          sStack_80 = sVar3 + (sVar6 + (short)uVar9) * -3;
          iVar7 = sVar1 + iVar8;
          sStack_7e = sVar2 - (short)iVar7 * (short)((int)sVar2 / iVar7);
          if ((int)sStack_7e < (int)sVar1) {
            sStack_7e = (sVar2 - (short)iVar8) - sStack_7e;
          }
          else {
            sStack_7e = (sVar1 + sVar2) - sStack_7e;
          }
          iVar7 = func_0x0c45958e(param_1,&sStack_80);
          uVar13 = func_0x0c434888(*(undefined4 *)(param_1 + 0x24));
          uStack_74 = func_0x0c1d72f0(*(undefined4 *)(param_1 + 0x24),iVar7);
          while( true ) {
            uVar4 = uStack_74;
            uVar16 = uStack_74 + 3;
            if (uVar16 <= uVar13) break;
            func_0x0c1d72b4(*(undefined4 *)(param_1 + 0x24),&uStack_74);
            iVar7 = iVar7 + -1;
          }
          iVar8 = 4;
          uVar15 = 0;
          do {
            iVar14 = *(int *)(param_1 + 0x24);
            iVar10 = func_0x0c1d7122(uStack_74 + iVar14);
            uVar15 = iVar10 + uVar15 & 0xff;
            func_0x0c1d71dc(iVar14,&uStack_74);
            if ((3 < uVar15) || (uVar13 < uStack_74)) break;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          iVar8 = *(int *)(param_1 + 0x24) + uVar4;
          FUN_0c1dec3c(param_1);
          if (uVar15 < 5) {
            *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xbf;
            func_0x0c1ba740(param_1 + 0x28,iVar8,uVar15);
          }
          else {
            iVar10 = func_0x0c1d78e8(uVar15 + 1);
            *(int *)(param_1 + 0x28) = iVar10;
            if (iVar10 == 0) {
              func_0x0c1d97ec(3,0x2c6845d4,0x4e8,0x2c684c72,0x2c6845f2);
              goto LAB_0c1e3b2c;
            }
            func_0x0c1ba740(iVar10,iVar8,uVar15);
            *(undefined1 *)(*(int *)(param_1 + 0x28) + uVar15) = 0;
            *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 0x40;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x24) + uVar4) = 0x2e;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + uVar4 + 1) = 0x2e;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + uVar4 + 2) = 0x2e;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + uVar16) = 0;
          *(int *)(param_1 + 0x2c) = iVar7 + 3;
        }
        else {
          *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
        }
      }
      goto LAB_0c1e3b2c;
    }
    iVar8 = func_0x0c1c427c(param_1,0,99);
    uVar5 = func_0x0c1c427c(param_1,0,0x65);
    uVar13 = (uint)uVar5;
    if (uVar13 == 0) {
      func_0x0c1c06dc(param_1);
      iVar10 = func_0x0c1d7944();
      uVar13 = iVar10 / 3 & 0xffff;
    }
    func_0x0c1d9218(&uStack_74);
    iVar10 = (int)(short)uStack_84;
    uStack_34 = 0xffff;
    if (iVar14 < iVar10) {
      uStack_74 = param_1;
      iVar14 = func_0x0c1d2984(iVar7,0x20);
      iStack_4c = iVar14 * -3 - iVar10;
      iStack_54 = 0;
      iStack_50 = 0;
      puStack_70 = &UNK_0c25eb27;
      iVar10 = func_0x0c1d79bc(uVar13);
      iStack_48 = iVar10;
      iVar14 = func_0x0c1d7994(param_1,&UNK_0c25eb27);
      if (iVar14 != 0) {
        iVar14 = *(int *)(iVar14 + 0x30);
      }
      if (iVar8 == 0) {
        if (iVar14 < iVar10) {
          bStack_32 = bStack_32 & 0xfe;
          iStack_44 = iVar14;
        }
      }
      else {
        FUN_0c1de920(&uStack_74,iVar8,*(byte *)(param_1 + 0x50) & 7);
      }
      FUN_0c1dbb58(&uStack_74);
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
      uStack_74 = param_1;
      func_0x0c1d8710(param_1,&UNK_0c25eb27);
      *(undefined2 *)(param_1 + 0x4c) = 0;
    }
    if (((int)uStack_84._2_2_ <= (int)(short)((sStack_76 + 1) - sStack_7a)) || (iVar10 != 0))
    goto LAB_0c1e3c7c;
    iStack_4c = -(int)*(short *)(iVar7 + 8) - (int)uStack_84._2_2_;
    puStack_70 = &UNK_0c25eb35;
    iStack_54 = iVar10;
    iStack_50 = iVar10;
    iVar10 = func_0x0c1d79bc(uVar13,0);
    iStack_48 = iVar10;
    iVar14 = func_0x0c1d7994(param_1,&UNK_0c25eb35);
    iVar7 = 0;
    if (iVar14 != 0) {
      iVar7 = *(int *)(iVar14 + 0x30);
    }
    if (iVar8 != 0) goto LAB_0c1e3b12;
    if (iVar7 < iVar10) {
      bStack_32 = bStack_32 & 0xfe;
      iStack_44 = iVar7;
    }
  }
  FUN_0c1dbb58(&uStack_74);
LAB_0c1e3b2c:
  func_0x0c1bb38a(param_1);
  return;
}


