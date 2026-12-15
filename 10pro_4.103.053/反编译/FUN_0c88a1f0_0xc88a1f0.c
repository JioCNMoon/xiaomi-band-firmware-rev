// FUN_0c88a1f0 @ 0xc88a1f0  (thumb)

void FUN_0c88a1f0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  int iStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  uint uStack_6c;
  undefined4 uStack_60;
  undefined2 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_2c;
  
  iVar2 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (((iVar2 < 1) || (*(short *)(param_1 + 0xe0) == 0)) || (*(int *)(param_1 + 0xb4) != 0)) {
LAB_0c88a226:
    uVar3 = FUN_0c88872c(param_1);
    if (uVar3 != 0) {
LAB_0c88a230:
      iVar2 = FUN_0c88a134(param_1);
      if (*(int *)(param_1 + 0xbc) < 1) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0c88a134(param_1);
        iVar5 = func_0x0c596fa0(param_1);
        iVar9 = *(int *)(param_1 + 0xbc);
        if ((iVar9 != 0) && (iVar9 = *(int *)(param_1 + 0x540), iVar9 == 0)) {
          iVar9 = FUN_0c887524(param_1);
        }
        iVar4 = iVar4 - (iVar9 - iVar5);
      }
      if (iVar4 <= iVar2) {
        iVar4 = *(ushort *)(param_1 + 0xe0) - 1;
        if ((*(ushort *)(param_1 + 0xe0) == 0) && (param_2 != 0)) goto FUN_0c886fec;
        uVar13 = (uint)*(ushort *)(param_1 + 0xf0);
        iVar2 = iVar4 * 0x18;
        uVar14 = (undefined1)iVar4;
        goto LAB_0c88a2c4;
      }
      goto LAB_0c88a4a0;
    }
