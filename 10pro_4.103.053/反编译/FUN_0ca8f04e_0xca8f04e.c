// FUN_0ca8f04e @ 0xca8f04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca8f0a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0ca8f04e(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 *unaff_r8;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  char in_NG;
  char cVar26;
  bool bVar27;
  
  *param_2 = param_1;
  param_2[1] = param_3;
  iVar1 = *param_4;
  puVar3 = (undefined4 *)param_4[1];
  iVar7 = param_4[2];
  puVar10 = (undefined4 *)param_4[3];
  puVar12 = (uint *)param_4[4];
  iVar16 = param_4[5];
  if (in_NG != '\0') {
    *(int *)(iVar7 + 0x28) = param_3;
    if ((int)puVar3 < 0x2b) {
      cVar26 = iVar1 == 0;
      puVar24 = (undefined4 *)0xca8f09f;
      func_0x0d24bd68(iVar1,puVar3 + 1,param_3,*puVar3);
      *(short *)(*(int *)(extraout_r1 + 0x20) + 0x26) = (short)param_3;
      while (cVar26 == '\0') {
        uVar2 = *puVar10;
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar8 = puVar10[3];
        puVar10 = puVar10 + 4;
        puVar24[4] = uVar2;
        puVar24[5] = uVar4;
        puVar24[6] = uVar5;
        puVar24[7] = uVar8;
        puVar24 = puVar24 + 4;
        cVar26 = puVar10 == unaff_r8;
      }
      uVar9 = puVar12[3];
      uVar6 = puVar12[2];
      uRam0ca8f1e8 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f1e8) is written */
      uVar9 = puVar12[4];
      uRam0ca8f1ec = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
      uRam0ca8f1f4 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f1f4) is written */
      uVar6 = puVar12[7];
                    /* WARNING: Read-only address (ram,0x0ca8f1ec) is written */
      uRam0ca8f1f8 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f1f8) is written */
      uVar9 = puVar12[8];
      uVar6 = puVar12[6];
      uRam0ca8f204 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f204) is written */
      uVar9 = puVar12[0xb];
      _LAB_0ca8f1fc =
           uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
      ;
      uRam0ca8f208 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f1fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f208) is written */
      uVar6 = puVar12[10];
      uVar9 = puVar12[0xc];
      uRam0ca8f20c = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
      uRam0ca8f214 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f20c) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f214) is written */
      uVar6 = puVar12[0xf];
      uVar9 = puVar12[0xe];
      uRam0ca8f218 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
      uRam0ca8f21c = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f218) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f21c) is written */
      uVar6 = puVar12[5];
      uVar9 = *puVar12;
      uRam0ca8f1f0 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f1f0) is written */
      uVar6 = puVar12[9];
      uVar14 = puVar12[1];
      uRam0ca8f200 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f200) is written */
      uVar6 = puVar12[0xd];
      uVar15 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
      uRam0ca8f210 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
      uVar11 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f1e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1e4) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f210) is written */
      uVar6 = puVar12[0x10];
      uVar9 = puVar12[0x1c];
      uRam0ca8f224 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f224) is written */
      uVar14 = puVar12[0x11];
      uVar6 = puVar12[0x1f];
      uRam0ca8f220 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f220) is written */
      uVar14 = puVar12[0x12];
      uVar21 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
      uRam0ca8f22c = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f22c) is written */
      uVar14 = puVar12[0x13];
      uVar9 = puVar12[0x1d];
      uRam0ca8f228 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f228) is written */
      uVar14 = puVar12[0x14];
      iVar1 = 0xca8f1d0;
      uRam0ca8f234 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f234) is written */
      uVar14 = puVar12[0x15];
      uRam0ca8f250 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
      uRam0ca8f230 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f230) is written */
      uVar9 = puVar12[0x16];
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      uRam0ca8f23c = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f23c) is written */
      uVar9 = puVar12[0x17];
                    /* WARNING: Read-only address (ram,0x0ca8f254) is written */
      uRam0ca8f238 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f238) is written */
      uVar9 = puVar12[0x18];
                    /* WARNING: Read-only address (ram,0x0ca8f250) is written */
      uRam0ca8f244 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f244) is written */
      uVar9 = puVar12[0x19];
      uRam0ca8f240 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f240) is written */
      uVar9 = puVar12[0x1a];
      uRam0ca8f24c = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f24c) is written */
      uVar9 = puVar12[0x1b];
      uRam0ca8f248 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f248) is written */
      uVar9 = puVar12[0x1e];
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
                    /* WARNING: Read-only address (ram,0x0ca8f258) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f25c) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1c4) is written */
      iVar7 = 0x10;
                    /* WARNING: Read-only address (ram,0x0ca8f1c8) is written */
      uRam0ca8f1e0 = uVar15;
      uRam0ca8f1e4 = uVar11;
      uRam0ca8f254 = uVar21;
      uRam0ca8f258 = uVar6;
      uRam0ca8f25c = uVar9;
      do {
                    /* WARNING: Read-only address (ram,0x0ca8f1cc) is written */
        uVar25 = *(uint *)(iVar1 + 0x1c);
        uVar14 = (uVar21 << 0xd | 0x418) ^ (uVar21 >> 0x1d | 0x607c638) ^
                 (uVar21 << 0x1a | 0x8303e3);
        uVar17 = uVar14 + *(uint *)(iVar1 + 0x58);
        uVar22 = (uVar25 << 0x1f | 0x7c63dd0d) ^ (uVar25 << 0x18 | 0xf8c7ba) ^
                 (uVar25 << 0x19 | 0x1f18f74);
        uVar23 = uVar17 + uVar22;
        iVar16 = uVar23 + uVar15;
        uVar21 = uVar11 + ((uVar21 >> 0x13 | 0x1f18e000) ^ (uVar21 << 3 | 1) ^ uVar21 >> 6) +
                          *(int *)(iVar1 + 0x5c) + (uint)CARRY4(uVar14,*(uint *)(iVar1 + 0x58)) +
                          ((uVar25 >> 1 | 0x80000000) ^ (uVar25 >> 8 | 0x1b000000) ^ uVar25 >> 7) +
                          (uint)CARRY4(uVar17,uVar22) + (uint)CARRY4(uVar23,uVar15);
        uVar17 = uVar6 >> 0x1d;
        uVar14 = uVar6 << 0xd;
        uVar15 = *(uint *)(iVar1 + 0x20);
        uVar11 = *(uint *)(iVar1 + 0x24);
        uVar22 = (uVar6 << 3 | uVar9 >> 0x1d) ^ (uVar6 >> 0x13 | uVar9 << 0xd) ^
                 (uVar6 >> 6 | uVar9 << 0x1a);
        *(int *)(iVar1 + 0x90) = iVar16;
        *(uint *)(iVar1 + 0x94) = uVar21;
                    /* WARNING: Read-only address (ram,0x0ca8f1c8) is written */
        uVar13 = *(uint *)(iVar1 + 0x60) + 0xf8c7ba1b;
        uVar23 = uVar22 + uVar13;
        uVar18 = (uVar15 >> 8 | uVar11 << 0x18) ^ (uVar15 >> 1 | uVar11 << 0x1f) ^
                 (uVar15 >> 7 | uVar11 << 0x19);
        iVar7 = iVar7 + 2;
        uVar6 = uVar23 + uVar18;
        uVar9 = ((uVar9 << 3 | uVar17) ^ (uVar9 >> 0x13 | uVar14) ^ uVar9 >> 6) +
                uVar25 + *(int *)(iVar1 + 100) + (uint)(0x73845e4 < *(uint *)(iVar1 + 0x60)) +
                (uint)CARRY4(uVar22,uVar13) +
                ((uVar11 >> 8 | uVar15 << 0x18) ^ (uVar11 >> 1 | uVar15 << 0x1f) ^ uVar11 >> 7) +
                (uint)CARRY4(uVar23,uVar18);
        *(uint *)(iVar1 + 0x98) = uVar6;
        *(uint *)(iVar1 + 0x9c) = uVar9;
        iVar1 = iVar1 + 0x10;
      } while (iVar7 != 0x4e);
      uRam0ca8f450 = 0x9b78ed99;
      uRam0ca8f454 = 0xe9326a2f;
                    /* WARNING: Read-only address (ram,0x0ca8f450) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f454) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f458) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f45c) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1ac) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1b8) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1c8) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1b4) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1c4) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f190) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f194) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f19c) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1bc) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1b0) is written */
      uRam0ca8f458 = 0xe827ca1a;
      uRam0ca8f45c = 0xe48213b2;
      uRam0ca8f490 = 0x12d0f8d7;
      uRam0ca8f198 = 0xe9d762bb;
      uRam0ca8f190 = 0xf8c7ba1b;
      uRam0ca8f194 = 0xca8f450;
      puVar12 = (uint *)0x6e2b30a8;
      puVar20 = (uint *)0x2ce37ad0;
      do {
        uVar15 = *puVar20 + puVar12[4];
        uVar6 = (uRam0ca8f198 << 0x12 | 0x1b7ac) ^ (uRam0ca8f198 << 0xe | 0x1b7a) ^
                (uRam0ca8f198 >> 9 | 0x56000000);
        uVar11 = (uRam0ca8f490 ^ 0x940f107) & 0x6deb30ac ^ uRam0ca8f490;
        puVar19 = puVar12 + 0x10;
        uVar9 = uVar6 + uVar15;
        uVar14 = uVar9 + uVar11;
                    /* WARNING: Read-only address (ram,0x0ca8f1ac) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1a0) is written */
        uVar21 = uVar14 + 0x6f24719f;
        uVar11 = ((uRam0ca8f198 >> 0xe | 0xc2b00000) ^ (uRam0ca8f198 >> 0x12 | 0xcc2b0000) ^
                 (uRam0ca8f198 << 0x17 | 0x36f598)) +
                 puVar20[1] + puVar12[5] + (uint)CARRY4(*puVar20,puVar12[4]) +
                 (uint)CARRY4(uVar6,uVar15) +
                 (uRam0ca8f198 & 0xd80742dc ^ 0x20c0f8c7) + (uint)CARRY4(uVar9,uVar11) +
                 (uint)(0xcf5f0738 < uVar14) + (uint)(0xba443fb2 < uVar14 + 0x30a0f8c7) +
                 (0x7384774 < uVar14 + 0x765cb914) + 0xf88f3483;
                    /* WARNING: Read-only address (ram,0x0ca8f1c8) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1b0) is written */
        uVar21 = ((uVar21 >> 0x1c | uVar11 * 0x10) ^ (uVar21 * 0x40000000 | uVar11 >> 2) ^
                 (uVar21 * 0x2000000 | uVar11 >> 7)) +
                 puVar20[2] + puVar12[6] + uRam0ca8f490 + -0x71096106 +
                 ((uVar21 | 0xf8c7ba1b) & 0x6e2b30a8 | uVar21 & 0xf8c7ba1b);
                    /* WARNING: Read-only address (ram,0x0ca8f198) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1bc) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1c4) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1a4) is written */
        uVar6 = puVar20[6] + puVar12[10];
                    /* WARNING: Read-only address (ram,0x0ca8f1b8) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1cc) is written */
        uVar14 = (uVar21 | 0xba1bba12) & 0x6d2b3098 | uVar21 & 0xba1bba12;
        uVar9 = uVar6 + 0x5a363a71 + uVar14;
        uRam0ca8f198 = uRam0ca8f198 +
                       puVar20[7] + puVar12[0xb] + (uint)CARRY4(puVar20[6],puVar12[10]) +
                       (uint)(0x9214cf53 < uVar6) + (uint)(0xcf7f0738 < uVar6 + 0x6deb30ac) +
                       (uint)(0xad68ff04 < uVar6 + 0x9e6c2973) +
                       (0x96cceffc < uVar6 + 0xf1032a6e) + 0x81896998 +
                       (uVar11 & 0xfdeff8e7 | 0x20403084) + (uint)CARRY4(uVar6 + 0x5a363a71,uVar14);
        uVar6 = puVar20[8] + puVar12[0xc];
                    /* WARNING: Read-only address (ram,0x0ca8f1b4) is written */
        uVar15 = uVar6 + 0xed6400bd;
        iVar1 = puVar20[9] + puVar12[0xd] + (uint)CARRY4(puVar20[8],puVar12[0xc]) +
                (uint)(0xcf5f0738 < uVar6) + (uint)(0x93d40714 < uVar6 + 0x30a0f8c7) +
                (0xaf68f0f4 < uVar6 + 0x9cccf1b2) + 0xf6c5e28d;
        iRam0ca8f1ac = uVar6 + 0x5a8f3155;
        iRam0ca8f1a0 = uVar11 + iVar1 + (uint)(0x92d4cf67 < uVar15);
                    /* WARNING: Read-only address (ram,0x0ca8f1a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1ac) is written */
        uVar14 = (uVar9 >> 0x1c | uRam0ca8f198 * 0x10) ^ (uVar9 * 0x40000000 | uRam0ca8f198 >> 2) ^
                 (uVar9 * 0x2000000 | uRam0ca8f198 >> 7);
        uVar11 = uVar14 + uVar15;
        uVar6 = (uVar9 | 0xba1bba12) & uVar21 | uVar9 & 0xba1bba12;
        uRam0ca8f478 = uVar11 + uVar6;
        uRam0ca8f47c = iVar1 + ((uRam0ca8f198 >> 0x1c | uVar9 * 0x10) ^
                                (uRam0ca8f198 * 0x40000000 | uVar9 >> 2) ^
                               (uRam0ca8f198 * 0x2000000 | uVar9 >> 7)) +
                               (uint)CARRY4(uVar14,uVar15) +
                       ((uRam0ca8f198 | 0x6d6b30a4) & 0xb0c4f8c7 | uRam0ca8f198 & 0x6d6b30a4) +
                       (uint)CARRY4(uVar11,uVar6);
        uVar6 = puVar20[10] + puVar12[0xe];
        uVar11 = uVar6 + 0xf48296e9;
        iVar1 = puVar20[0xb] + puVar12[0xf] + (uint)CARRY4(puVar20[10],puVar12[0xe]) +
                (uint)(0xdf3f0738 < uVar6) + (uint)(0x9154cf53 < uVar6 + 0x20c0f8c7) +
                (0x9ae99289 < uVar6 + 0x8f6c2973) + 0x83877519;
        uRam0ca8f490 = uVar21 + uVar11;
        iRam0ca8f1c8 = iVar1 + (uint)CARRY4(uVar21,uVar11) + -0x4f3b0739;
                    /* WARNING: Read-only address (ram,0x0ca8f1c8) is written */
        uVar9 = (uRam0ca8f478 >> 0x1c | uRam0ca8f47c * 0x10) ^
                (uRam0ca8f478 * 0x40000000 | uRam0ca8f47c >> 2) ^
                (uRam0ca8f478 * 0x2000000 | uRam0ca8f47c >> 7);
        uVar14 = uVar9 + uVar11;
        uVar6 = (uRam0ca8f478 | 0xf8c7ba1b) & 0xba1bba12 | uRam0ca8f478 & 0xf8c7ba1b;
        iRam0ca8f1bc = uVar14 + uVar6;
                    /* WARNING: Read-only address (ram,0x0ca8f1bc) is written */
        iRam0ca8f1b0 = iVar1 + ((uRam0ca8f47c >> 0x1c | uRam0ca8f478 * 0x10) ^
                                (uRam0ca8f47c * 0x40000000 | uRam0ca8f478 >> 2) ^
                               (uRam0ca8f47c * 0x2000000 | uRam0ca8f478 >> 7)) +
                               (uint)CARRY4(uVar9,uVar11) +
                       ((uRam0ca8f198 | uRam0ca8f47c) & 0x6d6b30a4 | uRam0ca8f198 & uRam0ca8f47c) +
                       (uint)CARRY4(uVar14,uVar6);
                    /* WARNING: Read-only address (ram,0x0ca8f1b0) is written */
        uVar14 = puVar20[0xc] + *puVar19;
        uVar11 = uVar14 + 0x6e2b30a8;
        uVar6 = uRam0ca8f490 & 0x5d4bc86b ^ 0x6deb30ac;
        uVar15 = uVar11 + uVar6;
        uVar9 = (uRam0ca8f490 >> 0xe | 0xe31c0000) ^ (uRam0ca8f490 >> 0x12 | 0x3e31c000) ^
                (uRam0ca8f490 * 0x800000 | 0x10607c);
        uVar21 = uVar15 + uVar9;
        iVar1 = puVar20[0xd] + puVar12[0x11] + (uint)CARRY4(puVar20[0xc],*puVar19) +
                (uint)(0x91d4cf57 < uVar14) + CARRY4(uVar11,uVar6) + 0xf18f7436 +
                ((uRam0ca8f490 * 0x40000 | 0x8303) ^ (uRam0ca8f490 * 0x4000 | 0x830) ^
                (uRam0ca8f490 >> 9 | 0x63800000)) + (uint)CARRY4(uVar15,uVar9);
        iRam0ca8f19c = uVar21 + 0xba1bba12;
                    /* WARNING: Read-only address (ram,0x0ca8f19c) is written */
        iRam0ca8f1c0 = iVar1 + (uint)(0x45e445ed < uVar21) + 0x6d6b30a4;
                    /* WARNING: Read-only address (ram,0x0ca8f1c0) is written */
        uVar6 = (uRam0ca8f478 | 0xb0c4f8c7) & 0xf8c7ba1b | uRam0ca8f478 & 0xb0c4f8c7;
        iRam0ca8f1c4 = uVar21 + 0xc160930a + uVar6;
                    /* WARNING: Read-only address (ram,0x0ca8f1c4) is written */
        iRam0ca8f1a8 = iVar1 + (0x3e9f6cf5 < uVar21) + 0xb71f3bbb +
                       ((uRam0ca8f47c | 0xba096dab) & uRam0ca8f198 | uRam0ca8f47c & 0xba096dab) +
                       (uint)CARRY4(uVar21 + 0xc160930a,uVar6);
                    /* WARNING: Read-only address (ram,0x0ca8f1a8) is written */
        uVar9 = puVar20[0xe] + puVar12[0x12];
        uVar14 = uVar9 + 0x6deb30ac;
        uVar6 = (uRam0ca8f490 ^ 0x30a0f8c7) & 0x940f107 ^ 0x30a0f8c7;
        uVar11 = uVar14 + uVar6;
                    /* WARNING: Read-only address (ram,0x0ca8f1cc) is written */
        iRam0ca8f1a4 = uVar11 + 0x8516848e;
                    /* WARNING: Read-only address (ram,0x0ca8f1a4) is written */
        iRam0ca8f1d4 = puVar20[0xf] + puVar12[0x13] + (uint)CARRY4(puVar20[0xe],puVar12[0x12]) +
                       (uint)(0x9214cf53 < uVar9) + (uint)CARRY4(uVar14,uVar6) +
                       (0x7ae97b71 < uVar11) + 0xecb8c81;
                    /* WARNING: Read-only address (ram,0x0ca8f1cc) is written */
        uVar6 = uRam0ca8f478 & 0xfeeff8ef | 0x20003080;
        uRam0ca8f1d8 = uVar6 + 0xf8c7ba1b;
        iRam0ca8f1dc = (uRam0ca8f47c & 0xba1bffbb | 0xba092802) + (uint)(0x73845e4 < uVar6) +
                       0x5de590c0;
        uRam0ca8f1b8 = 0x6632eabf;
                    /* WARNING: Read-only address (ram,0x0ca8f1b8) is written */
        uRam0ca8f198 = uRam0ca8f198 + iRam0ca8f1d4 + 1;
        iRam0ca8f1b4 = uVar6 + 0x6632eabf;
                    /* WARNING: Read-only address (ram,0x0ca8f1b4) is written */
        iRam0ca8f1cc = iRam0ca8f1d4 + iRam0ca8f1dc + (uint)(0x9294cf5b < uRam0ca8f1d8);
                    /* WARNING: Read-only address (ram,0x0ca8f1cc) is written */
        puVar12 = puVar19;
        puVar20 = puVar20 + 0x10;
      } while (puVar19 != (uint *)0xf8c7ba1b);
                    /* WARNING: Read-only address (ram,0x0ca8f1d8) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f494) is written */
      uRam0ca8f494 = 0x20c0f8c7;
                    /* WARNING: Read-only address (ram,0x0ca8f470) is written */
      uRam0ca8f470 = 0xb0c4f8c7;
                    /* WARNING: Read-only address (ram,0x0ca8f198) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1d0) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f1d4) is written */
      uRam0ca8f1d0 = 0x6d6b30a4;
                    /* WARNING: Read-only address (ram,0x0ca8f468) is written */
      uRam0ca8f468 = 0x6e2b30a8;
                    /* WARNING: Read-only address (ram,0x0ca8f46c) is written */
      uRam0ca8f46c = 0xba1bba12;
                    /* WARNING: Read-only address (ram,0x0ca8f488) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f48c) is written */
      uRam0ca8f488 = 0x940f107;
      uRam0ca8f48c = 0xf8c7ba1b;
                    /* WARNING: Read-only address (ram,0x0ca8f478) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f47c) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f49c) is written */
      uRam0ca8f49c = 0xf8c7ba1b;
                    /* WARNING: Read-only address (ram,0x0ca8f490) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f474) is written */
      uRam0ca8f474 = 0xba096dab;
                    /* WARNING: Read-only address (ram,0x0ca8f480) is written */
      uRam0ca8f480 = 0x6deb30ac;
                    /* WARNING: Read-only address (ram,0x0ca8f484) is written */
      uRam0ca8f484 = 0x6d2b3098;
                    /* WARNING: Read-only address (ram,0x0ca8f498) is written */
      uRam0ca8f498 = 0x30a0f8c7;
                    /* WARNING: Read-only address (ram,0x0ca8f460) is written */
                    /* WARNING: Read-only address (ram,0x0ca8f464) is written */
      uRam0ca8f460 = 0xf8c7ba1b;
      uRam0ca8f464 = 0xf8c7ba1b;
      bVar27 = 0x73845e4 < uRam6f6a6cfb;
      uRam6f6a6cfb = uRam6f6a6cfb + 0xf8c7ba1b;
      iRam6f6a6cff = iRam6f6a6cff + (uint)bVar27 + -0x73845e5;
      bVar27 = 0x91d4cf57 < uRam6f6a6d03;
      uRam6f6a6d03 = uRam6f6a6d03 + 0x6e2b30a8;
      iRam6f6a6d07 = iRam6f6a6d07 + (uint)bVar27 + -0x45e445ee;
      bVar27 = 0x4f3b0738 < uRam6f6a6d0b;
      uRam6f6a6d0b = uRam6f6a6d0b + 0xb0c4f8c7;
      iRam6f6a6d0f = iRam6f6a6d0f + (uint)bVar27 + -0x45f69255;
      bVar27 = CARRY4(uRam6f6a6d13,uRam0ca8f478);
      uRam6f6a6d13 = uRam6f6a6d13 + uRam0ca8f478;
      iRam6f6a6d17 = uRam0ca8f47c + iRam6f6a6d17 + (uint)bVar27;
      bVar27 = 0x9214cf53 < uRam6f6a6d1b;
      uRam6f6a6d1b = uRam6f6a6d1b + 0x6deb30ac;
      iRam6f6a6d1f = iRam6f6a6d1f + (uint)bVar27 + 0x6d2b3098;
      bVar27 = 0xf6bf0ef8 < uRam6f6a6d23;
      uRam6f6a6d23 = uRam6f6a6d23 + 0x940f107;
      iRam6f6a6d27 = iRam6f6a6d27 + (uint)bVar27 + -0x73845e5;
      bVar27 = CARRY4(uRam6f6a6d2b,uRam0ca8f490);
      uRam6f6a6d2b = uRam6f6a6d2b + uRam0ca8f490;
      iRam6f6a6d2f = iRam6f6a6d2f + (uint)bVar27 + 0x20c0f8c7;
      bVar27 = 0xcf5f0738 < uRam6f6a6d33;
      uRam6f6a6d33 = uRam6f6a6d33 + 0x30a0f8c7;
      iRam6f6a6d37 = iRam6f6a6d37 + (uint)bVar27 + -0x73845e5;
      FUN_0ca87d4c(0xca8f1d0,0x2d0);
      return 0;
    }
    iVar1 = iVar1 + 0x70;
    param_3 = iVar7 << 5;
    puVar3 = *(undefined4 **)(iVar16 + (int)puVar10);
  }
  FUN_0c99da1c(iVar1,puVar3,param_3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


