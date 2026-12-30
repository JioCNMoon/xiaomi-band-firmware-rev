// FUN_0c49c8e4 @ 0xc49c8e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c49c9ec) */
/* WARNING: Removing unreachable block (ram,0x0c49ca7a) */
/* WARNING: Removing unreachable block (ram,0x0c49caae) */
/* WARNING: Removing unreachable block (ram,0x0c49ca7c) */
/* WARNING: Removing unreachable block (ram,0x0c49ca7e) */

uint FUN_0c49c8e4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  short sVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 unaff_r4;
  int iVar13;
  undefined4 unaff_r5;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 unaff_r6;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  short *psVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined1 uVar24;
  float fVar25;
  uint uStack_48;
  uint uStack_44;
  
  uVar14 = 0;
  do {
    uVar17 = uVar14 & 0xff;
    iVar6 = FUN_0c49c880(uVar17,0);
    if (*(byte *)(iVar6 + 0x7c) == param_1) {
      iVar13 = 0;
LAB_0c49c912:
      *(char *)(iVar6 + 1) = *(char *)(iVar6 + 1) + '\x01';
      if (pcRam200e456c != (code *)0x0) {
        (*pcRam200e456c)(uVar17,iVar13);
      }
      iVar6 = iRam200e4560;
      uVar14 = 1 << (iVar13 + uVar14 * 2 & 0xff);
      if ((uVar14 & 0xffff0000) != 0) {
        return 0x80000000;
      }
      if (iRam200e4560 == 0) {
        return 0xfffffffc;
      }
      psVar20 = *(short **)(iRam200e4560 + 0xc);
      uVar18 = *(undefined4 *)(iRam200e4560 + 0x10);
      uVar17 = uVar14;
      if (iRam200afb14 == 0) {
        FUN_0c06b56e(uVar18);
      }
      uVar1 = *(ushort *)(iVar6 + 0x14);
      uVar2 = *(ushort *)(iVar6 + 0x16);
      uVar14 = (uint)uVar1 | uVar14 & 0xffff;
      uVar3 = (ushort)uVar14;
      *(ushort *)(iVar6 + 0x14) = uVar3;
      if (uVar2 == 0xffff) {
        if (uVar14 != 0) {
          *(ushort *)(iVar6 + 0x16) = uVar3;
          *(undefined2 *)(iVar6 + 0x14) = 0;
          goto LAB_0c498230;
        }
      }
      else if (((uint)uVar2 & ~uVar14) == 0) {
        *(ushort *)(iVar6 + 0x14) = uVar3 & ~uVar2;
LAB_0c498230:
        if (*psVar20 < 1) {
          iVar6 = FUN_0c03cc94(psVar20);
          goto LAB_0c498200;
        }
      }
      iVar6 = 0;
LAB_0c498200:
      if (iRam200afb14 == 0) {
        FUN_0c03cc28(uVar18);
      }
      if (iVar6 != 0) {
        puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a144d,iVar6,*puVar5,uVar17,param_3,unaff_r4,unaff_r5,unaff_r6
                    );
      }
      return (uint)uVar1;
    }
    iVar6 = FUN_0c49c880(uVar17,1);
    if (*(byte *)(iVar6 + 0x7c) == param_1) {
      iVar13 = 1;
      goto LAB_0c49c912;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 != 5);
  func_0x0c434630(0x12,0x2c7a3109,0x2c7a39f9,param_1);
  iVar13 = 0x2c6797c4;
  FUN_0c064b8a(0x2c7a3961,0x545);
  uVar14 = extraout_r1 - 0x151;
  uStack_44 = 0xe;
  iVar6 = extraout_r1 + -0xd5;
  if (*(char *)(extraout_r1 + -299) == '\x0f') {
    *(undefined2 *)(extraout_r1 + -0xcf) = 0;
    *(byte *)(extraout_r1 + -0xd4) = *(byte *)(extraout_r1 + -0xd4) & 0xf;
  }
  *(undefined4 *)(extraout_r1 + -0x141) = *(undefined4 *)(iVar13 + 0x1c);
  uVar12 = *(uint *)(iVar13 + 0x20);
  *(uint *)(extraout_r1 + -0x13d) = uVar12;
  uVar17 = (uint)*(byte *)(iVar13 + 0xd);
  if (uVar17 == 0x18) goto LAB_0c49c9ce;
  if (uVar17 == 0x20) goto LAB_0c49c9ce;
  if (uVar17 == 0x10) {
    uVar24 = 1;
    uVar7 = 2;
    uVar17 = uVar12;
    goto LAB_0c49c9d4;
  }
  func_0x0c434630(0x12,0x2c7a3125,0x2c7a39dd);
  uVar18 = 0x5f4;
  uVar10 = 0x2c6af372;
  do {
    FUN_0c064b8a(0x2c7a3945,uVar18,uVar10);
    iVar6 = extraout_r1_00;
    uVar12 = uVar17;
LAB_0c49c9ce:
    uVar24 = 2;
    uVar7 = 4;
    uVar17 = uVar12;
LAB_0c49c9d4:
    uVar12 = (uint)*(byte *)(iVar13 + 0x15);
    uVar21 = uVar17 >> 2;
    if (uVar12 == 0) {
LAB_0c49ca40:
      uVar11 = 4;
      uStack_48 = uVar12;
    }
    else {
      uVar15 = (uint)*(byte *)(iVar13 + 0xc);
      if (uVar15 < 2) {
        uVar12 = 0;
        goto LAB_0c49ca40;
      }
      if (*(char *)(extraout_r1 + -0xce) == '\0') {
        sVar9 = 1;
      }
      else if (*(char *)(extraout_r1 + -0xce) == '\x01') {
        sVar9 = 4;
      }
      else {
        sVar9 = 8;
      }
      uVar11 = uVar15 * (int)sVar9 * (int)(short)uVar7;
      uStack_48 = uVar21 / uVar15;
      if ((int)(uVar11 * 0x40000000) < 0) {
        uVar11 = uVar11 * 2;
      }
    }
    if (((uVar17 & 3) == 0) && (uVar21 == uVar11 * (uVar21 / uVar11))) {
      *(undefined1 *)(extraout_r1 + -0xd0) = uVar24;
      *(undefined1 *)(extraout_r1 + -0xd1) = uVar24;
      *(short *)(extraout_r1 + -0xd3) = (short)(uVar21 / uVar7);
      iVar16 = 0;
      iVar19 = 0;
      iVar22 = 0;
      iVar23 = extraout_r1 + -0x115;
      while( true ) {
        iVar8 = extraout_r1 + -0x115;
        if (iVar19 != 3) {
          iVar8 = iVar23 + 0x10;
        }
        iVar4 = iVar22;
        if (uVar12 != 0) {
          iVar4 = iVar16;
        }
        *(int *)(extraout_r1 + -0xc5) = *(int *)(extraout_r1 + -0x141) + iVar4;
        iVar8 = FUN_0c4aca64(iVar23,iVar6,iVar8,iVar19 == 3 || iVar19 == 1);
        if (iVar8 != 0) break;
        iVar19 = iVar19 + 1;
        iVar23 = iVar23 + 0x10;
        iVar16 = iVar16 + uStack_48;
        iVar22 = iVar22 + uVar21;
        if (iVar19 == 4) {
          if (*(char *)(extraout_r1 + -0x14e) == '\x10') {
            *(undefined1 *)(extraout_r1 + -0x144) = 0;
          }
          else {
            *(undefined1 *)(extraout_r1 + -0x144) = 1;
            uVar14 = *(uint *)(iVar13 + 4);
            if (*(char *)(extraout_r1 + -0x14e) == '\x0f') {
              uVar14 = 8000;
            }
            if (*(char *)(iVar13 + 0xd) == '\x18') {
              uVar17 = 4;
            }
            else if (*(char *)(iVar13 + 0xd) == ' ') {
              uVar17 = 4;
            }
            else {
              uVar17 = 2;
            }
            fVar25 = ((float)(longlong)
                             (int)(((ulonglong)(*(uint *)(iVar13 + 0x20) >> 1) / (ulonglong)uVar17)
                                  / (ulonglong)*(byte *)(iVar13 + 0xc)) * 1000.0) /
                     ((float)uVar14 / 1000.0) + 0.5;
            uVar14 = func_0x0c4348e0();
            *(uint *)(extraout_r1 + -0x14d) =
                 ((uint)(0.0 < fVar25) * (int)fVar25 * (uVar14 / 400000)) / 10;
          }
          return uVar14;
        }
      }
      uVar17 = uStack_44;
      func_0x0c434630(0x13,0x2c7a31ec,0x2c7a39dd,0xe,iVar8);
      uVar18 = 0x65e;
      uVar10 = 0x2c7a321f;
    }
    else {
      func_0x0c434630(0x14,0x2c7a3147,0x2c7a39dd);
      uVar18 = 0x62e;
      uVar10 = 0x2c7a3195;
    }
  } while( true );
}


