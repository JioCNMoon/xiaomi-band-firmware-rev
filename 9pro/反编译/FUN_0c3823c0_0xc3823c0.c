//  @ 0xc3823c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c38225c) */
/* WARNING: Removing unreachable block (ram,0x0c382288) */
/* WARNING: Removing unreachable block (ram,0x0c3822d4) */
/* WARNING: Removing unreachable block (ram,0x0c3822d8) */
/* WARNING: Removing unreachable block (ram,0x0c3822dc) */
/* WARNING: Removing unreachable block (ram,0x0c3822e0) */
/* WARNING: Removing unreachable block (ram,0x0c382294) */
/* WARNING: Removing unreachable block (ram,0x0c382298) */
/* WARNING: Removing unreachable block (ram,0x0c3822a2) */
/* WARNING: Removing unreachable block (ram,0x0c3822ac) */
/* WARNING: Removing unreachable block (ram,0x0c3822b2) */
/* WARNING: Removing unreachable block (ram,0x0c382346) */
/* WARNING: Removing unreachable block (ram,0x0c38234a) */
/* WARNING: Removing unreachable block (ram,0x0c38234e) */
/* WARNING: Removing unreachable block (ram,0x0c382352) */
/* WARNING: Removing unreachable block (ram,0x0c3822bc) */
/* WARNING: Removing unreachable block (ram,0x0c3822be) */
/* WARNING: Removing unreachable block (ram,0x0c3822c2) */
/* WARNING: Removing unreachable block (ram,0x0c3822e2) */
/* WARNING: Removing unreachable block (ram,0x0c3822d0) */
/* WARNING: Removing unreachable block (ram,0x0c3822e4) */
/* WARNING: Removing unreachable block (ram,0x0c3822ee) */
/* WARNING: Removing unreachable block (ram,0x0c3822f2) */
/* WARNING: Removing unreachable block (ram,0x0c3822f6) */
/* WARNING: Removing unreachable block (ram,0x0c3822fa) */
/* WARNING: Removing unreachable block (ram,0x0c382326) */
/* WARNING: Removing unreachable block (ram,0x0c382300) */
/* WARNING: Removing unreachable block (ram,0x0c382302) */
/* WARNING: Removing unreachable block (ram,0x0c38232a) */
/* WARNING: Removing unreachable block (ram,0x0c382304) */
/* WARNING: Removing unreachable block (ram,0x0c382308) */
/* WARNING: Removing unreachable block (ram,0x0c38232e) */
/* WARNING: Removing unreachable block (ram,0x0c38230e) */
/* WARNING: Removing unreachable block (ram,0x0c382312) */
/* WARNING: Removing unreachable block (ram,0x0c382316) */
/* WARNING: Removing unreachable block (ram,0x0c382322) */
/* WARNING: Removing unreachable block (ram,0x0c382340) */
/* WARNING: Removing unreachable block (ram,0x0c382364) */
/* WARNING: Removing unreachable block (ram,0x0c38238a) */
/* WARNING: Removing unreachable block (ram,0x0c382390) */
/* WARNING: Removing unreachable block (ram,0x0c382412) */
/* WARNING: Removing unreachable block (ram,0x0c38239a) */
/* WARNING: Removing unreachable block (ram,0x0c3823a4) */
/* WARNING: Removing unreachable block (ram,0x0c3823a6) */
/* WARNING: Removing unreachable block (ram,0x0c3823a8) */

