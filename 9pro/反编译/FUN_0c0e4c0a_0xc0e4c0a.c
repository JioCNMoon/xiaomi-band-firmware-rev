// FUN_0c0e4c0a @ 0xc0e4c0a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e4c0a(undefined4 param_1,int param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *unaff_r4;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  undefined8 uVar24;
  undefined4 *puStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined4 *puStack_f0;
  byte *pbStack_ec;
  uint uStack_e8;
  undefined2 uStack_e4;
  ushort uStack_e2;
  byte *pbStack_e0;
  byte *pbStack_dc;
  int iStack_d8;
  undefined4 uStack_90;
  undefined1 auStack_8c [128];
  
  while (unaff_r4 != (int *)0x0) {
    switch((char)unaff_r4[3]) {
    case '\x01':
      FUN_0c03b094(1,&puStack_100);
      iVar14 = *unaff_r4;
      uVar8 = (uint)*(short *)(iVar14 + 0x48);
      uStack_90 = 0;
      func_0x0c4349c0(auStack_8c,0,0x7c);
      puVar13 = (undefined4 *)unaff_r4[4];
      FUN_0c068350(&uStack_90,0x80,0x2c63fd4c,iVar14 + 8,puVar13);
      puVar15 = (undefined4 *)unaff_r4[2];
      if (puVar15 == (undefined4 *)0x0) {
        uVar19 = 0;
      }
      else {
        puVar9 = (uint *)*unaff_r4;
        uVar12 = *puVar9;
        uVar18 = (uint)(ushort)uVar12;
        uVar16 = *puVar9;
        uVar20 = (uint)*(ushort *)((int)puVar9 + 2);
        iVar3 = maxSize(&uStack_90,&puStack_f0);
        iVar14 = iStack_d8;
        if (iVar3 == -1) {
          puVar13 = &uStack_90;
          FUN_0c06b0e8(3,0x2c63fd58,0x2c63fd55,0x2c64148e,puVar13);
          iVar14 = 0;
        }
        if (iVar14 - 1U < 0x9d800) {
          iVar3 = clearExcept(&uStack_90,1);
          if (iVar3 < 0) {
            puVar13 = &uStack_90;
            FUN_0c06b0e8(3,0x2c63fd7a,0x2c63fd55,0x2c6414ee,puVar13);
          }
          else {
            puVar4 = (undefined4 *)FUN_0c2ff458(iVar3,pbRam200ba500,iVar14);
            if ((int)puVar4 < 0) {
              FUN_0c06b0e8(3,0x2c63fd98,0x2c63fd55,0x2c6414ee,puVar4);
              FUN_0c2fdba4(iVar3);
              puVar13 = puVar4;
            }
            else {
              FUN_0c2fdba4(iVar3);
              pbVar6 = pbRam200ba500;
              if (pbRam200ba500 != (byte *)0x0) {
                func_0x0c4349c0(&puStack_f0,0,0x18);
                pbVar22 = pbVar6 + 4;
                uVar10 = ((uint)(*(int *)pbVar6 << 0xb) >> 0x15) + uVar18;
                uVar11 = uVar10 & 0xffff;
                uStack_e4 = (undefined2)uVar10;
                uVar10 = (((uint)*(ushort *)(pbVar6 + 2) << 0x10) >> 0x15) + uVar20;
                uStack_e2 = (ushort)uVar10;
                puStack_f0 = puVar15;
                pbStack_ec = pbVar22;
                uStack_e8 = uVar16;
                if ((*pbVar6 & 0x1f) == 10) {
                  pbStack_dc = pbVar6 + 0x404;
                  iVar3 = (uVar10 & 0xffff) - uVar20;
                  uVar11 = uVar11 - uVar18;
                  iVar14 = uVar20 * *(ushort *)(puVar15 + 6) + puVar15[1];
                  cVar1 = *(char *)((int)puVar15 + 0x1b);
                  uVar16 = (int)uVar11 >> 0x1f;
                  pbStack_e0 = pbVar22;
                  if (cVar1 == '\x18') {
                    iVar17 = 0;
                    for (iVar23 = 0; iVar23 < iVar3; iVar23 = iVar23 + 1) {
                      iVar5 = 0;
                      pbVar6 = (byte *)(iVar14 + uVar18 * 3);
                      while( true ) {
                        iVar21 = iVar5 + iVar17;
                        if ((int)uVar11 <= iVar5) break;
                        iVar5 = iVar5 + 1;
                        uVar12 = (uint)pbStack_dc[iVar21];
                        *pbVar6 = pbVar22[uVar12 * 4];
                        pbVar6[1] = pbVar22[uVar12 * 4 + 1];
                        pbVar6[2] = pbVar22[uVar12 * 4 + 2];
                        pbVar6 = pbVar6 + 3;
                      }
                      iVar17 = iVar17 + (uVar11 & ~uVar16);
                      iVar14 = iVar14 + (uint)*(ushort *)(puVar15 + 6);
                    }
                    goto FUN_0c0e4e5a;
                  }
                  if (cVar1 == ' ') {
                    iVar23 = 0;
                    for (iVar17 = 0; iVar17 < iVar3; iVar17 = iVar17 + 1) {
                      for (iVar5 = 0; iVar5 < (int)uVar11; iVar5 = iVar5 + 1) {
                        *(undefined4 *)(iVar14 + uVar18 * 4 + iVar5 * 4) =
                             *(undefined4 *)(pbVar22 + (uint)pbStack_dc[iVar23 + iVar5] * 4);
                      }
                      iVar23 = iVar23 + (uVar11 & ~uVar16);
                      iVar14 = iVar14 + (uint)*(ushort *)(puVar15 + 6);
                    }
                    goto FUN_0c0e4e5a;
                  }
                  if (cVar1 == '\x10') {
                    iVar23 = 0;
                    for (iVar17 = 0; iVar17 < iVar3; iVar17 = iVar17 + 1) {
                      for (iVar5 = 0; iVar5 < (int)uVar11; iVar5 = iVar5 + 1) {
                        uVar12 = (uint)pbStack_dc[iVar23 + iVar5];
                        *(ushort *)(iVar14 + uVar18 * 2 + iVar5 * 2) =
                             (ushort)(pbVar22[uVar12 * 4 + 1] >> 2) << 5 |
                             (ushort)(pbVar22[uVar12 * 4 + 2] >> 3) << 0xb |
                             (ushort)(pbVar22[uVar12 * 4] >> 3);
                      }
                      iVar23 = iVar23 + (uVar11 & ~uVar16);
                      iVar14 = iVar14 + (uint)*(ushort *)(puVar15 + 6);
                    }
                    goto FUN_0c0e4e5a;
                  }
                  uVar19 = 0x2c641408;
LAB_0c0e4f66:
                  FUN_0c06b0e8(3,0x2c63fdde,0x2c63fd55,uVar19);
                }
                else {
                  cVar1 = *(char *)((int)puVar15 + 0x1b);
                  uVar16 = (uint)*(ushort *)((int)puVar15 + 10);
                  if (cVar1 == '\x18') {
                    iVar14 = puVar15[1];
                    for (; uVar20 < (uVar10 & 0xffff); uVar20 = uVar20 + 1 & 0xffff) {
                      iVar3 = 0;
                      pbVar6 = pbVar22;
                      pbVar7 = (byte *)((uVar16 * uVar20 + (uint)(ushort)uVar12) * 3 + iVar14);
                      while( true ) {
                        if (uVar11 - uVar18 == iVar3) break;
                        iVar3 = iVar3 + 1;
                        *pbVar7 = *pbVar6;
                        pbVar7[1] = pbVar6[1];
                        pbVar7[2] = pbVar6[2];
                        pbVar6 = pbVar6 + 4;
                        pbVar7 = pbVar7 + 3;
                      }
                      pbVar22 = pbVar22 + (uVar11 - uVar18) * 4;
                    }
                  }
                  else if (cVar1 == ' ') {
                    iVar14 = puVar15[1];
                    iVar3 = (uVar11 - uVar18) * 4;
                    for (; uVar20 < uStack_e2; uVar20 = uVar20 + 1 & 0xffff) {
                      iVar17 = iVar14 + (uVar16 * uVar20 + (uStack_e8 & 0xffff)) * 4;
                      if ((uStack_e8 & 0xffff) != 0x6c) {
                        FUN_0c0ce960(iVar17,pbVar22,uVar11 - uVar18);
                      }
                      func_0x0c4349f0(iVar17,pbVar22,iVar3);
                      pbVar22 = pbVar22 + iVar3;
                    }
                  }
                  else {
                    if (cVar1 != '\x10') {
                      uVar19 = 0x2c6411e0;
                      goto LAB_0c0e4f66;
                    }
                    iVar14 = puVar15[1];
                    iVar3 = (uVar11 - uVar18) * 2;
                    for (; uVar20 < uStack_e2; uVar20 = uVar20 + 1 & 0xffff) {
                      func_0x0c4349f0(iVar14 + (uVar16 * uVar20 + (uStack_e8 & 0xffff)) * 2,pbVar22,
                                      iVar3);
                      pbVar22 = pbVar22 + iVar3;
                    }
                  }
FUN_0c0e4e5a:
                  puStack_f0[10] = 0;
                  FUN_0c2fe1b4(*puStack_f0,0x2816,puStack_f0 + 4);
                }
                uVar19 = 1;
                goto LAB_0c0e4cdc;
              }
            }
          }
        }
        FUN_0c06b0e8(3,0x2c63fdb7,0x2c63fd55,0x2c641538,puVar13);
        uVar19 = 0;
      }
LAB_0c0e4cdc:
      iVar14 = *unaff_r4;
      if ((unaff_r4[4] == (int)*(short *)(iVar14 + 0x4c)) ||
         (unaff_r4[4] == (int)*(short *)(iVar14 + 0x4e))) {
        FUN_0c06e82c(*(short *)(iVar14 + 0x50) * 1000);
      }
      iVar14 = *unaff_r4;
      uVar16 = unaff_r4[4] + 1U & 0xff;
      if (*(short *)(iVar14 + 6) == 0) {
        if ((int)*(short *)(iVar14 + 0x4a) <= (int)uVar16) {
          *(undefined2 *)(unaff_r4 + 3) = 0x104;
        }
      }
      else if ((int)*(short *)(iVar14 + 6) < (int)uVar16) {
        uVar16 = (uint)*(short *)(iVar14 + 4);
        if (uVar16 != 0) {
          uVar16 = (uint)(byte)*(short *)(iVar14 + 4);
        }
      }
      if ((code *)unaff_r4[1] != (code *)0x0) {
        (*(code *)unaff_r4[1])(unaff_r4,unaff_r4[4] & 0xffff,uVar19);
      }
      unaff_r4[4] = uVar16;
      FUN_0c03b094(1,&puStack_f0);
      if ((int)uStack_e8 < iStack_f8) {
        lVar2 = (ulonglong)(uint)((int)puStack_f0 - (int)puStack_100) * 1000000000;
        uVar16 = (uint)lVar2;
        uVar12 = iStack_f8 - uStack_e8;
        iVar14 = uVar16 - uVar12;
        iVar3 = (((int)(pbStack_ec + (-(uint)(puStack_f0 < puStack_100) - iStack_fc)) * 1000000000 +
                 (int)((ulonglong)lVar2 >> 0x20)) - ((int)uVar12 >> 0x1f)) - (uint)(uVar16 < uVar12)
        ;
      }
      else {
        iVar14 = uStack_e8 - iStack_f8;
        iVar3 = iVar14 >> 0x1f;
      }
      uVar24 = FUN_0c486a24(iVar14,iVar3,1000000,0);
      uVar12 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar16 = (uint)uVar24;
      param_2 = uVar12 - (uVar8 > uVar16);
      if (uVar12 == 0 && (uVar8 <= uVar16) <= uVar12) {
        FUN_0c06e82c((uVar8 - uVar16) * 1000);
        param_2 = extraout_r1;
      }
      break;
    case '\x02':
    case '\x04':
code_r0x0c0e50cc:
      FUN_0c06e7ec(1);
      param_2 = extraout_r1_01;
      break;
    case '\x03':
      puVar13 = (undefined4 *)unaff_r4[2];
      if (puVar13 != (undefined4 *)0x0) {
        em_bt_rxccmpldcnt2_getf(puVar13[1],puVar13[5]);
        FUN_0c2fdba4(*puVar13);
        FUN_0c070790(puVar13);
        param_2 = extraout_r1_00;
      }
      unaff_r4 = (int *)0x200ba500;
      if (pbRam200ba500 != (byte *)0x0) {
        FUN_0c070790(pbRam200ba500,param_2);
      }
      pbRam200ba500 = (byte *)0x0;
      uRam200ba504 = 0;
      goto LAB_0c0e50bc;
    default:
      goto LAB_0c0e50c0;
    }
  }
  FUN_0c06b0e8(6,0x2c63fe31,0x2c63fd55,0x2c6415af);
  FUN_0c06e7ec(1);
LAB_0c0e50bc:
  FUN_0c064bbc(0);
LAB_0c0e50c0:
  FUN_0c06b0e8(6,_FUN_0c0e5104,0x2c63fd55,0x2c6415af);
  goto code_r0x0c0e50cc;
}


