//  @ 0xc1d4598  (thumb)

void FUN_0c1d4598(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  undefined4 uVar16;
  int iVar17;
  ushort uVar18;
  uint uVar19;
  ushort *puVar20;
  uint uVar21;
  short *psVar22;
  int *piVar23;
  bool bVar24;
  short sStack_148;
  short sStack_144;
  ushort uStack_140;
  short sStack_13e;
  ushort uStack_13c;
  short sStack_13a;
  undefined1 auStack_138 [8];
  short sStack_130;
  short sStack_12e;
  short sStack_12c;
  short sStack_12a;
  undefined4 auStack_128 [3];
  undefined1 auStack_11c [10];
  undefined1 uStack_112;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  short *psStack_104;
  undefined1 *puStack_100;
  undefined4 *puStack_f8;
  ushort *puStack_ec;
  ushort *puStack_e8;
  undefined4 uStack_dc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined2 uStack_78;
  undefined1 uStack_75;
  
  uVar1 = 0;
  iVar7 = func_0x0c1d7fe2(param_1 + 0x30);
  if (iVar7 == 0) {
    uVar16 = *(undefined4 *)(param_2 + 0xc);
    iVar7 = func_0x0c1d7a44(auStack_138,uVar16,param_1 + 0x14);
    if (iVar7 != 0) {
      *(undefined1 **)(param_2 + 0xc) = auStack_138;
      FUN_0c1c3e60(auStack_11c);
      FUN_0c1bac18(param_1,0x70000,auStack_11c);
      long_label(&uStack_78);
      uStack_75 = uStack_112;
      uStack_78 = 0x7fff;
      iVar7 = FUN_0c1ba64c(param_1,0x70000);
      iVar17 = (iVar7 - (iVar7 >> 0x1f)) * 0x8000;
      iVar7 = FUN_0c1ba64c(param_1,0x70000);
      iVar7 = (iVar7 - (iVar7 >> 0x1f)) * 0x8000;
      FUN_0c1bf0b8(auStack_110,param_2);
      puStack_f8 = auStack_128;
      puStack_100 = auStack_c8;
      uStack_dc = 0x70000;
      puVar20 = *(ushort **)(param_1 + 0x38);
      uStack_10c = 0x2c6833d0;
      uStack_108 = 5;
      for (; puVar20 != (ushort *)0x0;
          puVar20 = *(ushort **)((int)puVar20 + *(int *)(param_1 + 0x30))) {
        watch_breath(auStack_128,auStack_11c,0xc);
        watch_breath(auStack_c8,&uStack_78,0x50);
        auStack_128[0] = *(undefined4 *)(puVar20 + 4);
        puStack_ec = &uStack_13c;
        puStack_e8 = &uStack_140;
        uVar18 = *(byte *)((int)puVar20 + 0x11) & 1;
        uStack_c4 = auStack_128[0];
        if ((*(byte *)((int)puVar20 + 0x11) & 1) == 0) {
          if (puVar20[2] != 0x7fff) {
            uVar21 = (uint)puVar20[2];
            piVar23 = *(int **)(puVar20 + 6);
            if (uVar21 < *(ushort *)(param_1 + 0x82)) {
              iVar8 = watch_sleep(param_1);
              iVar13 = (int)(iVar8 * (uint)*(ushort *)(param_1 + 0x84) * 0x100) >> 0x10;
              iVar8 = FUN_0c1bb024(param_1);
              iVar8 = (uint)*(ushort *)(param_1 + 0x86) * iVar8;
              bVar12 = *(byte *)(param_1 + 0x88) & 7;
              if (bVar12 == 1) {
                uVar1 = (ushort)((int)(uVar21 * iVar13) / (int)(*(ushort *)(param_1 + 0x82) - 1));
              }
              else if (bVar12 == 3) {
                iVar14 = param_1 + ((int)((uint)*(byte *)((int)piVar23 + 0xe) << 0x1c) >> 0x1f) * -2
                ;
                uVar1 = func_0x0c1d8286((int)*(short *)(*piVar23 + uVar21 * 2),
                                        (int)*(short *)(iVar14 + 0x74),
                                        (int)*(short *)(iVar14 + 0x78),uVar18,iVar13);
              }
              else if (bVar12 == 2) {
                uVar9 = func_0x0c1d7f7a(param_1 + 0x24);
                iVar14 = FUN_0c1c96b0(param_1,0x50000);
                uVar1 = *(ushort *)(param_1 + 0x84);
                iVar10 = FUN_0c1c96b0(param_1,uVar18);
                uVar19 = (uint)*(ushort *)(param_1 + 0x82);
                uVar9 = (uint)(int)(short)((int)(iVar13 - (uVar19 - 1) *
                                                          ((int)(iVar10 * (uint)*(ushort *)
                                                                                 (param_1 + 0x84))
                                                          >> 8)) / (int)uVar19) / uVar9;
                uVar19 = (int)(iVar13 * uVar21) / (int)uVar19;
                for (piVar11 = *(int **)(param_1 + 0x2c);
                    (piVar11 != (int *)0x0 && (piVar23 != piVar11));
                    piVar11 = *(int **)((int)piVar11 + *(int *)(param_1 + 0x24))) {
                  uVar19 = (uVar9 & 0xffff) + (uVar19 & 0xffff);
                }
                uVar1 = (short)uVar19 +
                        (short)(((int)(short)uVar9 - ((int)(iVar14 * (uint)uVar1) >> 8)) / 2);
              }
              sVar2 = FUN_0c1ba6ac(param_1,0);
              sVar3 = FUN_0c1ba2b8(param_1,0);
              sVar4 = interconnect_state_set(param_1);
              uVar15 = sVar3 + sVar2 + (uVar1 - sVar4);
              iVar14 = param_1 + ((int)((uint)*(byte *)((int)piVar23 + 0xe) << 0x1b) >> 0x1f) * -2;
              iVar13 = (int)*(short *)(iVar14 + 0x6c);
              sVar4 = *(short *)(piVar23[1] + uVar21 * 2);
              sVar3 = *(short *)(iVar14 + 0x70);
              sVar5 = FUN_0c1ba18c(param_1,0);
              sVar6 = FUN_0c1bbd02(param_1);
              uVar18 = sVar5 + sVar2 +
                       (((short)((uint)iVar8 >> 8) -
                        (short)(((iVar8 * 0x100 >> 0x10) * (sVar4 - iVar13)) / (sVar3 - iVar13))) -
                       sVar6);
              uVar1 = uVar15;
            }
            else {
              func_0x0c1d97ec(2,0x2c682a8a,0x118,0x2c682c2c,0x2c682ab2,uVar21);
              uVar15 = uVar18;
              uVar1 = uVar18;
            }
            goto LAB_0c1d46a2;
          }
        }
        else {
          uVar18 = puVar20[1];
          uVar15 = *puVar20;
LAB_0c1d46a2:
          uVar15 = *(ushort *)(param_1 + 0x14) + uVar15;
          sVar3 = uVar18 + *(short *)(param_1 + 0x16);
          if ((iVar17 >> 0x10 == 0) || (iVar7 >> 0x10 == 0)) {
            psStack_104 = (short *)0x0;
            psVar22 = psStack_104;
          }
          else {
            sStack_144 = (short)((uint)iVar17 >> 0x10);
            sStack_130 = uVar15 - sStack_144;
            sStack_12c = uVar15 + sStack_144;
            sStack_148 = (short)((uint)iVar7 >> 0x10);
            sStack_12e = sVar3 - sStack_148;
            sStack_12a = sVar3 + sStack_148;
            psStack_104 = &sStack_130;
            psVar22 = (short *)0x1;
          }
          bVar12 = (byte)puVar20[8];
          if ((bVar12 & 3) != 0) {
            uStack_13c = *(ushort *)(param_1 + 0x14);
            if ((bVar12 & 1) == 0) {
              uStack_13c = uVar15;
            }
            bVar24 = -1 < (int)((uint)bVar12 << 0x1e);
            uStack_140 = (ushort)bVar12;
            if (bVar24) {
              uStack_140 = uVar15;
            }
            if (!bVar24) {
              uStack_140 = *(ushort *)(param_1 + 0x18);
            }
            sStack_13e = sVar3;
            sStack_13a = sVar3;
            FUN_0c1c0ad4(param_1,0x1b,auStack_110);
            disconnect_all_devices(param_2,auStack_128,&uStack_13c,&uStack_140);
            if (psVar22 != (short *)0x0) {
              inquire_list_num(param_2,auStack_c8,&sStack_130);
            }
            FUN_0c1c0ad4(param_1,0x1c,auStack_110);
          }
          bVar12 = (byte)puVar20[8];
          if ((bVar12 & 0xc) != 0) {
            iVar13 = (uint)bVar12 << 0x1d;
            iVar8 = iVar13;
            if (-1 < iVar13) {
              iVar8 = (int)sVar3;
            }
            sStack_13a = (short)iVar8;
            if (-1 >= iVar13) {
              sStack_13a = *(short *)(param_1 + 0x16);
            }
            if ((int)((uint)bVar12 << 0x1c) < 0) {
              sVar3 = *(short *)(param_1 + 0x1a);
            }
            uStack_140 = uVar15;
            sStack_13e = sVar3;
            uStack_13c = uVar15;
            FUN_0c1c0ad4(param_1,0x1b,auStack_110);
            disconnect_all_devices(param_2,auStack_128,&uStack_13c,&uStack_140);
            if (psVar22 != (short *)0x0) {
              inquire_list_num(param_2,auStack_c8,&sStack_130);
            }
            FUN_0c1c0ad4(param_1,0x1c,auStack_110);
          }
        }
      }
      *(undefined4 *)(param_2 + 0xc) = uVar16;
    }
  }
  return;
}


