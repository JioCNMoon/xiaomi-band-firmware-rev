// FUN_0c889c18 @ 0xc889c18  (thumb)

void FUN_0c889c18(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_3 <= param_2) {
    return;
  }
  if (*(char *)(param_1 + 0xd8) == '\0') {
    iVar9 = (**(code **)(param_1 + 0x90))
                      (param_1,*(undefined4 *)(param_1 + 0x7c),param_3,*(code **)(param_1 + 0x90),0)
    ;
    if (-1 < iVar9) {
      bVar8 = *(byte *)(param_1 + 0xd9);
      uVar16 = bVar8 & 4;
      if ((bVar8 & 4) == 0) {
        iVar13 = *(int *)(param_1 + 0xdc);
        *(byte *)(param_1 + 0xd9) = bVar8 | 4;
        if ((iVar13 != 0) && (uVar7 = *(ushort *)(param_1 + 0xe0), uVar7 != 0)) {
          *(uint *)(param_1 + 0xdc) = uVar16;
          *(short *)(param_1 + 0xe0) = (short)uVar16;
          do {
            if (*(int *)(iVar13 + 0xc + uVar16 * 4) != 0) {
              func_0x0c597748();
            }
            uVar16 = uVar16 + 6;
          } while ((uint)uVar7 * 6 != uVar16);
          func_0x0c596b38(iVar13);
        }
        iVar13 = 0;
        *(int *)(param_1 + 0xb4) = param_2;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(int *)(param_1 + 0xbc) = iVar9;
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 0xc4) = 0;
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined4 *)(param_1 + 0xcc) = 0;
        *(undefined4 *)(param_1 + 0x54c) = 0;
        if (iVar9 != 0) {
          iVar9 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
          if (iVar9 < 1) {
            iVar9 = 0;
          }
          else if (*(code **)(param_1 + 0xa0) == (code *)0x0) {
            iVar13 = 0;
            iVar15 = 0;
            iVar4 = 0;
            iVar9 = 0;
            if (0 < param_2) {
              do {
                iVar9 = FUN_0c887240(param_1,iVar15);
                iVar15 = iVar15 + 1;
                iVar4 = iVar4 + iVar9;
              } while (param_2 != iVar15);
              iVar13 = -iVar4;
              iVar9 = iVar4;
            }
          }
          else {
            iVar9 = (**(code **)(param_1 + 0xa0))(param_1,*(undefined4 *)(param_1 + 0x7c));
            iVar13 = -iVar9;
          }
          *(int *)(param_1 + 0x54c) = iVar9;
          *(int *)(param_1 + 0xc4) = iVar9;
          *(int *)(param_1 + 0xcc) = iVar13;
          *(int *)(*(int *)(param_1 + 8) + 0x28) = iVar13;
          *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
          FUN_0c886db4(param_1);
          func_0x0c5974f0(param_1);
          while (*(int *)(param_1 + 0xb8) < *(int *)(param_1 + 0xbc) + -1) {
            *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
            FUN_0c886db4(param_1);
            func_0x0c5974f0(param_1);
            if (((*(ushort *)(param_1 + 0xe0) != 0) &&
                (iVar9 = *(int *)(*(int *)(param_1 + 0xdc) +
                                  (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0xc), iVar9 != 0)) &&
               ((iVar13 = func_0x0c597298(iVar9), iVar13 == 0 ||
                ((*(int *)(iVar9 + 0x28) < *(int *)(iVar13 + 0x20) ||
                 (*(int *)(iVar13 + 0x28) < *(int *)(iVar9 + 0x20))))))) break;
          }
          func_0x0c596558(param_1,0);
          while (0 < *(int *)(param_1 + 0xb4)) {
            *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
            FUN_0c886ebc(param_1);
            func_0x0c5974f0(param_1);
            if (((*(short *)(param_1 + 0xe0) != 0) &&
                (iVar9 = *(int *)(*(int *)(param_1 + 0xdc) + 0xc), iVar9 != 0)) &&
               ((iVar13 = func_0x0c597298(iVar9), iVar13 == 0 ||
                ((*(int *)(iVar9 + 0x28) < *(int *)(iVar13 + 0x20) ||
                 (*(int *)(iVar13 + 0x28) < *(int *)(iVar9 + 0x20))))))) break;
          }
        }
        FUN_0c886868(param_1);
        *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) & 0xf9 | 2;
        goto SUB_0c596820;
      }
    }
    return;
  }
  cVar2 = (char)param_2;
  if (*(int *)(param_1 + 0xb4) < param_2) {
    if (param_2 < *(int *)(param_1 + 0xb8)) {
      bVar8 = cVar2 - (char)*(int *)(param_1 + 0xb4);
      uVar7 = (ushort)bVar8;
      *(byte *)(param_1 + 0x122) = bVar8;
      goto joined_r0x0c889d48;
    }
    uVar16 = param_2 + (uint)(*(ushort *)(param_1 + 0xe0) >> 1);
    if (param_3 <= (int)uVar16) {
      uVar16 = param_3 - 1;
    }
    uVar12 = uVar16 - (*(ushort *)(param_1 + 0xe0) - 1);
    bVar8 = cVar2 - (char)uVar12;
    uVar7 = (ushort)bVar8;
    *(uint *)(param_1 + 0xb4) = uVar12;
    *(uint *)(param_1 + 0xb8) = uVar16;
    *(byte *)(param_1 + 0x122) = bVar8;
    uVar6 = uVar12;
    if ((int)uVar12 <= (int)uVar16) {
      do {
        if (((uVar12 <= uVar6) && (uVar6 <= uVar16)) && ((int)uVar12 <= (int)uVar16)) {
          uVar11 = 0;
          while (*(ushort *)(param_1 + 0xe0) != uVar11) {
            bVar17 = uVar6 - uVar12 == uVar11;
            uVar11 = uVar11 + 1;
            if (bVar17) {
              iVar9 = *(int *)(*(int *)(param_1 + 0xdc) + (uVar6 - uVar12) * 0x18 + 0xc);
              if (iVar9 != 0) {
                (**(code **)(param_1 + 0x88))(param_1,iVar9,uVar6,*(undefined4 *)(param_1 + 0x7c));
                uVar12 = *(uint *)(param_1 + 0xb4);
                uVar16 = *(uint *)(param_1 + 0xb8);
              }
              break;
            }
            if ((int)uVar16 < (int)(uVar11 + uVar12)) break;
          }
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= (int)uVar16);
      bVar8 = cVar2 - (char)uVar12;
      uVar7 = (ushort)bVar8;
    }
  }
  else {
    uVar12 = param_2 - (uint)(*(ushort *)(param_1 + 0xe0) >> 1);
    uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
    bVar8 = cVar2 - (char)uVar12;
    uVar6 = (*(ushort *)(param_1 + 0xe0) - 1) + uVar12;
    uVar7 = (ushort)bVar8;
    *(uint *)(param_1 + 0xb4) = uVar12;
    *(uint *)(param_1 + 0xb8) = uVar6;
    *(byte *)(param_1 + 0x122) = bVar8;
    uVar16 = uVar12;
    if ((int)uVar12 <= (int)uVar6) {
      do {
        if (((uVar12 <= uVar16) && (uVar16 <= uVar6)) && ((int)uVar12 <= (int)uVar6)) {
          uVar11 = 0;
          while (*(ushort *)(param_1 + 0xe0) != uVar11) {
            if (uVar11 == uVar16 - uVar12) {
              iVar9 = *(int *)(*(int *)(param_1 + 0xdc) + uVar11 * 0x18 + 0xc);
              if (iVar9 != 0) {
                (**(code **)(param_1 + 0x88))(param_1,iVar9,uVar16,*(undefined4 *)(param_1 + 0x7c));
                uVar12 = *(uint *)(param_1 + 0xb4);
                uVar6 = *(uint *)(param_1 + 0xb8);
              }
              break;
            }
            uVar11 = uVar11 + 1;
            if ((int)uVar6 < (int)(uVar11 + uVar12)) break;
          }
        }
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 <= (int)uVar6);
      bVar8 = cVar2 - (char)uVar12;
      uVar7 = (ushort)bVar8;
    }
  }
  *(byte *)(param_1 + 0x122) = bVar8;
joined_r0x0c889d48:
  if ((char)bVar8 < '\0') {
    *(undefined1 *)(param_1 + 0x122) = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0xe0);
    if ((uVar1 != 0) && (uVar1 <= uVar7)) {
      *(char *)(param_1 + 0x122) = (char)uVar1 + -1;
    }
  }
  *(undefined4 *)(param_1 + 0x124) = 0x80;
  *(uint *)(param_1 + 0x128) = (uint)*(ushort *)(param_1 + 0xee);
  if (*(int *)(param_1 + 0xdc) == 0) {
    return;
  }
  iVar9 = (int)*(char *)(param_1 + 0x122);
  if ((iVar9 < 0) || ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar9)) {
    return;
  }
  iVar15 = *(int *)(param_1 + 0xdc) + iVar9 * 0x18;
  iVar13 = *(int *)(param_1 + 0x128);
  func_0x0c597338(0);
  iVar9 = func_0x0c596728(*(undefined4 *)(iVar15 + 0xc),0x20);
  if (iVar9 != 0) {
    func_0x0c595f40(*(undefined4 *)(iVar15 + 0xc),0x20);
    func_0x0c596930(*(undefined4 *)(iVar15 + 0xc),0x20116ba8,0);
  }
  uVar16 = *(int *)(param_1 + 0x134) + (iVar13 - *(int *)(param_1 + 0x138));
  FUN_0c888ad4(param_1,iVar15,*(undefined4 *)(param_1 + 0x124));
  iVar9 = func_0x0c596100(param_1,0,0x14);
  uVar3 = func_0x0c597298(*(undefined4 *)(iVar15 + 0xc));
  iVar13 = func_0x0c596100(uVar3,0,0x10);
  iVar4 = func_0x0c596100(*(undefined4 *)(iVar15 + 0xc),0,9);
  iVar13 = iVar13 + iVar4;
  if (0 < *(char *)(param_1 + 0x122)) {
    bVar17 = false;
    iVar4 = *(char *)(param_1 + 0x122) + -1;
    do {
      while (iVar14 = iVar4 * 0x18, !bVar17) {
        iVar10 = func_0x0c596100(*(undefined4 *)(iVar15 + 0xc),0,0x18);
        iVar15 = *(int *)(param_1 + 0xdc) + iVar14;
        iVar5 = func_0x0c596100(*(undefined4 *)(iVar15 + 0xc),0,0x19);
        iVar13 = ((iVar13 - iVar10) - iVar9) - iVar5;
        FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar14,0x100,iVar13);
        uVar16 = *(int *)(param_1 + 0xdc) + iVar14;
        if ((*(ushort *)(uVar16 + 0x10) < 3) ||
           (iVar10 = *(int *)(uVar16 + 8) * (uint)*(ushort *)(uVar16 + 0x10),
           iVar13 = iVar13 - (iVar10 >> 8), iVar10 < 0x100)) {
          *(byte *)(uVar16 + 0x14) = *(byte *)(uVar16 + 0x14) | 1;
          iVar14 = iVar14 + *(int *)(param_1 + 0xdc);
          uVar16 = (uint)*(byte *)(iVar14 + 0x14);
          if ((int)(uVar16 << 0x1f) < 0) {
            func_0x0c596cf0(*(undefined4 *)(iVar14 + 0xc),1);
          }
          else {
            func_0x0c5964b8(*(undefined4 *)(iVar14 + 0xc),1);
            func_0x0c596038(*(undefined4 *)(iVar14 + 0xc));
          }
          bVar17 = true;
        }
LAB_0c88958e:
        bVar18 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        if (bVar18) goto LAB_0c8895ca;
      }
      iVar10 = *(int *)(param_1 + 0xdc) + iVar14;
      *(byte *)(iVar10 + 0x14) = *(byte *)(iVar10 + 0x14) | 1;
      iVar14 = iVar14 + *(int *)(param_1 + 0xdc);
      uVar16 = (uint)*(byte *)(iVar14 + 0x14);
      if (-1 < (int)(uVar16 << 0x1f)) {
        func_0x0c5964b8(*(undefined4 *)(iVar14 + 0xc),1);
        func_0x0c596038(*(undefined4 *)(iVar14 + 0xc));
        goto LAB_0c88958e;
      }
      func_0x0c596cf0(*(undefined4 *)(iVar14 + 0xc),1);
      bVar18 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar18);
  }
