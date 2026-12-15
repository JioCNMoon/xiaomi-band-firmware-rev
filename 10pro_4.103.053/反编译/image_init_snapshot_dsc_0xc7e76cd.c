// image_init_snapshot_dsc @ 0xc7e76cd  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f8758: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f883a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f888e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8a94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8b0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8a12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f899a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f89cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8b48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8b5e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f88dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8a56: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f88e0) */
/* WARNING: Removing unreachable block (ram,0x0c5f8b62) */
/* WARNING: Removing unreachable block (ram,0x0c5f899e) */
/* WARNING: Removing unreachable block (ram,0x0c5f89a6) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a62) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bc2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bcc) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a6c) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bce) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bd8) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a7c) */
/* WARNING: Removing unreachable block (ram,0x0c5f89ae) */
/* WARNING: Removing unreachable block (ram,0x0c5f8b4c) */
/* WARNING: Removing unreachable block (ram,0x0c5f89d0) */
/* WARNING: Removing unreachable block (ram,0x0c5f89da) */
/* WARNING: Removing unreachable block (ram,0x0c5f89e2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8b10) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a98) */
/* WARNING: Removing unreachable block (ram,0x0c5f8aa2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8aaa) */
/* WARNING: Removing unreachable block (ram,0x0c5f8ab0) */
/* WARNING: Removing unreachable block (ram,0x0c5f8aba) */
/* WARNING: Removing unreachable block (ram,0x0c5f8ac2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8acc) */
/* WARNING: Removing unreachable block (ram,0x0c5f883e) */
/* WARNING: Removing unreachable block (ram,0x0c5f8844) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a8e) */
/* WARNING: Removing unreachable block (ram,0x0c5f884e) */
/* WARNING: Removing unreachable block (ram,0x0c5f887c) */
/* WARNING: Removing unreachable block (ram,0x0c5f8882) */
/* WARNING: Removing unreachable block (ram,0x0c5f8892) */
/* WARNING: Removing unreachable block (ram,0x0c5f8898) */
/* WARNING: Removing unreachable block (ram,0x0c5f889e) */
/* WARNING: Removing unreachable block (ram,0x0c5f88a4) */
/* WARNING: Removing unreachable block (ram,0x0c5f88b0) */
/* WARNING: Removing unreachable block (ram,0x0c5f8888) */
/* WARNING: Removing unreachable block (ram,0x0c5f875c) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a5a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8760) */
/* WARNING: Removing unreachable block (ram,0x0c5f8766) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void image_init_snapshot_dsc(void)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar10;
  undefined4 unaff_r4;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 unaff_r7;
  int iVar14;
  undefined4 unaff_lr;
  uint uStackY_40;
  undefined4 uStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  
  uVar5 = func_0x0c5976f0();
  puVar9 = (undefined4 *)*_DAT_0c7e7748;
  if (*(int *)puVar9[4] != 0x54) {
    (**(code **)(puVar9[3] + 0x54))();
    iVar6 = func_0x0c597298(uVar5);
    *(undefined4 *)(iVar6 + 0x540) = 0;
    func_0x0c595e00(iVar6 + 0x144,0,0x3fc);
    if (*(int *)(iVar6 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar6 + 0xa8,0);
    puVar4 = _DAT_0c889c08;
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0xd9) << 0x1f)) {
      uVar8 = *_DAT_0c889c08;
      *(ushort *)(iVar6 + 0xd8) = *(ushort *)(iVar6 + 0xd8) & 0xfe00 | 0x100;
      if (uVar8 == 0) {
        uVar8 = func_0x0c596978(_DAT_0c889c0c);
        *puVar4 = uVar8;
      }
      func_0x0c596d90(iVar6,uVar8 & 0xffff,0);
      func_0x0c5961c0(iVar6,0xc);
    }
    if (*(char *)(iVar6 + 0xd8) == '\0') {
      func_0x0c8875e0(iVar6);
    }
    else if (*(char *)(iVar6 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar6 + 0x550) << 0x1f)) {
        uVar8 = (uint)*(byte *)(iVar6 + 0x13d);
        *(byte *)(iVar6 + 0x550) = *(byte *)(iVar6 + 0x550) | 1;
        if ((int)(uVar8 << 0x1d) < 0) {
          func_0x0c5966b0(iVar6,_DAT_0c889c14);
          uVar8 = (uint)*(byte *)(iVar6 + 0x13d);
        }
        if ((int)(uVar8 << 0x1e) < 0) {
          func_0x0c5966b0(iVar6,_DAT_0c889c10);
        }
        *(byte *)(iVar6 + 0x13d) = *(byte *)(iVar6 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar6 + 0x134) = 0;
        *(undefined4 *)(iVar6 + 0x138) = 0;
        *(undefined1 *)(iVar6 + 0x122) = 0;
        *(undefined4 *)(iVar6 + 0xd0) = 0;
        func_0x0c5964b8(iVar6,0x300);
        *(byte *)(iVar6 + 0x550) = *(byte *)(iVar6 + 0x550) & 0xfe;
      }
      iVar14 = *(int *)(iVar6 + 0xdc);
      if ((iVar14 != 0) && (uVar2 = *(ushort *)(iVar6 + 0xe0), uVar2 != 0)) {
        iVar12 = 0;
        *(undefined4 *)(iVar6 + 0xdc) = 0;
        *(undefined2 *)(iVar6 + 0xe0) = 0;
        do {
          if (*(int *)(iVar14 + 0xc + iVar12 * 4) != 0) {
            func_0x0c597748();
          }
          iVar12 = iVar12 + 6;
        } while ((uint)uVar2 * 6 != iVar12);
        func_0x0c596b38(iVar14);
      }
      iVar12 = 0;
      *(undefined4 *)(iVar6 + 0xb4) = 0;
      *(undefined4 *)(iVar6 + 0xb8) = 0;
      iVar14 = (**(code **)(iVar6 + 0x90))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
      if (0 < iVar14) {
        *(int *)(iVar6 + 0xbc) = iVar14;
        if (*(int *)(iVar6 + 0x10c) <= iVar14) {
          iVar14 = *(int *)(iVar6 + 0x10c);
        }
        if (iVar14 < 1) {
          iVar10 = *(int *)(iVar6 + 0xb8) + -1;
        }
        else {
          do {
            func_0x0c888490(iVar6,iVar12,1);
            iVar10 = *(int *)(iVar6 + 0xb8);
            iVar12 = iVar12 + 1;
            *(int *)(iVar6 + 0xb8) = iVar10 + 1;
          } while (iVar14 != iVar12);
        }
        *(int *)(iVar6 + 0xb8) = iVar10;
        if (*(short *)(iVar6 + 0xe0) != 0) {
          *(uint *)(iVar6 + 0x128) = (uint)*(ushort *)(iVar6 + 0xee);
          *(undefined4 *)(iVar6 + 0x124) = 0x80;
          *(undefined4 *)(iVar6 + 0x134) = 0;
          *(undefined4 *)(iVar6 + 0x138) = 0;
          *(undefined1 *)(iVar6 + 0x122) = 0;
          func_0x0c889490(iVar6,1);
          func_0x0c5974f0(iVar6);
          iVar12 = *(int *)(iVar6 + 0xdc) + *(char *)(iVar6 + 0x122) * 0x18;
          uVar5 = func_0x0c597298(*(undefined4 *)(iVar12 + 0xc));
          iVar14 = func_0x0c596100(uVar5,0,0x10);
          iVar12 = func_0x0c596100(*(undefined4 *)(iVar12 + 0xc),0,9);
          *(int *)(iVar6 + 0x548) = iVar14 + iVar12;
        }
        *(byte *)(iVar6 + 0xd9) = *(byte *)(iVar6 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar6 + 0xbc) != 0) && (*(int *)(iVar6 + 0x540) == 0)) {
      func_0x0c887524(iVar6);
    }
    if (*(char *)(iVar6 + 0x3c) == '\x01') {
      return;
    }
    uVar7 = func_0x0c596fa0(iVar6);
    uVar8 = 0;
    uVar5 = extraout_r3;
    if ((*(int *)(iVar6 + 0xbc) != 0) && (uVar8 = *(uint *)(iVar6 + 0x540), uVar8 == 0)) {
      uVar8 = func_0x0c887524(iVar6);
      uVar5 = extraout_r3_00;
    }
    if (uVar8 <= uVar7) {
      *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) & 0xfe;
      return;
    }
    *(uint *)(iVar6 + 0x50) = uVar7;
    *(uint *)(iVar6 + 0x54) = uVar8;
    *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) | 1;
    if ((*(char *)(iVar6 + 0x3c) == '\x02') && (*(int *)(iVar6 + 0x44) == 0)) {
      uVar5 = func_0x0c596ed8(_DAT_0c89e82c,100,iVar6,0,uVar5,unaff_r4,unaff_r7,unaff_lr);
      *(undefined4 *)(iVar6 + 0x44) = uVar5;
      func_0x0c595ea0();
    }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596824)(iVar6);
    return;
  }
  uVar13 = *puVar9;
  uVar11 = puVar9[1];
  uVar5 = func_0x0ca41974(_DAT_0c7e774c);
  iVar6 = func_0x0c7ee58c(uVar11,uVar13,uVar5,_DAT_0c7e7750,0);
  if ((*(int *)(iVar6 + 0xa0) == 0) ||
     (iVar14 = func_0x0c596e28(*(int *)(iVar6 + 0xa0),_DAT_0c7e7754), iVar14 == 0)) {
    return;
  }
  func_0x0c5964c0(*(undefined4 *)(iVar6 + 0xa0),0x144);
  bVar1 = *(byte *)(iVar6 + 0x81);
  func_0x0c5974f0(iVar6,bVar1,*(undefined4 *)(iVar6 + 0xc4));
  if (*(int *)(iVar6 + 0x9c) == 0) {
    func_0x0c596568(*(undefined4 *)(iVar6 + 0x94),0,0);
    func_0x0c595d88(*(undefined4 *)(iVar6 + 0x94),0,0);
    iVar14 = *(int *)(iVar6 + 0x9c);
    if (iVar14 != 0) {
      uVar5 = 2;
      iVar12 = 0;
      goto SUB_0c597290;
    }
    iStackY_38 = 0;
LAB_0c5f877c:
    func_0x0c5f868c(iVar6,0);
    func_0x0c5974f0(*(undefined4 *)(iVar6 + 0x94));
    iVar10 = func_0x0c596fa0(*(undefined4 *)(iVar6 + 0x94));
    iVar14 = *(int *)(iVar6 + 0x98);
    if (iVar14 == 0) {
      uStackY_3c = 0xffffffe8;
      uStackY_34 = 0x18;
      uVar8 = 0x1b0;
      uStackY_40 = 0x1e0;
      iVar12 = 0;
      bVar3 = false;
      goto LAB_0c5f8b78;
    }
    uStackY_3c = 0xffffffe8;
    uStackY_34 = 0x18;
    bVar3 = false;
    uVar8 = 0x154;
    uStackY_40 = 0x1c8;
joined_r0x0c5f893a:
    if ((bVar1 & 0xfd) != 1) {
      iVar12 = func_0x0c596100(iVar14,0,2);
      iVar12 = iVar12 + 0x1c;
      uVar8 = uStackY_40 - iVar12 & ~((int)(uStackY_40 - iVar12) >> 0x1f);
      if (bVar3) {
        uVar8 = uVar8 - iStackY_38;
      }
      if (*(int *)(iVar6 + 0x98) == 0) {
        uStackY_40 = uVar8;
        goto LAB_0c5f8b74;
      }
LAB_0c5f87f0:
      if (iVar10 <= (int)uVar8) goto LAB_0c5f8954;
LAB_0c5f87f6:
      if ((bVar1 == 1) || (bVar1 == 3)) {
        func_0x0c596568(iVar6,uStackY_34,0);
        func_0x0c595d88(iVar6,iVar12,0);
        if (*(int *)(iVar6 + 0x98) == 0) goto LAB_0c5f8818;
        uStackY_40 = uVar8;
        goto LAB_0c5f8a06;
      }
      func_0x0c596568(iVar6,uStackY_34,0);
      func_0x0c595d88(iVar6,4,0);
      goto LAB_0c5f8818;
    }
    if (!bVar3) {
      iVar12 = 0x74;
      goto LAB_0c5f87f0;
    }
    iVar12 = 0x74;
    uVar8 = uVar8 - iStackY_38;
    if ((int)uVar8 < iVar10) goto LAB_0c5f87f6;
LAB_0c5f8954:
    uStackY_40 = uVar8;
LAB_0c5f8958:
    func_0x0c596568(iVar6,uStackY_34,0);
    func_0x0c595d88(iVar6,iVar12,0);
    if (*(int *)(iVar6 + 0x98) != 0) {
      if ((bVar1 & 0xfd) == 1) goto LAB_0c5f8a06;
LAB_0c5f897a:
      if ((int)uVar8 < iVar10) goto LAB_0c5f8818;
    }
    func_0x0c5964b8(iVar6,0x10);
    if (bVar3) {
      uVar8 = iStackY_38 + (int)(uStackY_40 - iVar10) / 2;
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      func_0x0c596568(*(undefined4 *)(iVar6 + 0x94),uVar8,0);
      iVar12 = -uVar8;
      iVar14 = *(int *)(iVar6 + 0x9c);
      uVar5 = 2;
    }
    else {
      uVar5 = 9;
      iVar14 = *(int *)(iVar6 + 0x94);
      iVar12 = 0;
    }
  }
  else {
    iStackY_38 = *(int *)(*(int *)(iVar6 + 0x9c) + 0x48);
    if (*(char *)(iVar6 + 0x82) != '\x01') {
      func_0x0c596568(*(undefined4 *)(iVar6 + 0x94),0);
      func_0x0c595d88(*(undefined4 *)(iVar6 + 0x94),0);
      iVar14 = *(int *)(iVar6 + 0x9c);
      if (iVar14 != 0) {
        iVar12 = 0;
        uVar5 = 2;
        goto SUB_0c597290;
      }
      goto LAB_0c5f877c;
    }
    func_0x0c596568(*(undefined4 *)(iVar6 + 0x94),0);
    func_0x0c595d88(*(undefined4 *)(iVar6 + 0x94),0);
    iVar14 = *(int *)(iVar6 + 0x9c);
    if (iVar14 != 0) {
      iVar12 = 0;
      uVar5 = 2;
      goto SUB_0c597290;
    }
    func_0x0c596cf0(0,0x20000);
    func_0x0c596cf0(*(undefined4 *)(iVar6 + 0x9c),0x40000);
    func_0x0c5f868c(iVar6,0);
    func_0x0c5974f0(*(undefined4 *)(iVar6 + 0x94));
    iVar10 = func_0x0c596fa0(*(undefined4 *)(iVar6 + 0x94));
    iVar14 = *(int *)(iVar6 + 0x98);
    uStackY_3c = 0xffffffdc;
    if (iVar14 != 0) {
      uStackY_34 = 0x24;
      bVar3 = true;
      uVar8 = 0x148;
      uStackY_40 = 0x1bc;
      goto joined_r0x0c5f893a;
    }
    bVar3 = true;
    uStackY_34 = 0x24;
    uStackY_40 = 0x1e0 - iStackY_38;
    iVar12 = 0;
LAB_0c5f8b74:
    uVar8 = uStackY_40 - 0x30;
LAB_0c5f8b78:
    if (iVar10 <= (int)uVar8) {
      uStackY_34 = 0;
      goto LAB_0c5f8958;
    }
    func_0x0c596568(iVar6,uStackY_34,0);
    func_0x0c595d88(iVar6,0x18,0);
    if ((*(int *)(iVar6 + 0x98) != 0) && ((bVar1 & 0xfd) == 1)) {
      iVar12 = 0x18;
LAB_0c5f8a06:
      iVar14 = *(int *)(iVar6 + 0xb4);
      if (iVar14 != 0) {
        uVar5 = 5;
        goto SUB_0c597290;
      }
      if (*(int *)(iVar6 + 0xb0) != 0) {
        func_0x0c597290(*(int *)(iVar6 + 0xb0),2,0,uStackY_3c);
      }
      goto LAB_0c5f897a;
    }
LAB_0c5f8818:
    if (bVar3) {
      func_0x0c5964b8(*(undefined4 *)(iVar6 + 0x9c),0x40000);
      func_0x0c5964b8(*(undefined4 *)(iVar6 + 0x9c),0x20000);
      func_0x0c596568(*(undefined4 *)(iVar6 + 0x94),0);
      iVar12 = 0;
      iVar14 = *(int *)(iVar6 + 0x9c);
      uVar5 = 2;
    }
    else {
      func_0x0c596cf0(iVar6,0x10);
      func_0x0c596078(iVar6,0xc);
      iVar12 = 0;
      iVar14 = *(int *)(iVar6 + 0x94);
      uVar5 = 2;
    }
  }
SUB_0c597290:
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)(iVar14,uVar5,0,iVar12);
  return;
}