LAB_0c88a290:
    iVar2 = func_0x0c596490(param_1,0x1000);
    if (iVar2 == 0) goto FUN_0c886fec;
    iVar2 = func_0x0c596490(param_1,0x1000);
    if (iVar2 == 0) {
LAB_0c88a2b0:
      if (param_2 != 0) goto FUN_0c886fec;
      uVar14 = 0xff;
      iVar2 = -0x18;
      uVar13 = *(uint *)(param_1 + 0xfc);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x13c);
      if (param_3 == 0) {
        if (cVar1 == '\x02') goto LAB_0c88a2b0;
        if (*(short *)(param_1 + 0xe0) == 0) goto LAB_0c88a6d4;
        iVar5 = 0x7fffffff;
        iVar2 = 0;
        iVar4 = iVar2;
        do {
          iVar12 = *(int *)(param_1 + 0xdc) + iVar2 * 0x18;
          uVar6 = func_0x0c597298(*(undefined4 *)(iVar12 + 0xc));
          iVar9 = func_0x0c596100(uVar6,0,0x10);
          iStack_a0 = iVar9;
          iStack_a0 = func_0x0c596100(*(undefined4 *)(iVar12 + 0xc),0,9);
          iVar9 = iStack_a0 + iVar9;
          if (2 < *(ushort *)(iVar12 + 0x10)) {
            iVar12 = *(int *)(iVar12 + 8) * (uint)*(ushort *)(iVar12 + 0x10);
            iVar9 = iVar9 + ((iVar12 >> 8) - (iVar12 >> 0x1f) >> 1);
          }
          uVar13 = *(uint *)(param_1 + 0xfc);
          uVar3 = (uint)*(ushort *)(param_1 + 0xe0);
          iVar9 = iVar9 - uVar13;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < iVar5) {
            iVar4 = iVar2;
          }
          iVar2 = iVar2 + 1;
          if (iVar9 < iVar5) {
            iVar5 = iVar9;
          }
        } while (iVar2 < (int)uVar3);
        if (iVar5 == 0x7fffffff) {
          if (cVar1 != '\0') goto LAB_0c88a6ca;
          iVar4 = uVar3 - 1;
          if (uVar3 == 0) goto LAB_0c88a68a;
        }
        iVar2 = iVar4 * 0x18;
        uVar14 = (undefined1)iVar4;
      }
      else {
        if (cVar1 == '\x02') goto LAB_0c88a2b0;
        uVar13 = (uint)*(ushort *)(param_1 + 0xe0);
        if (uVar13 == 0) {
LAB_0c88a6d4:
          if (cVar1 == '\0') {
LAB_0c88a68a:
            uVar3 = 0xffffffff;
LAB_0c88a68e:
            if (param_2 != 0) goto FUN_0c886fec;
            uVar13 = *(uint *)(param_1 + 0xfc);
            iVar2 = uVar3 * 0x18;
            uVar14 = (undefined1)uVar3;
          }
          else {
LAB_0c88a6d8:
            uVar13 = *(uint *)(param_1 + 0xfc);
LAB_0c88a6ca:
            uVar14 = 0;
            iVar2 = 0;
          }
        }
        else {
          uVar15 = uVar3;
          if (cVar1 == '\0') {
            do {
              iVar4 = *(int *)(param_1 + 0xdc) + uVar15;
              uVar6 = func_0x0c597298(*(undefined4 *)(iVar4 + 0xc));
              iVar2 = func_0x0c596100(uVar6,0,0x10);
              iStack_a0 = iVar2;
              iStack_a0 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,9);
              iVar2 = iStack_a0 + iVar2;
              if (2 < *(ushort *)(iVar4 + 0x10)) {
                iVar4 = *(int *)(iVar4 + 8) * (uint)*(ushort *)(iVar4 + 0x10);
                iVar2 = iVar2 + ((iVar4 >> 8) - (iVar4 >> 0x1f) >> 1);
              }
              uVar13 = *(uint *)(param_1 + 0xfc);
              if ((int)uVar13 <= iVar2) {
                uVar10 = (uint)*(ushort *)(param_1 + 0xe0);
                break;
              }
              uVar10 = (uint)*(ushort *)(param_1 + 0xe0);
              uVar3 = uVar3 + 1;
              uVar15 = uVar15 + 0x18;
            } while ((int)uVar3 < (int)uVar10);
            if ((uVar10 == uVar3) && (uVar3 = uVar10 - 1, uVar10 == 0)) goto LAB_0c88a68a;
          }
          else {
            do {
              uVar3 = (uVar13 - 1) - uVar15;
              iVar4 = *(int *)(param_1 + 0xdc) + uVar3 * 0x18;
              uVar6 = func_0x0c597298(*(undefined4 *)(iVar4 + 0xc));
              iVar2 = func_0x0c596100(uVar6,0,0x10);
              iStack_a0 = iVar2;
              iStack_a0 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,9);
              uVar15 = uVar15 + 1;
              iVar2 = iStack_a0 + iVar2;
              if (2 < *(ushort *)(iVar4 + 0x10)) {
                iVar4 = *(int *)(iVar4 + 8) * (uint)*(ushort *)(iVar4 + 0x10);
                iVar2 = iVar2 + ((iVar4 >> 8) - (iVar4 >> 0x1f) >> 1);
              }
              if ((0 < iVar2) && (uVar13 = *(uint *)(param_1 + 0xfc), iVar2 <= (int)uVar13)) {
                if (*(ushort *)(param_1 + 0xe0) == uVar3) goto LAB_0c88a6ca;
                if (-1 < (int)uVar3) goto LAB_0c88a48e;
                goto LAB_0c88a68e;
              }
              uVar13 = (uint)*(ushort *)(param_1 + 0xe0);
            } while (uVar13 != uVar15 && (int)uVar15 <= (int)uVar13);
            if (uVar13 == uVar15) goto LAB_0c88a6d8;
            uVar13 = *(uint *)(param_1 + 0xfc);
            uVar3 = uVar15;
          }
