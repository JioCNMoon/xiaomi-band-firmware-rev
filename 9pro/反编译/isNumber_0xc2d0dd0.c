// isNumber @ 0xc2d0dd0  (thumb)

void isNumber(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte bVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  undefined8 uVar19;
  undefined4 uStack_dc;
  int iStack_d8;
  uint uStack_d4;
  byte *pbStack_d0;
  undefined4 uStack_cc;
  byte *pbStack_c8;
  undefined4 auStack_c4 [2];
  undefined1 uStack_bc;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  byte bStack_a3;
  undefined *puStack_a0;
  undefined *puStack_9c;
  
  if (*(int *)(param_1 + 0x1c) < 1) {
    return;
  }
  uStack_d4 = 0;
  pbStack_d0 = (byte *)0x0;
  uStack_cc = 0;
  uStack_dc = 0xff;
  iVar3 = func_0x0c03cabc(**(undefined4 **)(param_1 + 0x18),&uStack_d4,0xc,&uStack_dc);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)func_0x0c064120();
    uVar9 = *puVar4;
    uVar8 = 0x2c6dede8;
    uVar10 = 0x2c6e1856;
    goto code_r0x0c2d0e0e;
  }
  switch(uStack_d4 & 0xff) {
  case 0:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6dee11);
    FUN_0c2cd9d0(pbStack_d0);
    break;
  case 1:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c653373);
    pbVar14 = pbStack_d0;
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e139e);
    if (pbVar14 != (byte *)0x0) {
      uVar11 = (uint)pbVar14[3];
      uVar12 = (uint)pbVar14[2];
      iVar3 = 0;
      func_0x0c06b0e8(6,0x2c6dee20,0x2c6526b4,0x2c6e13ba,*pbVar14,pbVar14[1],uVar12,uVar11);
      uVar13 = (uint)pbVar14[5];
      func_0x0c06b0e8(6,0x2c6dee3c,0x2c6526b4,0x2c6e13ba,pbVar14[4],uVar13);
      func_0x0c06b0e8(6,0x2c6dee53,0x2c6526b4,0x2c6e13ba,pbVar14[6]);
      pbVar18 = pbVar14;
      do {
        func_0x0c06b0e8(6,0x2c6dee66,0x2c6526b4,0x2c6e13ba,pbVar18[7],uVar13,uVar12,uVar11);
        pbVar16 = pbVar18 + 8;
        do {
          func_0x0c11f394(pbVar16,0x10);
          pbVar16 = pbVar16 + 0x10;
        } while (pbVar16 != pbVar18 + 0x48);
        func_0x0c06b0e8(6,0x2c6dee99,0x2c6526b4,0x2c6e13ba,pbVar18[0x48]);
        func_0x0c11f394(pbVar18 + 0x49,6);
        iVar3 = iVar3 + 0x49;
        func_0x0c06b0e8(6,0x2c6deec9,0x2c6526b4,0x2c6e13ba,pbVar18[0x4f]);
        pbVar18 = pbVar18 + 0x49;
      } while (iVar3 != 0x490);
      iVar5 = func_0x0c41d95c(0x2c643b43,0);
      iVar3 = iVar5;
      func_0x0c06b0e8(6,0x2c6deef8,0x2c6526b4,0x2c6e139e,iVar5);
      if (cRam200d0188 != '\0') {
        iVar3 = 1;
        func_0x0c06b0e8(6,0x2c6def15,0x2c6526b4,0x2c6e139e,1);
        cRam200d0188 = '\0';
        func_0x0c2c5618();
      }
      if (iVar5 << 0x16 < 0) {
        uVar11 = 0;
        iVar17 = 0;
        func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e138e,iVar3);
        pbVar18 = pbVar14;
        do {
          bVar15 = pbVar18[0x4f];
          if (bVar15 == 1) goto code_r0x0c2d104a;
          switch(bVar15) {
          case 0:
            iVar17 = iVar17 + 1;
            break;
          case 2:
          case 4:
            goto code_r0x0c2d104a;
          case 3:
            uVar11 = uVar11 + 1;
          }
          pbVar18 = pbVar18 + 0x49;
        } while (pbVar14 + 0x490 != pbVar18);
        iVar3 = uVar11 + iVar17;
        func_0x0c06b0e8(6,0x2c6def4f,0x2c6526b4,0x2c6e138e,iVar17,uVar11);
        uVar13 = uVar11;
        if (iVar3 == 0x10) {
          if (iVar17 == 0x10) {
            bVar15 = 0;
          }
          else {
            bVar15 = 3;
          }
        }
        else {
          bVar15 = 4;
        }
code_r0x0c2d104a:
        func_0x0c06b0e8(6,0x2c6def7b,0x2c6526b4,0x2c6e139e,bVar15,uVar13);
        if (bVar15 == 0) goto code_r0x0c2d0fb0;
        if (bVar15 == 3) {
          FUN_0c2cc834(pbVar14);
        }
        else {
          FUN_0c2ce11c(iVar5);
        }
      }
      else {
        bVar15 = pbVar14[0x4f];
        func_0x0c06b0e8(6,0x2c6def33,0x2c6526b4,0x2c6e139e,bVar15);
        if (bVar15 == 0) {
code_r0x0c2d0fb0:
          FUN_0c2cdfdc(iVar5,pbVar14);
        }
        else {
          FUN_0c2ce11c(iVar5,bVar15);
        }
      }
      func_0x0c070790(pbVar14);
      iVar3 = func_0x0c11f9fc(0x200bd12c,8,0);
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c650961,0x2c6e10c4,0x2c6def96);
      }
      uVar8 = 0x2c6e139e;
      goto code_r0x0c2d0fe4;
    }
    uVar9 = 0x2c6d1169;
    uVar10 = 0x2c6e139e;
    goto code_r0x0c2d0ea8;
  default:
    uVar8 = 0x2c6e1856;
    uVar9 = 0x2c6df181;
    goto LAB_0c2d0fe8;
  case 4:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c652dc5);
    pbVar14 = pbStack_d0;
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e13ca);
    pbStack_c8 = pbVar14;
    if (pbVar14 == (byte *)0x0) {
      uVar9 = 0x2c6de762;
    }
    else {
      if (*(int *)pbVar14 != 0) {
        func_0x0c06b0e8(6,0x2c6defdb,0x2c6526b4,0x2c6e13ca,&pbStack_c8);
        func_0x0c06b0e8(6,0x2c6deff2,0x2c6526b4,0x2c6e13ca,*(int *)pbStack_c8,
                        *(undefined2 *)(pbStack_c8 + 8),*(int *)(pbStack_c8 + 4));
        iVar3 = func_0x0c434c78(*(int *)pbStack_c8,0x2c651b27);
        if (((iVar3 == 0) || (iVar3 = FUN_0c2ccefc(*(int *)pbStack_c8,0), iVar3 != 0)) ||
           (iVar3 = func_0x0c434c78(*(int *)pbStack_c8,0x2c651b42), iVar3 == 0)) {
          func_0x0c3b466c(0x2bffff,0,1);
        }
        else {
          piVar6 = (int *)FUN_0c2c9068(*(int *)pbStack_c8);
          iVar3 = FUN_0c2c889c();
          if (iVar3 < 0) {
            func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e13ca,0x2c6df01d);
code_r0x0c2d11e4:
            if (piVar6 == (int *)0x0) goto code_r0x0c2d1184;
          }
          else {
            if ((*(short *)(pbStack_c8 + 8) != 1) ||
               (piVar7 = (int *)func_0x0c07110c(1,0x30), piVar7 == (int *)0x0))
            goto code_r0x0c2d11e4;
            *piVar7 = *(int *)(pbStack_c8 + 4);
            iVar3 = func_0x0c06756c(*piVar6);
            piVar7[2] = iVar3;
            iVar3 = func_0x0c06756c(piVar6[1]);
            piVar7[3] = iVar3;
            iVar3 = func_0x0c06756c(piVar6[2]);
            piVar7[4] = iVar3;
            iVar3 = piVar6[5];
            piVar7[6] = piVar6[4];
            piVar7[7] = iVar3;
            piVar7[0xb] = piVar6[9];
            *(char *)(piVar7 + 10) = (char)piVar6[8];
            func_0x0c3b466c(0x2bffff,piVar7,1);
          }
          if (*piVar6 != 0) {
            func_0x0c070790();
            *piVar6 = 0;
          }
          if (piVar6[1] != 0) {
            func_0x0c070790();
            piVar6[1] = 0;
          }
          if (piVar6[2] != 0) {
            func_0x0c070790();
            piVar6[2] = 0;
          }
          func_0x0c070790(piVar6);
        }
code_r0x0c2d1184:
        if ((pbStack_c8 != (byte *)0x0) && (*(int *)pbStack_c8 != 0)) {
          func_0x0c070790();
          pbStack_c8[0] = 0;
          pbStack_c8[1] = 0;
          pbStack_c8[2] = 0;
          pbStack_c8[3] = 0;
        }
        if (pbStack_c8 != (byte *)0x0) {
          func_0x0c070790();
          pbStack_c8 = (byte *)0x0;
        }
        uVar8 = 0x2c6e13ca;
        goto code_r0x0c2d0fe4;
      }
      uVar9 = 0x2c6de76b;
    }
    uVar10 = 0x2c6e13ca;
    pbStack_c8 = pbVar14;
