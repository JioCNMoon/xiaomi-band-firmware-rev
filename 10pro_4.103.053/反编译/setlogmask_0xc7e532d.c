// setlogmask @ 0xc7e532d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setlogmask(void)

{
  ushort uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 uVar10;
  undefined4 unaff_r7;
  int iVar11;
  undefined4 unaff_lr;
  
  func_0x0c5976f0();
  iVar4 = func_0x0c597298();
  uVar6 = _DAT_0c7e53cc;
  if (**(int **)(iVar4 + 0x18) != 0x4d) {
    (**(code **)(*(int *)(*_DAT_0c7e53c8 + 0x24) + 0x58))(*(int *)(*_DAT_0c7e53c8 + 0x24),0x4d);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    func_0x0c595e00(iVar4 + 0x144,0,0x3fc);
    if (*(int *)(iVar4 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar4 + 0xa8,0);
    puVar3 = _DAT_0c889c08;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1f)) {
      uVar7 = *_DAT_0c889c08;
      *(ushort *)(iVar4 + 0xd8) = *(ushort *)(iVar4 + 0xd8) & 0xfe00 | 0x100;
      if (uVar7 == 0) {
        uVar7 = func_0x0c596978(_DAT_0c889c0c);
        *puVar3 = uVar7;
      }
      func_0x0c596d90(iVar4,uVar7 & 0xffff,0);
      func_0x0c5961c0(iVar4,0xc);
    }
    if (*(char *)(iVar4 + 0xd8) == '\0') {
      func_0x0c8875e0(iVar4);
    }
    else if (*(char *)(iVar4 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0x550) << 0x1f)) {
        uVar7 = (uint)*(byte *)(iVar4 + 0x13d);
        *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) | 1;
        if ((int)(uVar7 << 0x1d) < 0) {
          func_0x0c5966b0(iVar4,_DAT_0c889c14);
          uVar7 = (uint)*(byte *)(iVar4 + 0x13d);
        }
        if ((int)(uVar7 << 0x1e) < 0) {
          func_0x0c5966b0(iVar4,_DAT_0c889c10);
        }
        *(byte *)(iVar4 + 0x13d) = *(byte *)(iVar4 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar4 + 0x134) = 0;
        *(undefined4 *)(iVar4 + 0x138) = 0;
        *(undefined1 *)(iVar4 + 0x122) = 0;
        *(undefined4 *)(iVar4 + 0xd0) = 0;
        func_0x0c5964b8(iVar4,0x300);
        *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) & 0xfe;
      }
      iVar11 = *(int *)(iVar4 + 0xdc);
      if ((iVar11 != 0) && (uVar1 = *(ushort *)(iVar4 + 0xe0), uVar1 != 0)) {
        iVar9 = 0;
        *(undefined4 *)(iVar4 + 0xdc) = 0;
        *(undefined2 *)(iVar4 + 0xe0) = 0;
        do {
          if (*(int *)(iVar11 + 0xc + iVar9 * 4) != 0) {
            func_0x0c597748();
          }
          iVar9 = iVar9 + 6;
        } while ((uint)uVar1 * 6 != iVar9);
        func_0x0c596b38(iVar11);
      }
      iVar9 = 0;
      *(undefined4 *)(iVar4 + 0xb4) = 0;
      *(undefined4 *)(iVar4 + 0xb8) = 0;
      iVar11 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      if (0 < iVar11) {
        *(int *)(iVar4 + 0xbc) = iVar11;
        if (*(int *)(iVar4 + 0x10c) <= iVar11) {
          iVar11 = *(int *)(iVar4 + 0x10c);
        }
        if (iVar11 < 1) {
          iVar8 = *(int *)(iVar4 + 0xb8) + -1;
        }
        else {
          do {
            func_0x0c888490(iVar4,iVar9,1);
            iVar8 = *(int *)(iVar4 + 0xb8);
            iVar9 = iVar9 + 1;
            *(int *)(iVar4 + 0xb8) = iVar8 + 1;
          } while (iVar11 != iVar9);
        }
        *(int *)(iVar4 + 0xb8) = iVar8;
        if (*(short *)(iVar4 + 0xe0) != 0) {
          *(uint *)(iVar4 + 0x128) = (uint)*(ushort *)(iVar4 + 0xee);
          *(undefined4 *)(iVar4 + 0x124) = 0x80;
          *(undefined4 *)(iVar4 + 0x134) = 0;
          *(undefined4 *)(iVar4 + 0x138) = 0;
          *(undefined1 *)(iVar4 + 0x122) = 0;
          func_0x0c889490(iVar4,1);
          func_0x0c5974f0(iVar4);
          iVar9 = *(int *)(iVar4 + 0xdc) + *(char *)(iVar4 + 0x122) * 0x18;
          uVar6 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
          iVar11 = func_0x0c596100(uVar6,0,0x10);
          iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
          *(int *)(iVar4 + 0x548) = iVar11 + iVar9;
        }
        *(byte *)(iVar4 + 0xd9) = *(byte *)(iVar4 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar4 + 0xbc) != 0) && (*(int *)(iVar4 + 0x540) == 0)) {
      func_0x0c887524(iVar4);
    }
    if (*(char *)(iVar4 + 0x3c) == '\x01') {
      return;
    }
    uVar5 = func_0x0c596fa0(iVar4);
    uVar7 = 0;
    uVar6 = extraout_r3;
    if ((*(int *)(iVar4 + 0xbc) != 0) && (uVar7 = *(uint *)(iVar4 + 0x540), uVar7 == 0)) {
      uVar7 = func_0x0c887524(iVar4);
      uVar6 = extraout_r3_00;
    }
    if (uVar7 <= uVar5) {
      *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
      return;
    }
    *(uint *)(iVar4 + 0x50) = uVar5;
    *(uint *)(iVar4 + 0x54) = uVar7;
    *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
    if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
      uVar6 = func_0x0c596ed8(_DAT_0c89e82c,100,iVar4,0,uVar6,unaff_r4,unaff_r7,unaff_lr);
      *(undefined4 *)(iVar4 + 0x44) = uVar6;
      func_0x0c595ea0();
    }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596824)(iVar4);
    return;
  }
  do {
    iVar11 = func_0x0c596e28(iVar4,uVar6);
    if (iVar11 != 0) break;
    iVar4 = func_0x0c597298(iVar4);
  } while (iVar4 != 0);
  piVar2 = _DAT_0c7e53c8;
  uVar10 = *(undefined4 *)*_DAT_0c7e53c8;
  uVar6 = func_0x0ca41974(_DAT_0c7e53d0);
  iVar4 = func_0x0c7ee5d0(uVar10,uVar6,_DAT_0c7e53d4,iVar4);
  if ((*(int *)(iVar4 + 0xa0) != 0) &&
     (iVar11 = func_0x0c596e28(*(int *)(iVar4 + 0xa0),_DAT_0c7e53d8), iVar11 != 0)) {
    func_0x0c5964c0(*(undefined4 *)(iVar4 + 0xa0),0x144);
    func_0x0c5f935c(iVar4);
  }
  uVar6 = _DAT_0c7e53dc;
  *(int *)(*piVar2 + 0x2c) = iVar4;
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(iVar4,uVar6,0x27,0);
  return;
}


