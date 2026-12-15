// image_init_snapshot_dsc_2 @ 0xc7e76cc  (thumb)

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

void image_init_snapshot_dsc_2(void)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 unaff_r7;
  int iVar13;
  undefined4 in_lr;
  uint uStackY_40;
  undefined4 uStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  
  uVar4 = func_0x0c5976f0();
  if (*(int *)puRam201122cc[4] != 0x54) {
    (**(code **)(puRam201122cc[3] + 0x54))();
    iVar5 = func_0x0c597298(uVar4);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    func_0x0c595e00(iVar5 + 0x144,0,0x3fc);
    if (*(int *)(iVar5 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar5 + 0xa8,0);
    uVar8 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1f)) {
      *(ushort *)(iVar5 + 0xd8) = *(ushort *)(iVar5 + 0xd8) & 0xfe00 | 0x100;
      if (uVar8 == 0) {
        uVar8 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar8;
      }
      func_0x0c596d90(iVar5,uVar8 & 0xffff,0);
      func_0x0c5961c0(iVar5,0xc);
    }
    if (*(char *)(iVar5 + 0xd8) == '\0') {
      FUN_0c8875e0(iVar5);
    }
    else if (*(char *)(iVar5 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
        uVar8 = (uint)*(byte *)(iVar5 + 0x13d);
        *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
        if ((int)(uVar8 << 0x1d) < 0) {
          func_0x0c5966b0(iVar5,&UNK_0c88b401);
          uVar8 = (uint)*(byte *)(iVar5 + 0x13d);
        }
        if ((int)(uVar8 << 0x1e) < 0) {
          func_0x0c5966b0(iVar5,&UNK_0c88b37d);
        }
        *(byte *)(iVar5 + 0x13d) = *(byte *)(iVar5 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar5 + 0x134) = 0;
        *(undefined4 *)(iVar5 + 0x138) = 0;
        *(undefined1 *)(iVar5 + 0x122) = 0;
        *(undefined4 *)(iVar5 + 0xd0) = 0;
        func_0x0c5964b8(iVar5,0x300);
        *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) & 0xfe;
      }
      iVar13 = *(int *)(iVar5 + 0xdc);
      if ((iVar13 != 0) && (uVar2 = *(ushort *)(iVar5 + 0xe0), uVar2 != 0)) {
        iVar11 = 0;
        *(undefined4 *)(iVar5 + 0xdc) = 0;
        *(undefined2 *)(iVar5 + 0xe0) = 0;
        do {
          if (*(int *)(iVar13 + 0xc + iVar11 * 4) != 0) {
            func_0x0c597748();
          }
          iVar11 = iVar11 + 6;
        } while ((uint)uVar2 * 6 - iVar11 != 0);
        func_0x0c596b38(iVar13);
      }
      iVar11 = 0;
      *(undefined4 *)(iVar5 + 0xb4) = 0;
      *(undefined4 *)(iVar5 + 0xb8) = 0;
      iVar13 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
      if (0 < iVar13) {
        *(int *)(iVar5 + 0xbc) = iVar13;
        if (*(int *)(iVar5 + 0x10c) <= iVar13) {
          iVar13 = *(int *)(iVar5 + 0x10c);
        }
        if (iVar13 < 1) {
          iVar9 = *(int *)(iVar5 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(iVar5,iVar11,1);
            iVar9 = *(int *)(iVar5 + 0xb8);
            iVar11 = iVar11 + 1;
            *(int *)(iVar5 + 0xb8) = iVar9 + 1;
          } while (iVar13 != iVar11);
        }
        *(int *)(iVar5 + 0xb8) = iVar9;
        if (*(short *)(iVar5 + 0xe0) != 0) {
          *(uint *)(iVar5 + 0x128) = (uint)*(ushort *)(iVar5 + 0xee);
          *(undefined4 *)(iVar5 + 0x124) = 0x80;
          *(undefined4 *)(iVar5 + 0x134) = 0;
          *(undefined4 *)(iVar5 + 0x138) = 0;
          *(undefined1 *)(iVar5 + 0x122) = 0;
          FUN_0c889490(iVar5,1);
          func_0x0c5974f0(iVar5);
          iVar11 = *(int *)(iVar5 + 0xdc) + *(char *)(iVar5 + 0x122) * 0x18;
          uVar4 = func_0x0c597298(*(undefined4 *)(iVar11 + 0xc));
          iVar13 = func_0x0c596100(uVar4,0,0x10);
          iVar11 = func_0x0c596100(*(undefined4 *)(iVar11 + 0xc),0,9);
          *(int *)(iVar5 + 0x548) = iVar13 + iVar11;
        }
        *(byte *)(iVar5 + 0xd9) = *(byte *)(iVar5 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar5 + 0xbc) != 0) && (*(int *)(iVar5 + 0x540) == 0)) {
      FUN_0c887524(iVar5);
    }
    uVar8 = (uint)*(byte *)(iVar5 + 0x3c);
    if (uVar8 != 1) {
      uVar6 = func_0x0c596fa0(iVar5);
      uVar7 = *(uint *)(iVar5 + 0xbc);
      if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar5 + 0x540), uVar7 == 0)) {
        uVar7 = FUN_0c887524(iVar5);
      }
      if (uVar6 < uVar7) {
        *(uint *)(iVar5 + 0x50) = uVar6;
        *(uint *)(iVar5 + 0x54) = uVar7;
        *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
        if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
          uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5,0,uVar8,unaff_r4,unaff_r7,in_lr);
          *(undefined4 *)(iVar5 + 0x44) = uVar4;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar5);
        return;
      }
      *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
      return;
    }
    return;
  }
  uVar12 = *puRam201122cc;
  uVar10 = puRam201122cc[1];
  uVar4 = FUN_0ca41974(0x2cca4a38);
  iVar5 = FUN_0c7ee58c(uVar10,uVar12,uVar4,0xc7e7299,0);
  if ((*(int *)(iVar5 + 0xa0) == 0) ||
     (iVar13 = func_0x0c596e28(*(int *)(iVar5 + 0xa0),0x2cd87834), iVar13 == 0)) {
    return;
  }
  func_0x0c5964c0(*(undefined4 *)(iVar5 + 0xa0),0x144);
  bVar1 = *(byte *)(iVar5 + 0x81);
  func_0x0c5974f0(iVar5,bVar1,*(undefined4 *)(iVar5 + 0xc4));
  if (*(int *)(iVar5 + 0x9c) == 0) {
    func_0x0c596568(*(undefined4 *)(iVar5 + 0x94),0,0);
    func_0x0c595d88(*(undefined4 *)(iVar5 + 0x94),0,0);
    iVar13 = *(int *)(iVar5 + 0x9c);
    if (iVar13 != 0) {
      uVar4 = 2;
      iVar11 = 0;
      goto SUB_0c597290;
    }
    iVar13 = 0;
    iStackY_38 = 0;
LAB_0c5f877c:
    FUN_0c5f868c(iVar5,iVar13);
    func_0x0c5974f0(*(undefined4 *)(iVar5 + 0x94));
    iVar9 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 0x94));
    iVar13 = *(int *)(iVar5 + 0x98);
    if (iVar13 == 0) {
      uStackY_3c = 0xffffffe8;
      uStackY_34 = 0x18;
      uVar8 = 0x1b0;
      uStackY_40 = 0x1e0;
      iVar11 = 0;
      bVar3 = false;
      goto LAB_0c5f8b78;
    }
    uStackY_3c = 0xffffffe8;
    uStackY_34 = 0x18;
    bVar3 = false;
    uVar6 = 0x154;
    uStackY_40 = 0x1c8;
