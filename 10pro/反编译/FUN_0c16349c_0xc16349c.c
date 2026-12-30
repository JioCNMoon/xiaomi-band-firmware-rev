// FUN_0c16349c @ 0xc16349c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1635a4) */
/* WARNING: Removing unreachable block (ram,0x0c163632) */
/* WARNING: Removing unreachable block (ram,0x0c163666) */
/* WARNING: Removing unreachable block (ram,0x0c163634) */
/* WARNING: Removing unreachable block (ram,0x0c163636) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c16349c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *extraout_r1;
  int extraout_r1_00;
  short sVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_r4;
  int iVar16;
  undefined4 unaff_r5;
  uint uVar17;
  int iVar18;
  undefined4 unaff_r6;
  uint uVar19;
  short *psVar20;
  undefined4 unaff_r7;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  undefined1 uVar26;
  float fVar27;
  uint uStack_48;
  uint uStack_44;
  
  uVar11 = 0;
  do {
    uVar15 = uVar11;
    uVar19 = uVar15 & 0xff;
    iVar8 = FUN_0c163434(uVar19,0);
    if (*(byte *)(iVar8 + 0x7c) == param_1) {
      iVar16 = 0;
LAB_0c1634ca:
      *(char *)(iVar8 + 1) = *(char *)(iVar8 + 1) + '\x01';
      if (pcRam200f8a00 != (code *)0x0) {
        (*pcRam200f8a00)(uVar19,iVar16);
      }
      iVar8 = iRam200f8a10;
      uVar11 = 1 << (iVar16 + uVar15 * 2 & 0xff);
      if (0xffff < uVar11) {
        return 0x80000000;
      }
      if (iRam200f8a10 == 0) {
        return 0xfffffffc;
      }
      psVar20 = *(short **)(iRam200f8a10 + 0xc);
      uVar21 = *(undefined4 *)(iRam200f8a10 + 0x10);
      uVar15 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar15 = getCurrentExceptionNumber();
        uVar15 = uVar15 & 0x1f;
      }
      uVar19 = uVar11;
      if (uVar15 == 0) {
        FUN_0c129b1c(uVar21);
      }
      uVar1 = *(ushort *)(iVar8 + 0x14);
      uVar2 = *(ushort *)(iVar8 + 0x16);
      uVar11 = (uint)uVar1 | uVar11 & 0xffff;
      uVar4 = (ushort)uVar11;
      *(ushort *)(iVar8 + 0x14) = uVar4;
      if (uVar2 == 0xffff) {
        if (uVar11 != 0) {
          *(ushort *)(iVar8 + 0x16) = uVar4;
          *(undefined2 *)(iVar8 + 0x14) = 0;
          if (*psVar20 < 1) {
            iVar16 = evt_sendconfirm(psVar20);
            goto LAB_0c15f952;
          }
        }
      }
      else if ((((uint)uVar2 & ~uVar11) == 0) &&
              (*(ushort *)(iVar8 + 0x14) = uVar4 & ~uVar2, piVar6 = original, *psVar20 < 1)) {
        if (*original == iVar8) {
          FUN_0c130d20(1,_original,0x2ccd3be1,iVar8,(int)*psVar20,uVar19,param_3,unaff_r4,unaff_r5,
                       unaff_r6);
        }
        iVar16 = evt_sendconfirm(psVar20);
        if (*piVar6 == iVar8) {
          FUN_0c130d20(1,_original,0x2ccd3be1,iVar8,(int)*psVar20);
        }
        goto LAB_0c15f952;
      }
      iVar16 = 0;
LAB_0c15f952:
      uVar11 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar11 = getCurrentExceptionNumber();
        uVar11 = uVar11 & 0x1f;
      }
      if (uVar11 == 0) {
        FUN_0c144f08(uVar21);
      }
      if (iVar16 != 0) {
        puVar7 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cccb4f1,0x2ccd3bd5,iVar16,*puVar7,uVar19,param_3,unaff_r4,unaff_r5,
                     unaff_r6);
      }
      return (uint)uVar1;
    }
    iVar8 = FUN_0c163434(uVar19,1);
    if (*(byte *)(iVar8 + 0x7c) == param_1) {
      iVar16 = 1;
      goto LAB_0c1634ca;
    }
    uVar11 = uVar15 + 1;
  } while (uVar15 + 1 != 5);
  func_0x0c4c83c0(0x12,0x2cccc5e2,0x2ccd4406,param_1);
  iVar16 = 0x2cccc99a;
  FUN_0c124180(0x2ccd43f3,0x545);
  puRam00000005 = extraout_r1;
  *(undefined4 *)(uVar15 + 5) = 5;
  *(uint *)(uVar15 + 9) = uVar19 + 0xf;
  *(undefined4 *)(uVar15 + 0xd) = unaff_r7;
  uVar11 = *extraout_r1;
  uStack_44 = 0xf;
  iVar8 = uVar11 + 0x7c;
  if (*(char *)(uVar11 + 0x26) == '\x0f') {
    *(undefined2 *)(uVar11 + 0x82) = 0;
    *(byte *)(uVar11 + 0x7d) = *(byte *)(uVar11 + 0x7d) & 0xf;
  }
  *(undefined4 *)(uVar11 + 0x10) = *(undefined4 *)(iVar16 + 0x1c);
  uVar19 = *(uint *)(iVar16 + 0x20);
  *(uint *)(uVar11 + 0x14) = uVar19;
  uVar15 = (uint)*(byte *)(iVar16 + 0xd);
  if (uVar15 == 0x18) goto LAB_0c163586;
  if (uVar15 == 0x20) goto LAB_0c163586;
  if (uVar15 == 0x10) {
    uVar26 = 1;
    uVar9 = 2;
    uVar15 = uVar19;
    goto LAB_0c16358c;
  }
  func_0x0c4c83c0(0x12,0x2cccc5fe,0x2ccd43d7);
  uVar21 = 0x5f4;
  uVar13 = 0x2cccbfbc;
  do {
    FUN_0c124180(0x2ccd43bb,uVar21,uVar13);
    iVar8 = extraout_r1_00;
    uVar19 = uVar15;
LAB_0c163586:
    uVar26 = 2;
    uVar9 = 4;
    uVar15 = uVar19;
LAB_0c16358c:
    uVar19 = (uint)*(byte *)(iVar16 + 0x15);
    uVar23 = uVar15 >> 2;
    if (uVar19 == 0) {
LAB_0c1635f8:
      uVar14 = 4;
      uStack_48 = uVar19;
    }
    else {
      uVar17 = (uint)*(byte *)(iVar16 + 0xc);
      if (uVar17 < 2) {
        uVar19 = 0;
        goto LAB_0c1635f8;
      }
      if (*(char *)(uVar11 + 0x83) == '\0') {
        sVar12 = 1;
      }
      else if (*(char *)(uVar11 + 0x83) == '\x01') {
        sVar12 = 4;
      }
      else {
        sVar12 = 8;
      }
      uVar14 = uVar17 * (int)sVar12 * (int)(short)uVar9;
      uStack_48 = uVar23 / uVar17;
      if ((int)(uVar14 * 0x40000000) < 0) {
        uVar14 = uVar14 * 2;
      }
    }
    if (((uVar15 & 3) == 0) && (uVar23 == uVar14 * (uVar23 / uVar14))) {
      *(undefined1 *)(uVar11 + 0x81) = uVar26;
      *(undefined1 *)(uVar11 + 0x80) = uVar26;
      *(short *)(uVar11 + 0x7e) = (short)(uVar23 / uVar9);
      iVar18 = 0;
      iVar22 = 0;
      iVar24 = 0;
      iVar25 = uVar11 + 0x3c;
      while( true ) {
        iVar10 = uVar11 + 0x3c;
        if (iVar22 != 3) {
          iVar10 = iVar25 + 0x10;
        }
        iVar5 = iVar24;
        if (uVar19 != 0) {
          iVar5 = iVar18;
        }
        *(int *)(uVar11 + 0x8c) = *(int *)(uVar11 + 0x10) + iVar5;
        iVar10 = FUN_0c16dfa8(iVar25,iVar8,iVar10,iVar22 == 3 || iVar22 == 1);
        if (iVar10 != 0) break;
        iVar22 = iVar22 + 1;
        iVar25 = iVar25 + 0x10;
        iVar18 = iVar18 + uStack_48;
        iVar24 = iVar24 + uVar23;
        if (iVar22 == 4) {
          if (*(char *)(uVar11 + 3) == '\x10') {
            *(undefined1 *)(uVar11 + 0xd) = 0;
            uVar15 = uVar11;
          }
          else {
            *(undefined1 *)(uVar11 + 0xd) = 1;
            uVar15 = *(uint *)(iVar16 + 4);
            if (*(char *)(uVar11 + 3) == '\x0f') {
              uVar15 = 8000;
            }
            if (*(char *)(iVar16 + 0xd) == '\x18') {
              uVar19 = 4;
            }
            else if (*(char *)(iVar16 + 0xd) == ' ') {
              uVar19 = 4;
            }
            else {
              uVar19 = 2;
            }
            fVar27 = ((float)(longlong)
                             (int)(((ulonglong)(*(uint *)(iVar16 + 0x20) >> 1) / (ulonglong)uVar19)
                                  / (ulonglong)*(byte *)(iVar16 + 0xc)) * 1000.0) /
                     ((float)uVar15 / 1000.0) + 0.5;
            uVar15 = func_0x0c4c9240();
            *(uint *)(uVar11 + 4) = ((uint)(0.0 < fVar27) * (int)fVar27 * (uVar15 / 400000)) / 10;
          }
          return uVar15;
        }
      }
      uVar15 = uStack_44;
      func_0x0c4c83c0(0x13,0x2cccc6c5,0x2ccd43d7,0xf,iVar10);
      uVar21 = 0x65e;
      uVar13 = 0x2cccc6f8;
    }
    else {
      func_0x0c4c83c0(0x14,0x2cccc620,0x2ccd43d7);
      uVar21 = 0x62e;
      uVar13 = 0x2cccc66e;
    }
  } while( true );
}


