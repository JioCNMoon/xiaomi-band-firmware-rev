// FUN_0c97144c @ 0xc97144c  (thumb)

int FUN_0c97144c(int param_1,undefined4 param_2,uint param_3)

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
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  ulonglong uVar25;
  
  uVar19 = 0;
  bVar4 = false;
  iVar7 = param_1;
  do {
    while( true ) {
      iVar16 = *(int *)(param_1 + 0x60) + uVar19 * 0xe0;
      puVar12 = *(undefined4 **)(iVar16 + 0x7c);
      if (((puVar12 != (undefined4 *)0x0) && (piVar17 = (int *)*puVar12, piVar17 != (int *)0x0)) &&
         (*(int *)(iVar16 + 0x98) != 0)) break;
LAB_0c971460:
      uVar19 = uVar19 + 1;
      if (param_3 <= (uVar19 & 0xff)) goto LAB_0c9714d0;
    }
    uVar20 = 0;
    do {
      puVar10 = (undefined8 *)(*(int *)(iVar16 + 0x78) + uVar20 * 0x28);
      FUN_0cb18b38(piVar17,puVar10 + 1,4,(int)puVar12 + 0x2a,*puVar10);
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(uint *)(iVar16 + 0x98));
    iVar7 = FUN_0cb18f3c(piVar17);
    if (iVar7 != 0) {
      if (!bVar4) {
        FUN_0c96fc70();
      }
      iVar7 = *(int *)(iVar16 + 0x28);
      bVar1 = *(byte *)(piVar17 + 0xb);
      uVar20 = (uint)*(byte *)((uint)*(byte *)(*(int *)(iVar16 + 0x24) + 0x9c) + iVar7 + 8);
      uVar2 = *(undefined1 *)(iVar7 + 10);
      bVar5 = bVar1 & 1;
      if (uVar20 != 0xff) {
        if ((bVar1 & 1) != 0) {
          iVar21 = *(int *)(iVar16 + 0x7c);
          fVar26 = *(float *)(param_1 + 0x84) * 255.0;
          uVar13 = piVar17[6];
          if (*(short *)(iVar21 + 0x30) == 0x101) {
            fVar23 = fVar26 / (225.0 / (float)(longlong)(int)(uVar13 >> 1) - 0.1) + 0.5;
            fVar24 = fVar26 / (225.0 / (float)(uVar13 - (uVar13 >> 1)) - 0.01) + 0.5;
            uVar8 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
            uVar13 = (uint)(0.0 < fVar24) * (int)fVar24 & 0xffff;
            if (0xfe < uVar8) {
              uVar8 = 0xff;
            }
            if (0xfe < uVar13) {
              uVar13 = 0xff;
            }
          }
          else if (*(char *)(iVar21 + 0x30) == '\x01') {
            fVar23 = fVar26 / (225.0 / (float)uVar13 - 0.1) + 0.5;
            uVar8 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
            uVar13 = 0;
            if (0xfe < uVar8) {
              uVar8 = 0xff;
            }
          }
          else {
            fVar23 = fVar26 / (225.0 / (float)uVar13 - 0.01) + 0.5;
            uVar13 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
            uVar8 = 0;
            if (0xfe < uVar13) {
              uVar13 = 0xff;
            }
          }
          fVar26 = 225000.0 / (fVar26 / (float)(longlong)(int)(uVar13 & 0xff) + 0.01) +
                   225000.0 / (fVar26 / (float)(longlong)(int)(uVar8 & 0xff) + 0.1);
          fVar26 = (float)((uint)(0.0 < fVar26) * (int)fVar26);
          uVar3 = *(ushort *)(iVar7 + 0x2c);
          uVar8 = *(ushort *)(iVar7 + 0x2a) & 0xff00 | uVar8;
          *(uint *)(iVar21 + 0x1c) = (uint)(0.0 < fVar26) * (int)fVar26;
          uVar13 = uVar3 & 0xff00 | uVar13;
          FUN_0c9711dc(uVar20 * 0x1c + 0x11e,uVar8);
          FUN_0c9711dc(uVar20 * 0x1c + 0x120,uVar13);
          FUN_0c96b58c(0x2ccee0b0,uVar2,uVar8,uVar13);
          bVar1 = *(byte *)(piVar17 + 0xb);
        }
        uVar13 = (uint)bVar1;
        if ((int)(uVar13 << 0x1e) < 0) {
          uVar8 = (uint)*(byte *)(*piVar17 + 0x3a);
          uVar13 = uVar8;
          if (uVar8 != 0) {
            uVar9 = 0;
            uVar13 = 0;
            uVar14 = 0;
            do {
              iVar7 = *(int *)(iVar16 + 0x7c);
              if (*(byte *)(iVar7 + 0x2a) == uVar14) {
                iVar21 = 0;
                iVar15 = 0;
LAB_0c97175a:
                bVar1 = *(byte *)(piVar17[7] + uVar9);
                *(byte *)(iVar7 + iVar15 + 8) = bVar1;
                uVar13 = (uint)bVar1 << iVar21 & 0xffff | uVar13;
                uVar8 = (uint)*(byte *)(*piVar17 + 0x3a);
              }
              else {
                if (*(byte *)(iVar7 + 0x2b) == uVar14) {
                  iVar21 = 4;
                  iVar15 = 1;
                  goto LAB_0c97175a;
                }
                if (*(byte *)(iVar7 + 0x2c) == uVar14) {
                  iVar21 = 8;
                  iVar15 = 2;
                  goto LAB_0c97175a;
                }
                if (*(byte *)(iVar7 + 0x2d) == uVar14) {
                  iVar21 = 0xc;
                  iVar15 = 3;
                  goto LAB_0c97175a;
                }
              }
              uVar9 = uVar9 + 1;
              uVar14 = uVar9 & 0xff;
            } while (uVar14 < uVar8);
          }
          FUN_0c9711dc(uVar20 * 0x1c + 0x112,uVar13);
          FUN_0c96b58c(0x2ccee0d4,uVar2,uVar13);
          uVar13 = (uint)*(byte *)(piVar17 + 0xb);
        }
        if ((int)(uVar13 << 0x1d) < 0) {
          uVar13 = (uint)*(byte *)(*piVar17 + 0x3a);
          if (uVar13 == 0) {
            uVar8 = 0;
            uVar13 = 0;
            uVar9 = 0;
          }
          else {
            uVar14 = 0;
            uVar9 = 0;
            uVar22 = 0;
            uVar8 = 0;
            do {
              iVar7 = *(int *)(iVar16 + 0x7c);
              if (*(byte *)(iVar7 + 0x2a) == uVar22) {
                iVar21 = 0;
                iVar15 = 0;
LAB_0c971778:
                uVar13 = (uint)*(ushort *)(piVar17[8] + uVar14 * 2);
                uVar8 = uVar13 << iVar21 & 0xffff | uVar8;
LAB_0c971786:
                fVar26 = *(float *)(*(int *)(piVar17[1] + 0x10) + uVar14 * 4);
                iVar7 = FUN_0c96b538(*(undefined1 *)(iVar7 + iVar15 + 8));
                fVar26 = (float)(longlong)iVar7 * (float)(longlong)(int)uVar13 * fVar26;
                *(uint *)(*(int *)(iVar16 + 0x7c) + iVar15 * 4 + 0xc) =
                     (uint)(0.0 < fVar26) * (int)fVar26;
                uVar13 = (uint)*(byte *)(*piVar17 + 0x3a);
              }
              else {
                if (*(byte *)(iVar7 + 0x2b) == uVar22) {
                  iVar21 = 8;
                  iVar15 = 1;
                  goto LAB_0c971778;
                }
                if (*(byte *)(iVar7 + 0x2c) == uVar22) {
                  iVar21 = 0;
                  iVar15 = 2;
LAB_0c971988:
                  uVar13 = (uint)*(ushort *)(piVar17[8] + uVar14 * 2);
                  uVar9 = uVar9 | uVar13 << iVar21 & 0xffff;
                  goto LAB_0c971786;
                }
                if (*(byte *)(iVar7 + 0x2d) == uVar22) {
                  iVar21 = 8;
                  iVar15 = 3;
                  goto LAB_0c971988;
                }
              }
              uVar14 = uVar14 + 1;
              uVar22 = uVar14 & 0xff;
            } while (uVar22 < uVar13);
            uVar13 = uVar8 | uVar9 << 0x10;
          }
          FUN_0c9711dc(uVar20 * 0x1c + 0x116,uVar8);
          FUN_0c9711dc(uVar20 * 0x1c + 0x118,uVar9);
          FUN_0c96b58c(0x2ccee0ec,uVar2,uVar13);
        }
      }
      iVar7 = FUN_0cb18e98(piVar17);
      iVar21 = *(int *)(iVar16 + 0xb0);
      if ((iVar21 != 0) && (bVar5 != 0)) {
        iVar15 = *(int *)(iVar21 + 0x48);
        iVar7 = *(int *)(iVar15 + (uint)*(byte *)(*(int *)(iVar21 + 0x28) + 0x18) * 4);
        if ((iVar7 == iVar16) &&
           (uVar20 = (uint)*(byte *)(*(int *)(iVar21 + 0x28) + 8), uVar20 != 0)) {
          uVar13 = 0;
          while( true ) {
            iVar15 = *(int *)(iVar15 + uVar13 * 4);
            if (((iVar16 != iVar15) && (piVar17 = *(int **)(iVar15 + 0x7c), piVar17 != (int *)0x0))
               && (iVar11 = *piVar17, iVar11 != 0)) {
              iVar7 = *(int *)(iVar15 + 0x28);
              uVar8 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0x9c) + iVar7 + 8);
              if (uVar8 != 0xff) {
                fVar26 = *(float *)(param_1 + 0x84) * 255.0;
                uVar20 = *(uint *)(**(int **)(iVar16 + 0x7c) + 0xc);
                if ((short)piVar17[0xc] == 0x101) {
                  fVar23 = fVar26 / (225.0 / (float)(longlong)(int)(uVar20 >> 1) - 0.1) + 0.5;
                  fVar26 = fVar26 / (225.0 / (float)(uVar20 - (uVar20 >> 1)) - 0.01) + 0.5;
                  uVar14 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xffff;
                  uVar9 = (uint)(0.0 < fVar26) * (int)fVar26 & 0xffff;
                  if (0xfe < uVar14) {
                    uVar14 = 0xff;
                  }
                  if (0xfe < uVar9) {
                    uVar9 = 0xff;
                  }
                }
                else if ((char)piVar17[0xc] == '\x01') {
                  fVar26 = fVar26 / (225.0 / (float)uVar20 - 0.1) + 0.5;
                  uVar14 = (uint)(0.0 < fVar26) * (int)fVar26 & 0xffff;
                  uVar9 = 0;
                  if (0xfe < uVar14) {
                    uVar14 = 0xff;
                  }
                }
                else {
                  fVar26 = fVar26 / (225.0 / (float)uVar20 - 0.01) + 0.5;
                  uVar9 = (uint)(0.0 < fVar26) * (int)fVar26 & 0xffff;
                  uVar14 = 0;
                  if (0xfe < uVar9) {
                    uVar9 = 0xff;
                  }
                }
                iVar18 = uVar8 * 0x1c;
                uVar22 = *(ushort *)(iVar7 + 0x2a) & 0xff00 | uVar14;
                uVar8 = *(ushort *)(iVar7 + 0x2c) & 0xff00 | uVar9;
                FUN_0c9711dc(iVar18 + 0x11e,uVar22);
                FUN_0c9711dc(iVar18 + 0x120,uVar8);
                uVar25 = CONCAT44(*(undefined4 *)(param_1 + 0x84),uVar14) & 0xffffffff000000ff;
                fVar26 = (float)(uVar25 >> 0x20) * 255.0;
                fVar26 = 225000.0 / (fVar26 / (float)(longlong)(int)(uVar9 & 0xff) + 0.01) +
                         225000.0 / (fVar26 / (float)(longlong)(int)uVar25 + 0.1);
                fVar26 = (float)((uint)(0.0 < fVar26) * (int)fVar26);
                *(uint *)(*(int *)(iVar15 + 0x7c) + 0x1c) = (uint)(0.0 < fVar26) * (int)fVar26;
                *(uint *)(iVar11 + 0xc) = uVar20;
                *(uint *)(iVar11 + 0x18) = uVar20;
                FUN_0cb18e98(iVar11);
                if (((*(int **)(iVar15 + 0x7c) != (int *)0x0) &&
                    (piVar17 = (int *)**(int **)(iVar15 + 0x7c), piVar17 != (int *)0x0)) &&
                   (*(char *)(*piVar17 + 0x3a) != '\0')) {
                  iVar7 = 0;
                  do {
                    *(byte *)(piVar17[10] + iVar7) = *(byte *)(piVar17[10] + iVar7) | 1;
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < (int)(uint)*(byte *)(*piVar17 + 0x3a));
                }
                iVar7 = FUN_0c96b58c(0x2ccee104,uVar20,*(undefined1 *)(*(int *)(iVar15 + 0x28) + 10)
                                     ,uVar22,uVar8);
                uVar20 = (uint)*(byte *)(*(int *)(iVar21 + 0x28) + 8);
              }
            }
            uVar13 = uVar13 + 1;
            if (uVar20 <= (uVar13 & 0xff)) break;
            iVar15 = *(int *)(iVar21 + 0x48);
          }
        }
      }
      bVar4 = true;
      param_3 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
      goto LAB_0c971460;
    }
    uVar19 = uVar19 + 1;
    param_3 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
    iVar7 = 0;
  } while ((uVar19 & 0xff) < param_3);
LAB_0c9714d0:
  if (bVar4) {
    uVar19 = (uint)bRam2011c1ad;
    if ((*(char *)(uVar19 + 0x2011c13c) == '\0') && (bRam2011c16e < 2)) {
      uVar6 = FUN_0c971238(0x88);
      uVar20 = (uint)bRam2011c1ad;
      *(undefined2 *)(uVar19 * 2 + 0x2011c140) = uVar6;
      FUN_0c9711dc(0x88,*(ushort *)(uVar20 * 2 + 0x2011c140) | 3);
      *(undefined1 *)(bRam2011c1ad + 0x2011c13c) = 1;
    }
    FUN_0c9711a0(0xc4);
    bRam200ebe93 = (byte)(1 << bRam2011c1ad) | bRam200ebe93;
    return 0;
  }
  return iVar7;
}