joined_r0x0c5f893a:
    if ((bVar1 & 0xfd) != 1) {
      iVar11 = func_0x0c596100(iVar13,0,2);
      iVar11 = iVar11 + 0x1c;
      uVar6 = uStackY_40 - iVar11 & ~((int)(uStackY_40 - iVar11) >> 0x1f);
      if (bVar3) {
        uVar6 = uVar6 - iStackY_38;
      }
      if (*(int *)(iVar5 + 0x98) == 0) goto LAB_0c5f8b74;
LAB_0c5f87f0:
      uStackY_40 = uVar6;
      if (iVar9 <= (int)uVar6) goto LAB_0c5f8958;
LAB_0c5f87f6:
      if ((bVar1 == 1) || (bVar1 == 3)) {
        func_0x0c596568(iVar5,uStackY_34,0);
        func_0x0c595d88(iVar5,iVar11,0);
        uStackY_40 = uVar6;
        if (*(int *)(iVar5 + 0x98) == 0) goto LAB_0c5f8818;
        goto LAB_0c5f8a06;
      }
      func_0x0c596568(iVar5,uStackY_34,0);
      func_0x0c595d88(iVar5,4,0);
      goto LAB_0c5f8818;
    }
    if (!bVar3) {
      iVar11 = 0x74;
      goto LAB_0c5f87f0;
    }
    iVar11 = 0x74;
    uVar6 = uVar6 - iStackY_38;
    uStackY_40 = uVar6;
    if ((int)uVar6 < iVar9) goto LAB_0c5f87f6;