LAB_0c88a48e:
          iVar2 = uVar3 * 0x18;
          uVar14 = (undefined1)uVar3;
        }
      }
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xdc);
    bVar11 = *(byte *)(iVar2 + 0x14) & 1;
    if ((*(byte *)(iVar2 + 0x14) & 1) != 0) goto LAB_0c88a226;
    uVar6 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
    iVar4 = func_0x0c596100(uVar6,bVar11,0x10);
    iStack_a0 = iVar4;
    iStack_a0 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),bVar11,9);
    iVar4 = iVar4 + iStack_a0;
    if (2 < *(ushort *)(iVar2 + 0x10)) {
      iVar2 = *(int *)(iVar2 + 8) * (uint)*(ushort *)(iVar2 + 0x10);
      iVar4 = iVar4 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
    }
    if (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xee)) {
      iVar2 = FUN_0c88872c(param_1);
      if (iVar2 == 0) {
        uVar3 = 0;
        goto LAB_0c88a290;
      }
      goto LAB_0c88a230;
    }
    FUN_0c88872c(param_1);
LAB_0c88a4a0:
    uVar14 = 0;
    iVar2 = 0;
    uVar13 = (uint)*(ushort *)(param_1 + 0xee);
  }
LAB_0c88a2c4:
  iVar2 = *(int *)(param_1 + 0xdc) + iVar2;
  uVar6 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
  iVar4 = func_0x0c596100(uVar6,0,0x10);
  iStack_a0 = iVar4;
  iStack_a0 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),0,9);
  uVar3 = iVar4 + iStack_a0;
  if (2 < *(ushort *)(iVar2 + 0x10)) {
    iVar2 = *(int *)(iVar2 + 8) * (uint)*(ushort *)(iVar2 + 0x10);
    uVar3 = uVar3 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined1 *)(param_1 + 0x122) = uVar14;
  *(uint *)(param_1 + 0x128) = uVar3;
  *(undefined4 *)(param_1 + 0x124) = 0x80;
  if (uVar13 == uVar3) {
    if (param_2 != 0) {
FUN_0c886fec:
      if ((*(byte *)(param_1 + 0x13d) & 0x21) == 1) {
        func_0x0c596a48(param_1,0xd,0);
      }
      FUN_0c86ee6c();
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x550) << 0x1f)) {
        uVar3 = (uint)*(byte *)(param_1 + 0x13d);
        *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) | 1;
        if ((int)(uVar3 << 0x1d) < 0) {
          func_0x0c5966b0(param_1,&UNK_0c88b401);
          uVar3 = (uint)*(byte *)(param_1 + 0x13d);
        }
        if ((int)(uVar3 << 0x1e) < 0) {
          func_0x0c5966b0(param_1,&UNK_0c88b37d);
        }
        *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) & 0xd8;
        *(undefined4 *)(param_1 + 0x134) = 0;
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined1 *)(param_1 + 0x122) = 0;
        *(undefined4 *)(param_1 + 0xd0) = 0;
        func_0x0c5964b8(param_1,0x300);
        *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) & 0xfe;
      }
      *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) & 0xfb;
      return;
    }
  }
  else {
    if (param_2 == 0) {
      *(uint *)(param_1 + 0x128) = uVar13;
      if (*(int *)(param_1 + 0xdc) == 0) {
        return;
      }
      iVar2 = (int)*(char *)(param_1 + 0x122);
      if ((iVar2 < 0) || ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar2)) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0xdc) + iVar2 * 0x18;
      iVar4 = *(int *)(param_1 + 0x128);
      func_0x0c597338(0);
      iVar2 = func_0x0c596728(*(undefined4 *)(iVar5 + 0xc),0x20);
      if (iVar2 != 0) {
        func_0x0c595f40(*(undefined4 *)(iVar5 + 0xc),0x20);
        func_0x0c596930(*(undefined4 *)(iVar5 + 0xc),0x20116ba8,0);
      }
      uVar3 = *(int *)(param_1 + 0x134) + (iVar4 - *(int *)(param_1 + 0x138));
      FUN_0c888ad4(param_1,iVar5,*(undefined4 *)(param_1 + 0x124));
      iVar2 = func_0x0c596100(param_1,0,0x14);
      iStack_2c = iVar2;
      uVar6 = func_0x0c597298(*(undefined4 *)(iVar5 + 0xc));
      iVar4 = func_0x0c596100(uVar6,0,0x10);
      iStack_2c = iVar4;
      iStack_2c = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,9);
      iVar4 = iVar4 + iStack_2c;
      if (0 < *(char *)(param_1 + 0x122)) {
        bVar16 = false;
        iVar9 = *(char *)(param_1 + 0x122) + -1;
LAB_0c889594:
        do {
          iVar12 = iVar9 * 0x18;
          if (bVar16) {
            iVar8 = *(int *)(param_1 + 0xdc) + iVar12;
            *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) | 1;
            iVar12 = iVar12 + *(int *)(param_1 + 0xdc);
            uVar3 = (uint)*(byte *)(iVar12 + 0x14);
            if ((int)(uVar3 << 0x1f) < 0) {
              func_0x0c596cf0(*(undefined4 *)(iVar12 + 0xc),1);
              bVar17 = iVar9 == 0;
              iVar9 = iVar9 + -1;
              if (bVar17) break;
              goto LAB_0c889594;
            }
            func_0x0c5964b8(*(undefined4 *)(iVar12 + 0xc),1);
            func_0x0c596038(*(undefined4 *)(iVar12 + 0xc));
          }
          else {
            iStack_2c = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,0x18);
            iVar5 = *(int *)(param_1 + 0xdc) + iVar12;
            iVar4 = iVar4 - iStack_2c;
            iStack_2c = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,0x19);
            iVar4 = (iVar4 - iVar2) - iStack_2c;
            FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar12,0x100,iVar4);
            uVar3 = *(int *)(param_1 + 0xdc) + iVar12;
            if ((*(ushort *)(uVar3 + 0x10) < 3) ||
               (iVar8 = *(int *)(uVar3 + 8) * (uint)*(ushort *)(uVar3 + 0x10),
               iVar4 = iVar4 - (iVar8 >> 8), iVar8 < 0x100)) {
              *(byte *)(uVar3 + 0x14) = *(byte *)(uVar3 + 0x14) | 1;
              iVar12 = iVar12 + *(int *)(param_1 + 0xdc);
              uVar3 = (uint)*(byte *)(iVar12 + 0x14);
              if ((int)(uVar3 << 0x1f) < 0) {
                func_0x0c596cf0(*(undefined4 *)(iVar12 + 0xc),1);
              }
              else {
                func_0x0c5964b8(*(undefined4 *)(iVar12 + 0xc),1);
                func_0x0c596038(*(undefined4 *)(iVar12 + 0xc));
              }
              bVar16 = true;
            }
          }
          bVar17 = iVar9 != 0;
          iVar9 = iVar9 + -1;
        } while (bVar17);
      }
      do {
        iVar5 = func_0x0c596100(param_1,0,0x14);
        iVar9 = *(int *)(param_1 + 0xdc);
        uVar13 = (uint)*(ushort *)(iVar9 + 0x10);
        if (2 < uVar13) {
          uVar3 = *(uint *)(iVar9 + 8);
        }
        if (uVar13 < 3) {
          iVar12 = 0;
        }
        else {
          iVar12 = (int)(uVar3 * uVar13) >> 8;
        }
        iStack_2c = iVar5;
        uVar6 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
        iVar8 = func_0x0c596100(uVar6,0,0x10);
        iStack_2c = iVar8;
        iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
        if (iVar8 + iStack_2c + iVar12 < 0) goto LAB_0c88969a;
        iVar9 = *(int *)(param_1 + 0xdc);
        if (*(int *)(param_1 + 0xb4) < 1) goto LAB_0c88969e;
        iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x18);
        iVar9 = *(int *)(param_1 + 0xb4) + -1;
        *(int *)(param_1 + 0xb4) = iVar9;
        iVar4 = iVar4 - iStack_2c;
        FUN_0c888490(param_1,iVar9,0);
        iVar9 = *(int *)(param_1 + 0xdc);
        iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x19);
        iVar4 = (iVar4 - iVar5) - iStack_2c;
        FUN_0c888ad4(param_1,iVar9,0x100,iVar4);
        if ((*(ushort *)(iVar9 + 0x10) < 3) ||
           (uVar3 = (int)(*(int *)(iVar9 + 8) * (uint)*(ushort *)(iVar9 + 0x10)) >> 8,
           (int)uVar3 < 1)) goto LAB_0c88968c;
        iVar4 = iVar4 - uVar3;
      } while( true );
    }
    if ((param_3 != 0) && (param_3 = *(int *)(param_1 + 0x114), param_3 < 0)) {
      param_3 = -param_3;
    }
    func_0x0c595d30(&iStack_a0);
    fStack_78 = (float)(longlong)(int)uVar3;
    fStack_70 = (float)(longlong)(int)uVar13;
    puStack_9c = &UNK_0c88b37d;
    uStack_74 = 0xcf000000;
    uStack_8c = 0xc88708d;
    iStack_a0 = param_1;
    if (*(int *)(param_1 + 0x118) == 0) {
      uStack_6c = func_0x0c596100(param_1,0,100);
      uStack_80 = 0x1c05e5c1;
      if (uStack_6c == 0) {
        uStack_6c = 400;
      }
    }
    else {
      iVar2 = uVar13 - uVar3;
      uVar3 = FUN_0c887240(param_1,(int)*(char *)(param_1 + 0x122) + *(int *)(param_1 + 0xb4));
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (param_3 == 0) {
        uStack_6c = *(uint *)(param_1 + 0x118);
        if (0 < (int)uVar3) {
          uVar3 = (uStack_6c * iVar2) / uVar3;
          if (uStack_6c << 1 <= uVar3) {
            uVar3 = uStack_6c << 1;
          }
          if (uStack_6c < uVar3) {
            uStack_6c = uVar3;
          }
        }
        uStack_6c = uStack_6c + 0x32;
      }
      else {
        uStack_6c = (uint)(iVar2 << 0xe) / (uint)(param_3 * 0x151);
        if ((int)uStack_6c < 100) {
          uStack_6c = 100;
        }
        else if (0x1c1 < uStack_6c) {
          uStack_6c = 0x1c2;
        }
      }
      uStack_54 = 0x4000151;
      uStack_50 = 0x4000399;
      uStack_80 = 0x1c05e7c5;
    }
    uStack_60 = 0;
    uStack_58 = 1;
    func_0x0c597680(&iStack_a0);
    *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) | 2;
  }
  return;