void FUN_0c3823c0(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int *unaff_r4;
  byte *pbVar11;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  func_0x0c34ff16();
  uVar9 = unaff_r6[1];
  uVar7 = unaff_r4[1];
  uVar13 = uVar9 - 1;
  if ((uVar9 & uVar13) == 0) {
    uVar7 = uVar7 & uVar13;
  }
  else if (uVar9 <= uVar7) {
    uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
  }
  piVar5 = *(int **)(*unaff_r6 + uVar7 * 4);
  if (piVar5 == (int *)0x0) {
    *unaff_r4 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r6 + uVar7 * 4) = 0x200d5bd0;
    if (*unaff_r4 != 0) {
      uVar7 = *(uint *)(*unaff_r4 + 4);
      if ((uVar9 & uVar13) == 0) {
        uVar7 = uVar7 & uVar13;
      }
      else if (uVar9 <= uVar7) {
        uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
      }
      *(int **)(*unaff_r6 + uVar7 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar5;
    *piVar5 = (int)unaff_r4;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  pbVar11 = (byte *)(unaff_r5 + 0x14);
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    pbVar11 = (byte *)(unaff_r7 + 0x2c);
  }
  func_0x0c434d1e(*(int *)(unaff_r7 + 0x10));
  do {
    if (pbVar11 == (byte *)(unaff_r7 + 0x2c)) {
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380c06(unaff_r7 + 0x18,0x200d5b50,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380ec0(unaff_r7 + 0x18,0x200d5bc8,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x18);
      return;
    }
    uVar9 = func_0x0c434d3e(pbVar11);
    uVar7 = uRam200d5bcc;
    if (uRam200d5bcc != 0) {
      uVar12 = uRam200d5bcc - 1;
      uVar13 = uRam200d5bcc & uVar12;
      *(uint *)(unaff_r7 + 0x10) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar9 & uVar12;
LAB_0c38245c:
        *(uint *)(unaff_r7 + 0x14) = uVar13;
      }
      else {
        if (uVar7 <= uVar9) {
          uVar13 = uVar9 - uVar7 * (uVar9 / uVar7);
          goto LAB_0c38245c;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
      }
      piVar5 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar13 = piVar5[1];
          if (uVar9 != uVar13) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar13 = uVar13 & uVar12;
            }
            else if (uVar7 <= uVar13) {
              uVar13 = uVar13 - uVar7 * (uVar13 / uVar7);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar5[3];
          }
          bVar2 = *pbVar11;
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = *(uint *)(pbVar11 + 4);
          }
          if (uVar13 == uVar14) {
            if ((bVar1 & 1) == 0) {
              pbVar3 = (byte *)((int)piVar5 + 9);
            }
            else {
              pbVar3 = (byte *)piVar5[4];
            }
            pbVar6 = pbVar11 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar6 = *(byte **)(pbVar11 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar6 = pbVar6 + -1;
              pbVar8 = pbVar3 + uVar13;
              while( true ) {
                if (pbVar3 == pbVar8) goto LAB_0c3824fe;
                pbVar6 = pbVar6 + 1;
                if (*pbVar3 != *pbVar6) break;
                pbVar3 = pbVar3 + 1;
              }
            }
            else {
              iVar4 = func_0x0c06ee02();
              if (iVar4 == 0) goto LAB_0c3824fe;
            }
          }
        }
      }
    }
    piVar5 = (int *)func_0x0c4916d8(0x1c);
    if (piVar5 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar5 + 2,pbVar11);
    }
    *piVar5 = 0;
    fVar16 = fRam200d5bd8;
    fVar15 = (float)(iRam200d5bd4 + 1);
    fVar17 = (float)uVar7 * fRam200d5bd8;
    piVar5[1] = uVar9;
    if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) || (uVar7 == 0)) {
      if (uVar7 < 3) {
        uVar13 = 0;
      }
      else if ((uVar7 - 1 & uVar7) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar7 * 2;
      fVar16 = (float)func_0x0c488238(fVar15 / fVar16);
      uVar7 = (uint)(0.0 < fVar16) * (int)fVar16;
      if (uVar7 < uVar13) {
        uVar7 = uVar13;
      }
      func_0x0c34ff16(0x200d5bc8,uVar7);
      uVar7 = uRam200d5bcc;
      if ((uRam200d5bcc & uRam200d5bcc - 1) == 0) {
        uVar9 = uRam200d5bcc - 1 & uVar9;
      }
      else {
        if (uVar9 < uRam200d5bcc) {
          *(uint *)(unaff_r7 + 0x14) = uVar9;
          goto LAB_0c3825f0;
        }
        uVar9 = uVar9 - uRam200d5bcc * (uVar9 / uRam200d5bcc);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar9;
    }
LAB_0c3825f0:
    iVar4 = iRam200d5bc8;
    piVar10 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar5 = (int)piRam200d5bd0;
      piRam200d5bd0 = piVar5;
      *(undefined4 *)(iVar4 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5bd0;
      if (*piVar5 != 0) {
        uVar9 = *(uint *)(*piVar5 + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar9 = uVar9 & uVar7 - 1;
        }
        else if (uVar7 <= uVar9) {
          uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
        }
        *(int **)(iRam200d5bc8 + uVar9 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar10;
      *piVar10 = (int)piVar5;
    }
    iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c3824fe:
    pbVar11 = pbVar11 + 0x14;
  } while( true );
}