code_r0x0c2d0ea8:
    uVar8 = 0x2c63b1de;
code_r0x0c2d0e0e:
    func_0x0c06b0e8(3,uVar8,0x2c6526b4,uVar10,uVar9);
    break;
  case 6:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6defd1);
    FUN_0c2d0178(pbStack_d0);
    break;
  case 10:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6df037);
    iStack_d8 = 0;
    iVar3 = FUN_0c2c8dfc(&iStack_d8);
    if (-1 < iVar3) {
      uVar19 = func_0x0c3c8910();
      iRam200d02ac = (int)uVar19;
      if (iStack_d8 < 1) {
        return;
      }
      if (iRam200d02ac != 2) {
        func_0x0c3ce76c(0x2c6da263,0x15);
        uVar19 = CONCAT44(extraout_r1,iRam200d02ac);
      }
      iRam200d02ac = (int)uVar19;
      pbStack_c8 = (byte *)0x2;
      auStack_c4[0] = 0;
      func_0x0c3e23c4(8,(int)((ulonglong)uVar19 >> 0x20),0,0,0,&pbStack_c8,2);
      iRam200d02ac = iRam200d02ac + 0x13;
      if (iRam200d02a8 != 0) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6df03e,0x2c6526b4,0x2c6e16d6);
      iRam200d02a8 = func_0x0c1da288(&UNK_0c34c7d9,0xfa,0x200d02ac);
      *(undefined4 *)(iRam200d02a8 + 0x10) = 1;
      return;
    }
    uVar9 = 0x2c68ae8f;
    uVar8 = 0x2c68ae73;
    uVar10 = 0x2c6e16d6;
    goto code_r0x0c2d0e0e;
  case 0xb:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c652f66);
    func_0x0c470e10(0);
    break;
  case 0xd:
    uVar8 = 0x2c652fae;
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c652fae);
    pbVar14 = pbStack_d0;
    func_0x0c06b0e8(6,0x2c6df05f,0x2c6526b4,0x2c6e0e17);
    if (pbVar14 == (byte *)0x0) {
      return;
    }
    if (*(int *)(pbVar14 + 8) == 1) {
      iVar3 = *(int *)pbVar14;
      if (iVar3 != 0) {
        cVar1 = *(char *)((uint)*(ushort *)(pbVar14 + 4) + iVar3 + -2);
        cVar2 = *(char *)((uint)*(ushort *)(pbVar14 + 4) + iVar3 + -1);
        if (cVar1 == -0x70) {
          if (cVar2 == '\0') {
            func_0x0c06b0e8(6,0x2c6df079,0x2c6526b4,0x2c6e0e17,*(char *)(iVar3 + 6) == '\x01');
          }
        }
        else if ((cVar1 == 'j') && (cVar2 == -0x78)) {
          func_0x0c06b0e8(6,0x2c6df0a2,0x2c6526b4,0x2c6e0e17,uVar8);
        }
        goto code_r0x0c2d133e;
      }
    }
    else {
      if (*(int *)(pbVar14 + 8) == 7) {
        func_0x0c06b0e8(6,0x2c6df0cc,0x2c6526b4,0x2c6e0e17,uVar8);
        func_0x0c06b0e8(6,0x2c6df0ec,0x2c6db34c,0x2c6e1835);
        func_0x0c4349c0(auStack_c4,0,0x9c);
        pbStack_c8 = (byte *)0x2b0009;
        uStack_bc = 4;
        puStack_a0 = &UNK_0c34a36d;
        uStack_ac = 5;
        uStack_a8 = 5;
        puStack_9c = &UNK_0c34a41d;
        bStack_a3 = 0xc0;
        func_0x0c3e39b4(&pbStack_c8);
      }
code_r0x0c2d133e:
      if (*(int *)pbVar14 != 0) {
        func_0x0c070790();
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
      }
    }
    func_0x0c070790(pbVar14);
    break;
  case 0xe:
    uVar8 = 0x2c6df108;
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6df108);
    pbVar14 = pbStack_d0;
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e0d5b);
    if (pbVar14[1] == 1) {
      if (*pbVar14 == 0) {
        func_0x0c2c55b0();
      }
    }
    else if (pbVar14[1] == 2) {
      puVar4 = (undefined4 *)func_0x0c07110c(1,0x10);
      if (*pbVar14 == 0) {
        uVar9 = 0xe0;
      }
      else {
        uVar9 = 0xe9;
      }
      *puVar4 = uVar9;
      puVar4[3] = 6;
      puVar4[1] = 0;
      *(undefined2 *)(puVar4 + 2) = 0;
      FUN_0c2cd9d0();
      if (*pbVar14 == 0) {
        func_0x0c06b0e8(6,0x2c6df114,0x2c6526b4,0x2c6e14a4,uVar8);
        func_0x0c4349c0(auStack_c4,0,0x9c);
        pbStack_c8 = (byte *)0x2b0004;
        uStack_bc = 4;
        puStack_a0 = &UNK_0c34a579;
        uStack_ac = 0x3c;
        uStack_a8 = 0x3c;
        bStack_a3 = bStack_a3 | 0xa0;
        func_0x0c3e39b4(&pbStack_c8);
      }
    }
    func_0x0c070790(pbVar14);
    uVar8 = 0x2c6e0d5b;
    goto code_r0x0c2d0fe4;
  case 0x12:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6df138);
    FUN_0c2ce31c(pbStack_d0);
    break;
  case 0x13:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c653283);
    FUN_0c2ce520(pbStack_d0);
    break;
  case 0x1b:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6df147);
    pbVar14 = pbStack_d0;
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e146c);
    if (pbVar14 == (byte *)0x0) {
      uVar9 = 0x2c6d1169;
      uVar10 = 0x2c6e146c;
      goto code_r0x0c2d0ea8;
    }
    func_0x0c06b0e8(6,0x2c6dd9a1,0x2c6526b4,0x2c6e146c,*pbVar14);
    if (*pbVar14 == 2) {
code_r0x0c2d157a:
      cRam200d0197 = '\0';
      goto code_r0x0c2d158a;
    }
    switch(*pbVar14) {
    case 5:
    case 7:
      goto code_r0x0c2d157a;
    case 6:
      cRam200d0197 = '\x01';
      break;
    case 8:
      cRam200d0197 = (pbVar14[1] - 2 < 3) << 1;
      break;
    case 9:
      cRam200d0197 = '\x03';
      break;
    default:
      goto code_r0x0c2d1590;
    }