LAB_0c88968c:
  *(byte *)(iVar9 + 0x14) = *(byte *)(iVar9 + 0x14) | 1;
  func_0x0c596cf0(*(undefined4 *)(iVar9 + 0xc));
LAB_0c88969a:
  iVar9 = *(int *)(param_1 + 0xdc);
LAB_0c88969e:
  iVar9 = iVar9 + *(char *)(param_1 + 0x122) * 0x18;
  uVar6 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
  iVar4 = func_0x0c596100(uVar6,0,0x10);
  iStack_2c = iVar4;
  iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
  iVar4 = iVar4 + iStack_2c;
  if ((int)*(char *)(param_1 + 0x122) < (int)(*(ushort *)(param_1 + 0xe0) - 1)) {
    if (2 < *(ushort *)(iVar9 + 0x10)) {
      iVar4 = iVar4 + ((int)(*(int *)(iVar9 + 8) * (uint)*(ushort *)(iVar9 + 0x10)) >> 8);
    }
    iVar5 = *(char *)(param_1 + 0x122) + 1;
    if (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xe0)) {
      bVar16 = false;
LAB_0c889766:
      do {
        iVar12 = iVar5 * 0x18;
        if (bVar16) {
          iVar8 = *(int *)(param_1 + 0xdc) + iVar12;
          *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) | 1;
          iVar12 = iVar12 + *(int *)(param_1 + 0xdc);
          if ((int)((uint)*(byte *)(iVar12 + 0x14) << 0x1f) < 0) {
            func_0x0c596cf0(*(undefined4 *)(iVar12 + 0xc),1);
            iVar5 = iVar5 + 1;
            if ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar5) break;
            goto LAB_0c889766;
          }
          func_0x0c5964b8(*(undefined4 *)(iVar12 + 0xc),1);
          func_0x0c596038(*(undefined4 *)(iVar12 + 0xc));
        }
        else {
          iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x19);
          iVar9 = *(int *)(param_1 + 0xdc) + iVar12;
          iVar4 = iVar4 + iStack_2c;
          iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,0x18);
          iVar4 = iVar4 + iVar2 + iStack_2c;
          FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar12,0,iVar4);
          iVar8 = *(int *)(param_1 + 0xdc) + iVar12;
          if ((*(ushort *)(iVar8 + 0x10) < 3) ||
             (iVar7 = *(int *)(iVar8 + 8) * (uint)*(ushort *)(iVar8 + 0x10),
             iVar4 = iVar4 + (iVar7 >> 8), iVar7 < 0x100)) {
            *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) | 1;
            iVar12 = iVar12 + *(int *)(param_1 + 0xdc);
            if ((int)((uint)*(byte *)(iVar12 + 0x14) << 0x1f) < 0) {
              func_0x0c596cf0(*(undefined4 *)(iVar12 + 0xc),1);
            }
            else {
              func_0x0c5964b8(*(undefined4 *)(iVar12 + 0xc),1);
              func_0x0c596038(*(undefined4 *)(iVar12 + 0xc));
            }
            bVar16 = true;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xe0));
    }
  }
  do {
    iVar2 = func_0x0c596100(param_1,0,0x14);
    iVar9 = *(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18;
    iStack_2c = iVar2;
    uVar6 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
    iVar5 = func_0x0c596100(uVar6,0,0x10);
    iStack_2c = iVar5;
    iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
    iVar5 = iVar5 + iStack_2c;
    iVar9 = func_0x0c596fa0(param_1);
    if ((iVar9 < iVar5) || (*(int *)(param_1 + 0xbc) + -1 <= *(int *)(param_1 + 0xb8)))
    goto SUB_0c596820;
    iStack_2c = func_0x0c596100(*(undefined4 *)
                                 (*(int *)(param_1 + 0xdc) +
                                  (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0xc),0,0x19);
    iVar4 = iVar4 + iStack_2c;
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    FUN_0c888490(param_1);
    iVar5 = (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18 + *(int *)(param_1 + 0xdc);
    iStack_2c = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,0x18);
    iVar4 = iVar4 + iVar2 + iStack_2c;
    FUN_0c888ad4(param_1,iVar5,0,iVar4);
    if ((*(ushort *)(iVar5 + 0x10) < 3) ||
       (iVar2 = (int)(*(int *)(iVar5 + 8) * (uint)*(ushort *)(iVar5 + 0x10)) >> 8, iVar2 < 1)) {
      *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
      func_0x0c596cf0(*(undefined4 *)(iVar5 + 0xc));
SUB_0c596820:
      func_0x0c597338(1);
      func_0x0c596038(param_1);
      (*(code *)0x1c02b969)(param_1);
      return;
    }
    iVar4 = iVar4 + iVar2;
  } while( true );
}


