// FUN_0c87f864 @ 0xc87f864  (thumb)

void FUN_0c87f864(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int iStack_100;
  uint uStack_fc;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  ushort uStack_e0;
  ushort uStack_de;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_7c;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint *puStack_58;
  undefined4 uStack_54;
  uint uStack_4c;
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_34;
  uint uStack_30;
  
  iVar3 = func_0x0c596998(param_2);
  if ((iVar3 == 0x1b) || (iVar3 == 0x1e)) {
    iVar4 = func_0x0c5976f0(param_2);
FUN_0c87f886:
    uStack_fc = *(uint *)(iVar4 + 0xa0);
    uVar16 = *(uint *)(iVar4 + 0xa4);
    if (((uStack_fc & 0x60000000) == 0x20000000) &&
       (uVar11 = uStack_fc & 0x9fffffff, (int)uVar11 < 0x7d1)) {
      if (1000 < (int)uVar11) {
        uVar11 = 1000 - uVar11;
      }
      uStack_fc = (int)(*(int *)(iVar4 + 0x94) * uVar11) / 100;
    }
    if (((uVar16 & 0x60000000) == 0x20000000) && (uVar11 = uVar16 & 0x9fffffff, (int)uVar11 < 0x7d1)
       ) {
      if (1000 < (int)uVar11) {
        uVar11 = 1000 - uVar11;
      }
      uVar16 = (int)(*(int *)(iVar4 + 0x98) * uVar11) / 100;
    }
    iStack_100 = *(int *)(iVar4 + 0x1c);
    piVar15 = (int *)(iVar4 + 0x1c);
    iVar14 = *(int *)(iVar4 + 0x20);
    iStack_d8 = *piVar15;
    uStack_d4 = *(undefined4 *)(iVar4 + 0x20);
    uStack_d0 = *(undefined4 *)(iVar4 + 0x24);
    uStack_cc = *(undefined4 *)(iVar4 + 0x28);
    FUN_0c87f698(iVar4,&iStack_c8);
    *piVar15 = iStack_c8;
    *(int *)(iVar4 + 0x20) = iStack_c4;
    *(int *)(iVar4 + 0x24) = iStack_c0;
    *(int *)(iVar4 + 0x28) = iStack_bc;
    iVar5 = func_0x0c595ce0(0x2cdfa4bc,param_2);
    *piVar15 = iStack_d8;
    *(undefined4 *)(iVar4 + 0x20) = uStack_d4;
    *(undefined4 *)(iVar4 + 0x24) = uStack_d0;
    *(undefined4 *)(iVar4 + 0x28) = uStack_cc;
    if ((((iVar5 == 1) && (iVar3 == 0x1b)) && (*(int *)(iVar4 + 0x98) != 0)) &&
       (*(int *)(iVar4 + 0x94) != 0)) {
      iVar3 = func_0x0c596218(param_2);
      piVar15 = (int *)(iVar3 + 0x18);
      iStack_b8 = *piVar15;
      uStack_b4 = *(undefined4 *)(iVar3 + 0x1c);
      uStack_b0 = *(undefined4 *)(iVar3 + 0x20);
      uStack_ac = *(undefined4 *)(iVar3 + 0x24);
      iVar5 = func_0x0c596100(iVar4,0,0x15);
      iStack_98 = iVar5;
      iVar7 = func_0x0c596100(iVar4,0,0x30);
      iStack_98 = iVar7;
      iVar8 = func_0x0c596100(iVar4,0,0x12);
      iStack_98 = iVar8;
      iVar9 = func_0x0c596100(iVar4,0,0x10);
      iStack_98 = iVar9;
      iVar10 = func_0x0c596100(iVar4,0,0x13);
      iStack_98 = iVar10;
      iStack_98 = func_0x0c596100(iVar4,0,0x11);
      iStack_c8 = iStack_c8 + iVar8 + iVar7;
      iStack_c4 = iStack_c4 + iVar9 + iVar7;
      iStack_c0 = iStack_c0 - (iVar10 + iVar7);
      iStack_bc = iStack_bc - (iVar7 + iStack_98);
      iVar7 = func_0x0c595ef8(&iStack_c8,&iStack_c8,&iStack_b8);
      if (iVar7 != 0) {
        iStack_f4 = iStack_100 + uStack_fc;
        iStack_f0 = iVar14 + uVar16;
        iVar7 = func_0x0c5975d8(*(undefined4 *)(iVar4 + 0x34));
        if (0 < iVar7) {
          iVar8 = 0;
          do {
            uVar2 = *(undefined1 *)(*(int *)(iVar4 + 0x34) + iVar8);
            iVar9 = *(int *)(iVar4 + 0x38);
            if (iVar9 == 0) break;
            iVar10 = *(int *)(iVar4 + 0x7c);
            if (iVar10 == 0) {
LAB_0c87fc98:
              iStack_100 = iStack_100 + *(int *)(iVar4 + 0x98) / 2;
            }
            else {
              while( true ) {
                iVar9 = FUN_0ca46938(iVar10,*(undefined2 *)(iVar4 + 0x80),0x2ccc189c,iVar9,
                                     iVar4 + 0x5c,uVar2,iVar4 + 0x3c);
                if (iVar9 < (int)(*(ushort *)(iVar4 + 0x80) - 1)) break;
                *(ushort *)(iVar4 + 0x80) = *(ushort *)(iVar4 + 0x80) << 1;
                iVar10 = func_0x0c597430(*(undefined4 *)(iVar4 + 0x7c));
                iVar9 = *(int *)(iVar4 + 0x38);
                *(int *)(iVar4 + 0x7c) = iVar10;
              }
              iVar9 = *(int *)(iVar4 + 0x7c);
              if (iVar9 == 0) goto LAB_0c87fc98;
              uVar11 = func_0x0c5968b8(iVar9);
              if (uVar11 < 2) {
                iVar10 = func_0x0c596000(iVar9,auStack_e4);
                if (iVar10 != 1) goto LAB_0c87fc98;
                iStack_ec = iStack_100;
                iStack_e8 = iVar14;
                func_0x0c597798(&iStack_ec,*(undefined2 *)(iVar4 + 0x9c),
                                *(undefined2 *)(iVar4 + 0xa8),*(undefined2 *)(iVar4 + 0xa8),
                                &iStack_f4,0);
                iStack_ec = iStack_ec - uStack_fc;
                iStack_a0 = (uint)uStack_e0 + iStack_ec + -1;
                iStack_e8 = iStack_e8 - uVar16;
                iStack_9c = (uint)uStack_de + iStack_e8 + -1;
                iStack_a8 = iStack_ec;
                iStack_a4 = iStack_e8;
                func_0x0c595bc0(&iStack_98);
                func_0x0c597050(iVar4,0,&iStack_98);
                uStack_6c = (uint)*(ushort *)(iVar4 + 0x9c);
                uStack_68 = (uint)*(ushort *)(iVar4 + 0xa8);
                puStack_58 = (uint *)0x0;
                uStack_54 = 0;
                *piVar15 = iStack_c8;
                *(int *)(iVar3 + 0x1c) = iStack_c4;
                *(int *)(iVar3 + 0x20) = iStack_c0;
                *(int *)(iVar3 + 0x24) = iStack_bc;
                iStack_7c = iVar9;
                uStack_64 = uStack_68;
                func_0x0c596a08(iVar3,&iStack_98,&iStack_a8);
                iStack_100 = iStack_100 + (uint)uStack_e0 + iVar5;
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar7 != iVar8);
        }
        *piVar15 = iStack_b8;
        *(undefined4 *)(iVar3 + 0x1c) = uStack_b4;
        *(undefined4 *)(iVar3 + 0x20) = uStack_b0;
        *(undefined4 *)(iVar3 + 0x24) = uStack_ac;
      }
    }
  }
  else {
    iVar4 = func_0x0c595ce0(0x2cdfa4bc,param_2);
    if (iVar4 == 1) {
      iVar4 = func_0x0c5976f0(param_2);
      switch(iVar3) {
      case 0x19:
        piVar15 = (int *)func_0x0c596908(param_2);
        iVar3 = func_0x0c596de8(iVar4);
        iVar5 = func_0x0c596fa0(iVar4);
        func_0x0c596a50(&iStack_98,iVar3,iVar5,*(undefined2 *)(iVar4 + 0x9c),
                        *(undefined2 *)(iVar4 + 0xa8),*(undefined2 *)(iVar4 + 0xa8),iVar4 + 0xa0);
        uVar11 = *(uint *)(iVar4 + 0xa0);
        uVar16 = *(uint *)(iVar4 + 0xa4);
        if (((uVar11 & 0x60000000) == 0x20000000) &&
           (uVar13 = uVar11 & 0x9fffffff, (int)uVar13 < 0x7d1)) {
          if (1000 < (int)uVar13) {
            uVar13 = 1000 - uVar13;
          }
          uVar11 = (int)(*(int *)(iVar4 + 0x94) * uVar13) / 100;
        }
        if (((uVar16 & 0x60000000) == 0x20000000) &&
           (uVar13 = uVar16 & 0x9fffffff, (int)uVar13 < 0x7d1)) {
          if (1000 < (int)uVar13) {
            uVar13 = 1000 - uVar13;
          }
          uVar16 = (int)(*(int *)(iVar4 + 0x98) * uVar13) / 100;
        }
        func_0x0c596350(&iStack_98,-uVar11,-uVar16);
        iVar4 = -iStack_98;
        if (-iStack_98 < *piVar15) {
          iVar4 = *piVar15;
        }
        *piVar15 = iVar4;
        iVar14 = -iStack_94;
        if (-iStack_94 < iVar4) {
          iVar14 = iVar4;
        }
        *piVar15 = iVar14;
        iVar4 = iStack_90 - iVar3;
        if (iStack_90 - iVar3 < iVar14) {
          iVar4 = iVar14;
        }
        *piVar15 = iVar4;
        iVar3 = iStack_8c - iVar5;
        if (iStack_8c - iVar5 < iVar4) {
          iVar3 = iVar4;
        }
        *piVar15 = iVar3;
        return;
      default:
        break;
      case 0x1e:
        goto FUN_0c87f886;
      case 0x30:
        func_0x0c597010();
        if (((*(int *)(iVar4 + 0x7c) == 0) || (*(int *)(iVar4 + 0x38) == 0)) ||
           (*(int *)(iVar4 + 0x34) == 0)) {
          *(undefined4 *)(iVar4 + 0x94) = 0;
          *(undefined4 *)(iVar4 + 0x98) = 0;
          (*(code *)0x1c065f4d)(iVar4 + 0x84,0,0x10);
          return;
        }
        uStack_4c = func_0x0c596100(iVar4,0,0x15);
        iVar5 = *(int *)(iVar4 + 0x34);
        uStack_34 = uStack_4c;
        iVar3 = func_0x0c5975d8(iVar5);
        if (iVar3 < 1) {
          puStack_48 = &uStack_34;
          uVar16 = 0;
          uVar11 = 0;
        }
        else {
          pbVar12 = (byte *)(iVar5 + -1);
          iVar5 = 0;
          uStack_40 = 0;
          puStack_48 = &uStack_34;
          uStack_44 = 0;
          iStack_3c = iVar3;
          do {
            iVar3 = *(int *)(iVar4 + 0x38);
            pbVar12 = pbVar12 + 1;
            bVar1 = *pbVar12;
            if (iVar3 == 0) {
              iVar5 = iVar5 + 1;
              uVar16 = uStack_44;
              uVar11 = uStack_40;
              if (iStack_3c != iVar5) {
                do {
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iStack_3c);
              }
              break;
            }
            iVar14 = *(int *)(iVar4 + 0x7c);
            if (iVar14 != 0) {
              while( true ) {
                uStack_60 = iVar4 + 0x5c;
                uStack_5c = (uint)bVar1;
                puStack_58 = (uint *)(iVar4 + 0x3c);
                iVar3 = FUN_0ca46938(iVar14,*(undefined2 *)(iVar4 + 0x80),0x2ccc189c,iVar3);
                if (iVar3 < (int)(*(ushort *)(iVar4 + 0x80) - 1)) break;
                *(ushort *)(iVar4 + 0x80) = *(ushort *)(iVar4 + 0x80) << 1;
                iVar14 = func_0x0c597430(*(undefined4 *)(iVar4 + 0x7c));
                iVar3 = *(int *)(iVar4 + 0x38);
                *(int *)(iVar4 + 0x7c) = iVar14;
              }
              if ((*(int *)(iVar4 + 0x7c) != 0) &&
                 (iVar3 = func_0x0c596000(*(int *)(iVar4 + 0x7c),puStack_48), iVar3 == 1)) {
                uVar16 = uStack_30 & 0xffff;
                if (iStack_3c + -1 != iVar5) {
                  uVar16 = uVar16 + uStack_4c;
                }
                uStack_40 = uStack_40 + uVar16;
                if ((int)uStack_44 < (int)(uStack_30 >> 0x10)) {
                  uStack_44 = uStack_30 >> 0x10;
                }
              }
            }
            iVar5 = iVar5 + 1;
            uVar16 = uStack_44;
            uVar11 = uStack_40;
          } while (iStack_3c != iVar5);
        }
        uStack_34 = *(uint *)(iVar4 + 0xa0);
        *(uint *)(iVar4 + 0x94) = uVar11;
        *(uint *)(iVar4 + 0x98) = uVar16;
        uStack_30 = *(uint *)(iVar4 + 0xa4);
        if (((uStack_34 & 0x60000000) == 0x20000000) &&
           (uVar13 = uStack_34 & 0x9fffffff, (int)uVar13 < 0x7d1)) {
          if (1000 < (int)uVar13) {
            uVar13 = 1000 - uVar13;
          }
          uStack_34 = (int)(uVar13 * uVar11) / 100;
        }
        if (((uStack_30 & 0x60000000) == 0x20000000) &&
           (uVar13 = uStack_30 & 0x9fffffff, (int)uVar13 < 0x7d1)) {
          if (1000 < (int)uVar13) {
            uVar13 = 1000 - uVar13;
          }
          uStack_30 = (int)(uVar16 * uVar13) / 100;
        }
        puStack_58 = puStack_48;
        uStack_60 = (uint)*(ushort *)(iVar4 + 0xa8);
        uStack_5c = uStack_60;
        func_0x0c596a50(iVar4 + 0x84,uVar11,uVar16,*(undefined2 *)(iVar4 + 0x9c));
        return;
      case 0x32:
        puVar6 = (undefined4 *)func_0x0c596908(param_2);
        *puVar6 = *(undefined4 *)(iVar4 + 0x94);
        puVar6[1] = *(undefined4 *)(iVar4 + 0x98);
        return;
      }
    }
  }
  return;
}