LAB_0c5f8958:
    func_0x0c596568(iVar5,uStackY_34,0);
    func_0x0c595d88(iVar5,iVar11,0);
    if (*(int *)(iVar5 + 0x98) != 0) {
      if ((bVar1 & 0xfd) == 1) goto LAB_0c5f8a06;
LAB_0c5f897a:
      if ((int)uVar6 < iVar9) goto LAB_0c5f8818;
    }
    func_0x0c5964b8(iVar5,0x10);
    if (bVar3) {
      uVar8 = iStackY_38 + (int)(uStackY_40 - iVar9) / 2;
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      func_0x0c596568(*(undefined4 *)(iVar5 + 0x94),uVar8,0);
      iVar11 = -uVar8;
      iVar13 = *(int *)(iVar5 + 0x9c);
      uVar4 = 2;
    }
    else {
      uVar4 = 9;
      iVar13 = *(int *)(iVar5 + 0x94);
      iVar11 = 0;
    }
  }
  else {
    iStackY_38 = *(int *)(*(int *)(iVar5 + 0x9c) + 0x48);
    if (*(char *)(iVar5 + 0x82) != '\x01') {
      func_0x0c596568(*(undefined4 *)(iVar5 + 0x94),0);
      func_0x0c595d88(*(undefined4 *)(iVar5 + 0x94),0);
      iVar13 = *(int *)(iVar5 + 0x9c);
      if (iVar13 != 0) {
        iVar11 = 0;
        uVar4 = 2;
        goto SUB_0c597290;
      }
      goto LAB_0c5f877c;
    }
    func_0x0c596568(*(undefined4 *)(iVar5 + 0x94),0);
    func_0x0c595d88(*(undefined4 *)(iVar5 + 0x94),0);
    iVar13 = *(int *)(iVar5 + 0x9c);
    if (iVar13 != 0) {
      iVar11 = 0;
      uVar4 = 2;
      goto SUB_0c597290;
    }
    func_0x0c596cf0(0,0x20000);
    func_0x0c596cf0(*(undefined4 *)(iVar5 + 0x9c),0x40000);
    FUN_0c5f868c(iVar5,0);
    func_0x0c5974f0(*(undefined4 *)(iVar5 + 0x94));
    iVar9 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 0x94));
    iVar13 = *(int *)(iVar5 + 0x98);
    uStackY_3c = 0xffffffdc;
    if (iVar13 != 0) {
      uStackY_34 = 0x24;
      bVar3 = true;
      uVar6 = 0x148;
      uStackY_40 = 0x1bc;
      goto joined_r0x0c5f893a;
    }
    bVar3 = true;
    uStackY_34 = 0x24;
    uVar6 = 0x1e0 - iStackY_38;
    iVar11 = 0;
LAB_0c5f8b74:
    uVar8 = uVar6 - 0x30;
    uStackY_40 = uVar6;
LAB_0c5f8b78:
    uVar6 = uVar8;
    if (iVar9 <= (int)uVar8) {
      uStackY_34 = 0;
      goto LAB_0c5f8958;
    }
    func_0x0c596568(iVar5,uStackY_34,0);
    func_0x0c595d88(iVar5,0x18,0);
    if ((*(int *)(iVar5 + 0x98) != 0) && ((bVar1 & 0xfd) == 1)) {
      iVar11 = 0x18;
LAB_0c5f8a06:
      iVar13 = *(int *)(iVar5 + 0xb4);
      if (iVar13 != 0) {
        uVar4 = 5;
        goto SUB_0c597290;
      }
      if (*(int *)(iVar5 + 0xb0) != 0) {
        func_0x0c597290(*(int *)(iVar5 + 0xb0),2,0,uStackY_3c);
      }
      goto LAB_0c5f897a;
    }
LAB_0c5f8818:
    if (bVar3) {
      func_0x0c5964b8(*(undefined4 *)(iVar5 + 0x9c),0x40000);
      func_0x0c5964b8(*(undefined4 *)(iVar5 + 0x9c),0x20000);
      func_0x0c596568(*(undefined4 *)(iVar5 + 0x94),0);
      iVar11 = 0;
      iVar13 = *(int *)(iVar5 + 0x9c);
      uVar4 = 2;
    }
    else {
      func_0x0c596cf0(iVar5,0x10);
      func_0x0c596078(iVar5,0xc);
      iVar11 = 0;
      iVar13 = *(int *)(iVar5 + 0x94);
      uVar4 = 2;
    }
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar13,uVar4,0,iVar11);
  return;
}