LAB_0c8895ca:
  do {
    iVar15 = func_0x0c596100(param_1,0,0x14);
    iVar4 = *(int *)(param_1 + 0xdc);
    uVar6 = (uint)*(ushort *)(iVar4 + 0x10);
    if (2 < uVar6) {
      uVar16 = *(uint *)(iVar4 + 8);
    }
    if (uVar6 < 3) {
      iVar14 = 0;
    }
    else {
      iVar14 = (int)(uVar16 * uVar6) >> 8;
    }
    uVar3 = func_0x0c597298(*(undefined4 *)(iVar4 + 0xc));
    iVar10 = func_0x0c596100(uVar3,0,0x10);
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,9);
    if (iVar10 + iVar4 + iVar14 < 0) goto LAB_0c88969a;
    iVar4 = *(int *)(param_1 + 0xdc);
    if (*(int *)(param_1 + 0xb4) < 1) goto LAB_0c88969e;
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,0x18);
    iVar14 = *(int *)(param_1 + 0xb4) + -1;
    *(int *)(param_1 + 0xb4) = iVar14;
    FUN_0c888490(param_1,iVar14,0);
    iVar10 = *(int *)(param_1 + 0xdc);
    iVar14 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,0x19);
    iVar14 = ((iVar13 - iVar4) - iVar15) - iVar14;
    FUN_0c888ad4(param_1,iVar10,0x100,iVar14);
    if ((*(ushort *)(iVar10 + 0x10) < 3) ||
       (uVar16 = (int)(*(int *)(iVar10 + 8) * (uint)*(ushort *)(iVar10 + 0x10)) >> 8,
       (int)uVar16 < 1)) break;
    iVar13 = iVar14 - uVar16;
  } while( true );
  *(byte *)(iVar10 + 0x14) = *(byte *)(iVar10 + 0x14) | 1;
  func_0x0c596cf0(*(undefined4 *)(iVar10 + 0xc));
