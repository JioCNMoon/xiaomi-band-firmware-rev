// FUN_0c9de5e8 @ 0xc9de5e8  (thumb)

void FUN_0c9de5e8(int param_1)

{
  char cVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  int *piVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  char *pcVar46;
  int iVar47;
  int *piVar48;
  undefined1 uVar49;
  short *psVar50;
  char *pcVar51;
  uint uVar52;
  int *piVar53;
  uint uVar54;
  uint uVar55;
  int iVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  bool bVar59;
  undefined1 uStack_178;
  undefined1 uStack_174;
  undefined1 uStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_10c;
  undefined1 uStack_fc;
  undefined1 uStack_f8;
  undefined1 uStack_f4;
  undefined1 uStack_f0;
  undefined1 uStack_e8;
  undefined1 uStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_b8;
  undefined1 uStack_b4;
  undefined1 uStack_b0;
  undefined1 uStack_a8;
  undefined1 uStack_9c;
  undefined1 uStack_98;
  undefined1 uStack_94;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  uint uStack_84;
  uint uStack_80;
  uint uStack_58;
  uint uStack_54;
  
  if ((param_1 == 0) || (psVar50 = *(short **)(param_1 + 0x18), psVar50 == (short *)0x0)) {
    FUN_0c130d20(3,0x2ccb68fc,0x2ccb6388,0x2cdbfedc);
    return;
  }
  uVar54 = (uint)*(byte *)((int)psVar50 + 1);
  FUN_0c130d20(6,0x2ccb6924,0x2ccb6388,0x2cdbfedc,uVar54);
  cVar1 = *(char *)((int)psVar50 + 1);
  if (cVar1 == 'm') {
    FUN_0c9ddb54();
    return;
  }
  if (cVar1 == 'n') {
    if (*psVar50 != 0x6e02) {
      return;
    }
    FUN_0c130d20(6,0x2ccb694c,0x2ccb6388,0x2cdbfeb0,uVar54);
    uVar2 = psVar50[8];
    pcVar46 = *(char **)(psVar50 + 10);
    if (uVar2 != 0) {
      pcVar51 = pcVar46;
      uVar54 = 0;
      do {
        uVar55 = uVar54;
        FUN_0c9dd928(pcVar51);
        uVar54 = uVar55 + 1;
        pcVar51 = pcVar51 + 0x24;
      } while (uVar2 != uVar54);
      FUN_0c9de4cc();
      cVar1 = *pcVar46;
      uVar54 = 0;
      do {
        if (cVar1 == '\0') {
          cVar1 = pcVar46[8];
          cVar3 = pcVar46[9];
          func_0x0ca00c08(&uStack_8c,0,0x5c);
          if (pcVar46[0x10] != '\0') {
            uStack_80 = (uint)(byte)pcVar46[0x12];
            uStack_84 = (uint)(byte)pcVar46[0x13];
            uStack_54 = (uint)(byte)pcVar46[0x1a];
            uStack_58 = (uint)(byte)pcVar46[0x1b];
            uVar52 = (uint)*(ushort *)(pcVar46 + 0x22);
            if (uVar52 == 0x8000) {
              uStack_8c = 2;
            }
            else if (uVar52 == 0x100) {
              uStack_8c = 5;
            }
            else if (uVar52 == 0x200) {
              uStack_8c = 4;
            }
            else if (uVar52 != 0) {
              uVar45 = 3;
              uStack_8c = 3;
              if ((int)(uVar52 << 0x1f) < 0) {
                uStack_98 = 99;
                uStack_94 = 0x22;
                uStack_bc = 0x13;
                uStack_b8 = 0x53;
                uStack_b4 = 0x52;
                uStack_b0 = 0x33;
                uVar35 = 0x73;
                uStack_a8 = 0x72;
                uVar28 = 0x32;
                uStack_9c = 0x12;
                uStack_fc = 0xb;
                uStack_f8 = 0x4b;
                uStack_f4 = 0x4a;
                uStack_f0 = 0x2b;
                uVar39 = 0x6b;
                uStack_e8 = 0x6a;
                uVar32 = 0x2a;
                uVar22 = 0x1b;
                uVar25 = 0x5b;
                uVar10 = 0x5a;
                uVar13 = 0x3b;
                uVar36 = 0x7b;
                uVar16 = 0x7a;
                uVar29 = 0x3a;
                uVar19 = 0x1a;
                uStack_c0 = 10;
                uStack_178 = 7;
                uStack_174 = 0x47;
                uStack_170 = 0x46;
                uStack_8b = 2;
                uStack_16c = 0x27;
                uVar6 = 0x6e;
                uVar41 = 0x67;
                uStack_10c = 0x66;
                uVar34 = 0x26;
                uVar24 = 0x17;
                uVar27 = 0x57;
                uVar12 = 0x56;
                uVar15 = 0x37;
                uVar38 = 0x77;
                uVar18 = 0x76;
                uVar31 = 0x36;
                uVar21 = 0x16;
                uVar8 = 0xf;
                uVar9 = 0x4f;
                uVar4 = 0x4e;
                uVar5 = 0x2f;
                uVar40 = 0x6f;
                uVar33 = 0x2e;
                uVar23 = 0x1f;
                uVar26 = 0x5f;
                uVar11 = 0x5e;
                uVar14 = 0x3f;
                uVar37 = 0x7f;
                uVar17 = 0x7e;
                uVar30 = 0x3e;
                uVar20 = 0x1e;
                uVar44 = 0x43;
                uVar7 = 0xe;
                uVar42 = 0x42;
                uVar58 = 0x23;
                uVar57 = 0x62;
                uVar49 = 6;
              }
              else {
                uStack_98 = 0x61;
                uStack_94 = 0x20;
                uStack_bc = 0x11;
                uStack_b8 = 0x51;
                uStack_b4 = 0x50;
                uStack_b0 = 0x31;
                uVar35 = 0x71;
                uStack_a8 = 0x70;
                uVar28 = 0x30;
                uStack_9c = 0x10;
                uStack_fc = 9;
                uStack_f8 = 0x49;
                uStack_f4 = 0x48;
                uStack_f0 = 0x29;
                uVar39 = 0x69;
                uStack_e8 = 0x68;
                uVar32 = 0x28;
                uVar22 = 0x19;
                uVar25 = 0x59;
                uVar10 = 0x58;
                uVar13 = 0x39;
                uVar36 = 0x79;
                uVar16 = 0x78;
                uVar29 = 0x38;
                uVar19 = 0x18;
                uStack_c0 = 8;
                uStack_178 = 5;
                uStack_174 = 0x45;
                uStack_170 = 0x44;
                uStack_16c = 0x25;
                uVar41 = 0x65;
                uStack_10c = 100;
                uVar34 = 0x24;
                uVar24 = 0x15;
                uVar27 = 0x55;
                uVar12 = 0x54;
                uVar15 = 0x35;
                uVar38 = 0x75;
                uVar18 = 0x74;
                uVar31 = 0x34;
                uVar21 = 0x14;
                uVar8 = 0xd;
                uVar9 = 0x4d;
                uVar4 = 0x4c;
                uVar5 = 0x2d;
                uVar40 = 0x6d;
                uVar6 = 0x6c;
                uVar33 = 0x2c;
                uVar23 = 0x1d;
                uVar26 = 0x5d;
                uVar11 = 0x5c;
                uVar14 = 0x3d;
                uVar37 = 0x7d;
                uVar17 = 0x7c;
                uVar30 = 0x3c;
                uVar20 = 0x1c;
                uVar45 = 1;
                uVar7 = 0xc;
                uVar44 = 0x41;
                uVar42 = 0x40;
                uVar58 = 0x21;
                uVar57 = 0x60;
                uVar49 = 4;
              }
              if ((*(ushort *)(pcVar46 + 0x22) & 2) != 0) {
                uVar42 = uStack_170;
                uVar57 = uStack_10c;
                uVar45 = uStack_178;
                uVar58 = uStack_16c;
                uVar44 = uStack_174;
                uStack_8b = uVar49;
                uStack_f4 = uVar4;
                uStack_f0 = uVar5;
                uStack_e8 = uVar6;
                uStack_c0 = uVar7;
                uStack_fc = uVar8;
                uStack_f8 = uVar9;
                uStack_b4 = uVar12;
                uVar10 = uVar11;
                uStack_b0 = uVar15;
                uVar13 = uVar14;
                uStack_a8 = uVar18;
                uVar16 = uVar17;
                uStack_9c = uVar21;
                uVar19 = uVar20;
                uStack_bc = uVar24;
                uVar22 = uVar23;
                uStack_b8 = uVar27;
                uVar25 = uVar26;
                uVar29 = uVar30;
                uVar28 = uVar31;
                uVar32 = uVar33;
                uStack_94 = uVar34;
                uVar36 = uVar37;
                uVar35 = uVar38;
                uVar39 = uVar40;
                uStack_98 = uVar41;
              }
              if ((int)(uVar52 << 0x1d) < 0) {
                uStack_8b = uStack_c0;
                uVar42 = uStack_f4;
                uVar57 = uStack_e8;
                uVar45 = uStack_fc;
                uVar58 = uStack_f0;
                uVar44 = uStack_f8;
                uStack_b4 = uVar10;
                uStack_b0 = uVar13;
                uStack_a8 = uVar16;
                uStack_9c = uVar19;
                uStack_bc = uVar22;
                uStack_b8 = uVar25;
                uStack_94 = uVar32;
                uVar28 = uVar29;
                uStack_98 = uVar39;
                uVar35 = uVar36;
              }
              if ((int)(uVar52 << 0x1c) < 0) {
                uStack_8b = uStack_9c;
                uVar42 = uStack_b4;
                uVar57 = uStack_a8;
                uVar45 = uStack_bc;
                uVar58 = uStack_b0;
                uVar44 = uStack_b8;
                uStack_94 = uVar28;
                uStack_98 = uVar35;
              }
              if ((int)(uVar52 << 0x1b) < 0) {
                uStack_8b = uStack_94;
                uVar42 = uVar57;
                uVar45 = uVar58;
                uVar44 = uStack_98;
              }
              if ((int)(uVar52 << 0x1a) < 0) {
                uVar45 = uVar44;
                uStack_8b = uVar42;
              }
              if ((int)(uVar52 << 0x19) < 0) {
                uStack_8b = uVar45;
              }
            }
          }
          piVar43 = (int *)async_complete_screen_state_change(1,0x118);
          piVar43[0x39] = (int)piRam201404a8;
          piVar43[0x3a] = 0x201404a8;
          piRam201404a8[1] = (int)(piVar43 + 0x39);
          piRam201404a8 = piVar43 + 0x39;
          *(char *)((int)piVar43 + 0x85) = cVar1;
          *(char *)((int)piVar43 + 0x105) = cVar3;
          *(undefined1 *)(piVar43 + 0x41) = 1;
          *(undefined1 *)(piVar43 + 0x21) = 1;
          func_0x0ca01220(piVar43 + 0x22,&uStack_8c,0x5c);
          piVar43[0x3c] = 5;
          piVar43[0x3d] = 0;
          piVar43[0x3e] = 5;
          piVar43[0x3f] = 0;
          iVar47 = 1;
          while( true ) {
            piVar53 = (int *)(iRam201404b4 + -0xe4);
            iVar56 = *(int *)(iRam201404b4 + 4);
            if (iRam201404b4 != 0x201404b0) {
              do {
                piVar48 = (int *)(iVar56 + -0xe4);
                if (iVar47 == *piVar53) goto LAB_0c9deb68;
                iVar56 = *(int *)(iVar56 + 4);
                piVar53 = piVar48;
              } while (piVar48 != (int *)0x201403cc);
            }
            piVar53 = (int *)(iRam201404ac + -0xe4);
            iVar56 = *(int *)(iRam201404ac + 4);
            if (iRam201404ac == 0x201404a8) break;
            while (piVar48 = (int *)(iVar56 + -0xe4), iVar47 != *piVar53) {
              iVar56 = *(int *)(iVar56 + 4);
              piVar53 = piVar48;
              if (piVar48 == (int *)0x201403c4) goto LAB_0c9debe4;
            }
LAB_0c9deb68:
            iVar47 = iVar47 + 1;
          }
LAB_0c9debe4:
          *piVar43 = iVar47;
          uRam201404a4 = 1;
          FUN_0c2215a4(0x20140430);
          FUN_0c130ab8(piVar43 + 1,*(undefined4 *)(pcVar46 + 4),0x80);
        }
        else {
          uVar52 = *(uint *)(pcVar46 + 0xc);
          if (uVar52 < uRam201405b8) {
            FUN_0c130d20(6,0x2ccb696c,0x2ccb6388,0x2cdbfe94);
          }
          else {
            cRam2014053d = pcVar46[8];
            uRam201405b8 = uVar52;
            FUN_0c31af80(0x2ccb6988);
            iVar47 = *(int *)(iRam201404b4 + 4) + -0xe4;
            if (iRam201404b4 != 0x201404b0) {
              iVar56 = iRam201404b4 + -0xe4;
              if (cRam201404a0 == '\0') {
                do {
                  if (*(char *)(iVar56 + 0x84) != '\0') {
                    if (((*(char *)(iVar56 + 0x105) == '\x01') ||
                        ((*(char *)(iVar56 + 0x105) != '\x02' && (*(byte *)(iVar56 + 0x85) - 1 < 2))
                        )) && (*(uint *)(iVar56 + 0x100) < uVar52)) {
                      *(undefined1 *)(iVar56 + 0x105) = 2;
                    }
                  }
                  bVar59 = iVar47 != 0x201403cc;
                  iVar56 = iVar47;
                  iVar47 = *(int *)(iVar47 + 0xe8) + -0xe4;
                } while (bVar59);
              }
              else {
                do {
                  if ((*(char *)(iVar56 + 0x106) == '\0') && (*(char *)(iVar56 + 0x84) != '\0')) {
                    if (((*(char *)(iVar56 + 0x105) == '\x01') ||
                        ((*(char *)(iVar56 + 0x105) != '\x02' && (*(byte *)(iVar56 + 0x85) - 1 < 2))
                        )) && (*(uint *)(iVar56 + 0x100) < uVar52)) {
                      *(undefined1 *)(iVar56 + 0x105) = 2;
                    }
                  }
                  bVar59 = iVar47 != 0x201403cc;
                  iVar56 = iVar47;
                  iVar47 = *(int *)(iVar47 + 0xe8) + -0xe4;
                } while (bVar59);
              }
            }
          }
        }
        pcVar46 = pcVar46 + 0x24;
        bVar59 = uVar55 == uVar54;
        uVar54 = uVar54 + 1;
        if (bVar59) goto LAB_0c9de652;
        cVar1 = *pcVar46;
      } while( true );
    }
  }
  else {
    if (cVar1 != '\x0f') {
      FUN_0c130d20(3,0x2ccb69f0,0x2ccb6388,0x2cdbfedc,uVar54);
      return;
    }
    if (*psVar50 != 0xf02) {
      return;
    }
    if (*(char *)((int)psVar50 + 0x17) == '\0') {
      return;
    }
    cVar1 = (char)psVar50[0xc];
    FUN_0c130d20(6,0x2ccb69a8,0x2ccb6388,0x2cdbfe6c,cVar1);
    if (cRam200eb920 == cVar1) {
      return;
    }
    cRam200eb920 = cVar1;
    FUN_0c31ae44(0x2ccb69cc,(int)cVar1);
    if (cVar1 != '\0') goto LAB_0c9de652;
  }
  FUN_0c9de4cc();
LAB_0c9de652:
  FUN_0c2215a4(0x20140430);
  return;
}