code_r0x0c2d158a:
    func_0x0c3b466c(0x1e0002,0x200d0197,1);
code_r0x0c2d1590:
    uVar8 = 0x2c6e146c;
    goto code_r0x0c2d0fe4;
  case 0x1e:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6df15d);
    pbVar14 = pbStack_d0;
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e144b);
    if (pbVar14 == (byte *)0x0) {
      uVar9 = 0x2c6d1169;
      uVar10 = 0x2c6e144b;
      goto code_r0x0c2d0ea8;
    }
    func_0x0c3b466c(0x1e0003,pbVar14,1);
    uVar8 = 0x2c6e144b;
    goto code_r0x0c2d0fe4;
  case 0x20:
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e1856,0x2c6df173);
    pbVar14 = pbStack_d0;
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e142e);
    if (pbVar14 == (byte *)0x0) {
      uVar9 = 0x2c6d1169;
      uVar10 = 0x2c6e142e;
      goto code_r0x0c2d0ea8;
    }
    func_0x0c3b466c(0x1e0004,pbVar14,1);
    uVar8 = 0x2c6e142e;
code_r0x0c2d0fe4:
    uVar9 = 0x2c648f93;
LAB_0c2d0fe8:
    func_0x0c06b0e8(6,uVar9,0x2c6526b4,uVar8);
  }
  return;
}