LAB_0c88969a:
  iVar4 = *(int *)(param_1 + 0xdc);
LAB_0c88969e:
  iVar4 = iVar4 + *(char *)(param_1 + 0x122) * 0x18;
  uVar3 = func_0x0c597298(*(undefined4 *)(iVar4 + 0xc));
  iVar13 = func_0x0c596100(uVar3,0,0x10);
  iVar15 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,9);
  iVar13 = iVar13 + iVar15;
  if ((int)*(char *)(param_1 + 0x122) < (int)(*(ushort *)(param_1 + 0xe0) - 1)) {
    if (2 < *(ushort *)(iVar4 + 0x10)) {
      iVar13 = iVar13 + ((int)(*(int *)(iVar4 + 8) * (uint)*(ushort *)(iVar4 + 0x10)) >> 8);
    }
    iVar15 = *(char *)(param_1 + 0x122) + 1;
    if (iVar15 < (int)(uint)*(ushort *)(param_1 + 0xe0)) {
      bVar17 = false;
      do {
        while (iVar14 = iVar15 * 0x18, !bVar17) {
          iVar10 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,0x19);
          iVar4 = *(int *)(param_1 + 0xdc) + iVar14;
          iVar5 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,0x18);
          iVar13 = iVar13 + iVar10 + iVar9 + iVar5;
          FUN_0c888ad4(param_1,*(int *)(param_1 + 0xdc) + iVar14,0,iVar13);
          iVar10 = *(int *)(param_1 + 0xdc) + iVar14;
          if ((*(ushort *)(iVar10 + 0x10) < 3) ||
             (iVar5 = *(int *)(iVar10 + 8) * (uint)*(ushort *)(iVar10 + 0x10),
             iVar13 = iVar13 + (iVar5 >> 8), iVar5 < 0x100)) {
            *(byte *)(iVar10 + 0x14) = *(byte *)(iVar10 + 0x14) | 1;
            iVar14 = iVar14 + *(int *)(param_1 + 0xdc);
            if ((int)((uint)*(byte *)(iVar14 + 0x14) << 0x1f) < 0) {
              func_0x0c596cf0(*(undefined4 *)(iVar14 + 0xc),1);
            }
            else {
              func_0x0c5964b8(*(undefined4 *)(iVar14 + 0xc),1);
              func_0x0c596038(*(undefined4 *)(iVar14 + 0xc));
            }
            bVar17 = true;
          }
LAB_0c88975a:
          iVar15 = iVar15 + 1;
          if ((int)(uint)*(ushort *)(param_1 + 0xe0) <= iVar15) goto LAB_0c8897a2;
        }
        iVar10 = *(int *)(param_1 + 0xdc) + iVar14;
        *(byte *)(iVar10 + 0x14) = *(byte *)(iVar10 + 0x14) | 1;
        iVar14 = iVar14 + *(int *)(param_1 + 0xdc);
        if (-1 < (int)((uint)*(byte *)(iVar14 + 0x14) << 0x1f)) {
          func_0x0c5964b8(*(undefined4 *)(iVar14 + 0xc),1);
          func_0x0c596038(*(undefined4 *)(iVar14 + 0xc));
          goto LAB_0c88975a;
        }
        func_0x0c596cf0(*(undefined4 *)(iVar14 + 0xc),1);
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)(uint)*(ushort *)(param_1 + 0xe0));
    }
  }
