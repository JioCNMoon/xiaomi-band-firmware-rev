// FUN_0c971440 @ 0xc971440  (thumb)

int FUN_0c971440(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  bool bVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  ulonglong uVar25;
  
  uVar11 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
  if (uVar11 == 0) {
    return param_1;
  }
  uVar20 = 0;
  bVar4 = false;
  iVar7 = param_1;
  do {
    while( true ) {
      iVar17 = *(int *)(param_1 + 0x60) + uVar20 * 0xe0;
      puVar13 = *(undefined4 **)(iVar17 + 0x7c);
      if (((puVar13 != (undefined4 *)0x0) && (piVar18 = (int *)*puVar13, piVar18 != (int *)0x0)) &&
         (*(int *)(iVar17 + 0x98) != 0)) break;
LAB_0c971460:
      uVar20 = uVar20 + 1;
      if (uVar11 <= (uVar20 & 0xff)) goto LAB_0c9714d0;
    }
    uVar11 = 0;
    do {
      puVar10 = (undefined8 *)(*(int *)(iVar17 + 0x78) + uVar11 * 0x28);
      FUN_0cb18b38(piVar18,puVar10 + 1,4,(int)puVar13 + 0x2a,*puVar10);
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(iVar17 + 0x98));
    iVar7 = FUN_0cb18f3c(piVar18);
    if (iVar7 != 0) {
      if (!bVar4) {
        FUN_0c96fc70();
      }
      iVar7 = *(int *)(iVar17 + 0x28);
      bVar1 = *(byte *)(piVar18 + 0xb);
      uVar11 = (uint)*(byte *)((uint)*(byte *)(*(int *)(iVar17 + 0x24) + 0x9c) + iVar7 + 8);
      uVar2 = *(undefined1 *)(iVar7 + 10);
      bVar5 = bVar1 & 1;
      if (uVar11 != 0xff) {
        if ((bVar1 & 1) != 0) {
          iVar21 = *(int *)(iVar17 + 0x7c);
          fVar26 = *(float *)(param_1 + 0x84) * 255.0;
          uVar14 = piVar18[6];
          if (*(short *)(iVar21 + 0x30) == 0x101) {
            fVar23 = fVar26 / (225.0 / (float)(longlong)(int)(uVar14 >> 1) - 0.1) + 0.5;
            fVar24 = fVar26 / (225.0 / (float)(uVar14 - (uVar14 >> 1)) - 0.01) + 0.5;
            uVar8 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
            uVar14 = (uint)(0.0 < fVar24) * (int)fVar24 & 0xffff;
            if (0xfe < uVar8) {
              uVar8 = 0xff;
            }
            if (0xfe < uVar14) {
              uVar14 = 0xff;
            }
          }
          else if (*(char *)(iVar21 + 0x30) == '\x01') {
            fVar23 = fVar26 / (225.0 / (float)uVar14 - 0.1) + 0.5;
            uVar8 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
            uVar14 = 0;
            if (0xfe < uVar8) {
              uVar8 = 0xff;
            }
          }
          else {
            fVar23 = fVar26 / (225.0 / (float)uVar14 - 0.01) + 0.5;
            uVar14 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
            uVar8 = 0;
            if (0xfe < uVar14) {
              uVar14 = 0xff;
            }
          }
          fVar26 = 225000.0 / (fVar26 / (float)(longlong)(int)(uVar14 & 0xff) + 0.01) +
                   225000.0 / (fVar26 / (float)(longlong)(int)(uVar8 & 0xff) + 0.1);
          fVar26 = (float)((uint)(0.0 < fVar26) * (int)fVar26);
          uVar3 = *(ushort *)(iVar7 + 0x2c);
          uVar8 = *(ushort *)(iVar7 + 0x2a) & 0xff00 | uVar8;
          *(uint *)(iVar21 + 0x1c) = (uint)(0.0 < fVar26) * (int)fVar26;
          uVar14 = uVar3 & 0xff00 | uVar14;
          FUN_0c9711dc(uVar11 * 0x1c + 0x11e,uVar8);
          FUN_0c9711dc(uVar11 * 0x1c + 0x120,uVar14);
          FUN_0c96b58c(0x2ccee0b0,uVar2,uVar8,uVar14);
          bVar1 = *(byte *)(piVar18 + 0xb);
        }
        uVar14 = (uint)bVar1;
        if ((int)(uVar14 << 0x1e) < 0) {
          uVar8 = (uint)*(byte *)(*piVar18 + 0x3a);
          uVar14 = uVar8;
          if (uVar8 != 0) {
            uVar9 = 0;
            uVar14 = 0;
            uVar15 = 0;
            do {
              iVar7 = *(int *)(iVar17 + 0x7c);
              if (*(byte *)(iVar7 + 0x2a) == uVar15) {
                iVar21 = 0;
                iVar16 = 0;
LAB_0c97175a:
                bVar1 = *(byte *)(piVar18[7] + uVar9);
                *(byte *)(iVar7 + iVar16 + 8) = bVar1;
                uVar14 = (uint)bVar1 << iVar21 & 0xffff | uVar14;
                uVar8 = (uint)*(byte *)(*piVar18 + 0x3a);
              }
              else {
                if (*(byte *)(iVar7 + 0x2b) == uVar15) {
                  iVar21 = 4;
                  iVar16 = 1;
                  goto LAB_0c97175a;
                }
                if (*(byte *)(iVar7 + 0x2c) == uVar15) {
                  iVar21 = 8;
                  iVar16 = 2;
                  goto LAB_0c97175a;
                }
                if (*(byte *)(iVar7 + 0x2d) == uVar15) {
                  iVar21 = 0xc;
                  iVar16 = 3;
                  goto LAB_0c97175a;
                }
              }
              uVar9 = uVar9 + 1;
              uVar15 = uVar9 & 0xff;
            } while (uVar15 < uVar8);
          }
          FUN_0c9711dc(uVar11 * 0x1c + 0x112,uVar14);
          FUN_0c96b58c(0x2ccee0d4,uVar2,uVar14);
          uVar14 = (uint)*(byte *)(piVar18 + 0xb);
        }
        if ((int)(uVar14 << 0x1d) < 0) {
          uVar14 = (uint)*(byte *)(*piVar18 + 0x3a);
          if (uVar14 == 0) {
            uVar8 = 0;
            uVar14 = 0;
            uVar9 = 0;
          }
          else {
            uVar15 = 0;
            uVar9 = 0;
            uVar22 = 0;
            uVar8 = 0;
            do {
              iVar7 = *(int *)(iVar17 + 0x7c);
              if (*(byte *)(iVar7 + 0x2a) == uVar22) {
                iVar21 = 0;
                iVar16 = 0;
LAB_0c971778:
                uVar14 = (uint)*(ushort *)(piVar18[8] + uVar15 * 2);
                uVar8 = uVar14 << iVar21 & 0xffff | uVar8;
LAB_0c971786:
                fVar26 = *(float *)(*(int *)(piVar18[1] + 0x10) + uVar15 * 4);
                iVar7 = FUN_0c96b538(*(undefined1 *)(iVar7 + iVar16 + 8));
                fVar26 = (float)(longlong)iVar7 * (float)(longlong)(int)uVar14 * fVar26;
                *(uint *)(*(int *)(iVar17 + 0x7c) + iVar16 * 4 + 0xc) =
                     (uint)(0.0 < fVar26) * (int)fVar26;
                uVar14 = (uint)*(byte *)(*piVar18 + 0x3a);
              }
              else {
                if (*(byte *)(iVar7 + 0x2b) == uVar22) {
                  iVar21 = 8;
                  iVar16 = 1;
                  goto LAB_0c971778;
                }
                if (*(byte *)(iVar7 + 0x2c) == uVar22) {
                  iVar21 = 0;
                  iVar16 = 2;
LAB_0c971988:
                  uVar14 = (uint)*(ushort *)(piVar18[8] + uVar15 * 2);
                  uVar9 = uVar9 | uVar14 << iVar21 & 0xffff;
                  goto LAB_0c971786;
                }
                if (*(byte *)(iVar7 + 0x2d) == uVar22) {
                  iVar21 = 8;
                  iVar16 = 3;
                  goto LAB_0c971988;
                }
              }
              uVar15 = uVar15 + 1;
              uVar22 = uVar15 & 0xff;
            } while (uVar22 < uVar14);
            uVar14 = uVar8 | uVar9 << 0x10;
          }
          FUN_0c9711dc(uVar11 * 0x1c + 0x116,uVar8);
          FUN_0c9711dc(uVar11 * 0x1c + 0x118,uVar9);
          FUN_0c96b58c(0x2ccee0ec,uVar2,uVar14);
        }
      }
      iVar7 = FUN_0cb18e98(piVar18);
      iVar21 = *(int *)(iVar17 + 0xb0);
      if ((iVar21 != 0) && (bVar5 != 0)) {
        iVar16 = *(int *)(iVar21 + 0x48);
        iVar7 = *(int *)(iVar16 + (uint)*(byte *)(*(int *)(iVar21 + 0x28) + 0x18) * 4);
        if ((iVar7 == iVar17) &&
           (uVar11 = (uint)*(byte *)(*(int *)(iVar21 + 0x28) + 8), uVar11 != 0)) {
          uVar14 = 0;
          while( true ) {
            iVar16 = *(int *)(iVar16 + uVar14 * 4);
            if (((iVar17 != iVar16) && (piVar18 = *(int **)(iVar16 + 0x7c), piVar18 != (int *)0x0))
               && (iVar12 = *piVar18, iVar12 != 0)) {
              iVar7 = *(int *)(iVar16 + 0x28);
              uVar8 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0x9c) + iVar7 + 8);
              if (uVar8 != 0xff) {
                fVar26 = *(float *)(param_1 + 0x84) * 255.0;
                uVar11 = *(uint *)(**(int **)(iVar17 + 0x7c) + 0xc);
                if ((short)piVar18[0xc] == 0x101) {
                  fVar23 = fVar26 / (225.0 / (float)(longlong)(int)(uVar11 >> 1) - 0.1) + 0.5;
                  fVar26 = fVar26 / (225.0 / (float)(uVar11 - (uVar11 >> 1)) - 0.01) + 0.5;
                  uVar15 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
                  uVar9 = (uint)(0.0 < fVar26) * (int)fVar26 & 0xffff;
                  if (0xfe < uVar15) {
                    uVar15 = 0xff;
                  }
                  if (0xfe < uVar9) {
                    uVar9 = 0xff;
                  }
                }
                else if ((char)piVar18[0xc] == '\x01') {
                  fVar26 = fVar26 / (225.0 / (float)uVar11 - 0.1) + 0.5;
                  uVar15 = (uint)(0.0 < fVar26) * (int)fVar26 & 0xffff;
                  uVar9 = 0;
                  if (0xfe < uVar15) {
                    uVar15 = 0xff;
                  }
                }
                else {
                  fVar26 = fVar26 / (225.0 / (float)uVar11 - 0.01) + 0.5;
                  uVar9 = (uint)(0.0 < fVar26) * (int)fVar26 & 0xffff;
                  uVar15 = 0;
                  if (0xfe < uVar9) {
                    uVar9 = 0xff;
                  }
                }
                iVar19 = uVar8 * 0x1c;
                uVar22 = *(ushort *)(iVar7 + 0x2a) & 0xff00 | uVar15;
                uVar8 = *(ushort *)(iVar7 + 0x2c) & 0xff00 | uVar9;
                FUN_0c9711dc(iVar19 + 0x11e,uVar22);
                FUN_0c9711dc(iVar19 + 0x120,uVar8);
                uVar25 = CONCAT44(*(undefined4 *)(param_1 + 0x84),uVar15) & 0xffffffff000000ff;
                fVar26 = (float)(uVar25 >> 0x20) * 255.0;
                fVar26 = 225000.0 / (fVar26 / (float)(longlong)(int)(uVar9 & 0xff) + 0.01) +
                         225000.0 / (fVar26 / (float)(longlong)(int)uVar25 + 0.1);
                fVar26 = (float)((uint)(0.0 < fVar26) * (int)fVar26);
                *(uint *)(*(int *)(iVar16 + 0x7c) + 0x1c) = (uint)(0.0 < fVar26) * (int)fVar26;
                *(uint *)(iVar12 + 0xc) = uVar11;
                *(uint *)(iVar12 + 0x18) = uVar11;
                FUN_0cb18e98(iVar12);
                if (((*(int **)(iVar16 + 0x7c) != (int *)0x0) &&
                    (piVar18 = (int *)**(int **)(iVar16 + 0x7c), piVar18 != (int *)0x0)) &&
                   (*(char *)(*piVar18 + 0x3a) != '\0')) {
                  iVar7 = 0;
                  do {
                    *(byte *)(piVar18[10] + iVar7) = *(byte *)(piVar18[10] + iVar7) | 1;
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < (int)(uint)*(byte *)(*piVar18 + 0x3a));
                }
                iVar7 = FUN_0c96b58c(0x2ccee104,uVar11,*(undefined1 *)(*(int *)(iVar16 + 0x28) + 10)
                                     ,uVar22,uVar8);
                uVar11 = (uint)*(byte *)(*(int *)(iVar21 + 0x28) + 8);
              }
            }
            uVar14 = uVar14 + 1;
            if (uVar11 <= (uVar14 & 0xff)) break;
            iVar16 = *(int *)(iVar21 + 0x48);
          }
        }
      }
      bVar4 = true;
      uVar11 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
      goto LAB_0c971460;
    }
    uVar20 = uVar20 + 1;
    uVar11 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
    iVar7 = 0;
  } while ((uVar20 & 0xff) < uVar11);
LAB_0c9714d0:
  if (bVar4) {
    uVar11 = (uint)bRam2011c1ad;
    if ((*(char *)(uVar11 + 0x2011c13c) == '\0') && (bRam2011c16e < 2)) {
      uVar6 = FUN_0c971238(0x88);
      uVar20 = (uint)bRam2011c1ad;
      *(undefined2 *)(uVar11 * 2 + 0x2011c140) = uVar6;
      FUN_0c9711dc(0x88,*(ushort *)(uVar20 * 2 + 0x2011c140) | 3);
      *(undefined1 *)(bRam2011c1ad + 0x2011c13c) = 1;
    }
    FUN_0c9711a0(0xc4);
    bRam200ebe93 = (byte)(1 << bRam2011c1ad) | bRam200ebe93;
    return 0;
  }
  return iVar7;
}