LAB_0c8897a2:
  do {
    iVar9 = func_0x0c596100(param_1,0,0x14);
    iVar4 = *(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18;
    uVar3 = func_0x0c597298(*(undefined4 *)(iVar4 + 0xc));
    iVar15 = func_0x0c596100(uVar3,0,0x10);
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + 0xc),0,9);
    iVar14 = func_0x0c596fa0(param_1);
    if ((iVar14 < iVar15 + iVar4) || (*(int *)(param_1 + 0xbc) + -1 <= *(int *)(param_1 + 0xb8)))
    goto LAB_0c889888;
    iVar15 = func_0x0c596100(*(undefined4 *)
                              (*(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 +
                              -0xc),0,0x19);
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    FUN_0c888490(param_1);
    iVar14 = (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18 + *(int *)(param_1 + 0xdc);
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar14 + 0xc),0,0x18);
    iVar4 = iVar13 + iVar15 + iVar9 + iVar4;
    FUN_0c888ad4(param_1,iVar14,0,iVar4);
    if ((*(ushort *)(iVar14 + 0x10) < 3) ||
       (iVar13 = (int)(*(int *)(iVar14 + 8) * (uint)*(ushort *)(iVar14 + 0x10)) >> 8, iVar13 < 1))
    break;
    iVar13 = iVar4 + iVar13;
  } while( true );
  *(byte *)(iVar14 + 0x14) = *(byte *)(iVar14 + 0x14) | 1;
  func_0x0c596cf0(*(undefined4 *)(iVar14 + 0xc));
LAB_0c889888:
  func_0x0c597338(1);
  func_0x0c596038(param_1);
SUB_0c596820:
  (*(code *)0x1c02b969)(param_1);
  return;
}


