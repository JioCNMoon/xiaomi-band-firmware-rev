// BGR565 @ 0xc9e58f4  (thumb)

undefined4 BGR565(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  uint unaff_r5;
  uint uVar15;
  byte *unaff_r6;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  code *pcVar22;
  uint unaff_r8;
  int unaff_r9;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_10;
  
  puVar20 = &uStack_10;
  uVar10 = (uint)(byte)param_1[8];
  uStack_10 = param_4;
  if (*param_1 == '\0') {
    pcVar13 = param_1;
    switch(uVar10) {
    case 2:
    case 4:
      uVar14 = (uint)*(ushort *)(uVar10 + unaff_r5);
      cVar8 = (char)*(ushort *)(uVar10 + unaff_r5);
      param_1[0xc] = cVar8;
      *(char *)(uVar10 + 9) = cVar8;
      *(uint *)(param_1 + 0x14) = uVar14;
      uRam64656c99 = (uint)bRam64656c69;
      *(uint *)(param_1 + 0x50) = uRam64656c99;
      uRam64656c72 = 0x70;
      *(char *)(uVar14 + 9) = (char)puVar20;
      unaff_r5 = (uint)*(ushort *)(uVar10 + uVar14);
      cVar8 = (char)*(ushort *)(uVar10 + uVar14);
      param_1[0xc] = cVar8;
      *(char *)(uVar10 + 9) = cVar8;
      *(uint *)(param_1 + 0x14) = unaff_r5;
      pcVar13 = param_1 + 0x46;
      *(uint *)(param_1 + 0x96) = (uint)bRam20424134;
      uRam2042413d = 0x70;
    case 6:
      *(char *)(unaff_r5 + 9) = (char)puVar20;
      uVar15 = (uint)*(ushort *)(uVar10 + unaff_r5);
      pcVar13[0xc] = (char)*(ushort *)(uVar10 + unaff_r5);
      *(uint *)(uVar10 + 0x34) = uVar15;
      pbVar16 = *(byte **)(pcVar13 + 0x14);
      *(undefined4 **)(pbVar16 + 0x14) = puVar20;
      *(undefined4 *)(pbVar16 + 0x54) = *(undefined4 *)(pbVar16 + 0x54);
      *(byte **)(uVar15 + 100) = pbVar16;
      uVar19 = *(undefined4 *)(uVar15 + 0x34);
      uVar14 = (uint)*pbVar16;
      unaff_r5 = (uint)*(ushort *)(uVar10 + uVar15);
      *(char *)(uVar14 + 0xc) = (char)*(ushort *)(uVar10 + uVar15);
      *(uint *)(uVar10 + 0x34) = unaff_r5;
      unaff_r6 = *(byte **)(uVar14 + 0x14);
      *(undefined4 *)(unaff_r6 + 0x14) = uVar19;
      *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x54);
      puVar20 = *(undefined4 **)(uVar10 + 0x14);
      uVar10 = (uint)*(short *)(uVar14 + unaff_r5);
      unaff_r6[0x54] = 0x70;
      unaff_r6[0x55] = 0;
      unaff_r6[0x56] = 0;
      unaff_r6[0x57] = 0;
    case 0:
      param_1 = (char *)(uint)*unaff_r6;
    case 1:
      puVar1 = (ushort *)(uVar10 + unaff_r5);
      unaff_r5 = (uint)*puVar1;
      param_1[0xc] = (char)*puVar1;
      *(uint *)(uVar10 + 0x34) = unaff_r5;
    case 3:
      unaff_r6 = *(byte **)(param_1 + 0x14);
      *(undefined4 **)(unaff_r6 + 0x14) = puVar20;
      *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x54);
    case 5:
      *(char *)(uVar10 + 0x19) = (char)puVar20;
      param_1[9] = (char)unaff_r5;
      iVar11 = *(int *)(unaff_r6 + 0x14);
      uVar19 = *(undefined4 *)(unaff_r5 + 100);
      uVar10 = (uint)*unaff_r6;
      uVar3 = *(ushort *)(iVar11 + unaff_r5);
      *(char *)(uVar10 + 0xc) = (char)uVar3;
      *(uint *)(iVar11 + 0x34) = (uint)uVar3;
      iVar17 = *(int *)(uVar10 + 0x14);
      *(undefined4 *)(iVar17 + 0x14) = uVar19;
      *(undefined4 *)(iVar17 + 0x54) = *(undefined4 *)(iVar17 + 0x54);
      *(char *)(iVar11 + 1) = (char)uVar19;
      *(undefined4 *)(uVar3 + 0x54) = *(undefined4 *)(iVar17 + 0x74);
      *(char *)(uVar10 + 0x11) = (char)iVar11;
      uVar14 = (uint)*(ushort *)(iVar11 + 0x78);
      *(char *)(uVar10 + 0x3c) = (char)*(ushort *)(iVar11 + 0x78);
      *(uint *)(iVar11 + 0x34) = uVar14;
      iVar17 = *(int *)(uVar10 + 0x34);
      *(uint *)(uVar10 + 100) = uVar14;
      *(char *)(uVar14 + 0xd) = (char)iVar17;
      uVar3 = *(ushort *)(iVar17 + iRam73255bb1);
      *(char *)(bRam73255b5d + 0xc) = (char)uVar3;
      *(uint *)(iVar17 + 0x34) = (uint)uVar3;
      iVar11 = iRam646f6d74;
      uVar10 = (uint)bRam646f6d21;
      *(int *)(uVar10 + 0x40) = iRam646f6d74;
      uVar3 = *(ushort *)(iVar17 + iVar11);
      *(char *)(uVar10 + 0xc) = (char)uVar3;
      *(uint *)(iVar17 + 0x34) = (uint)uVar3;
      iVar11 = iRam30323298;
      uVar19 = *(undefined4 *)(iVar17 + 100);
      *(int *)(uVar10 + 0x40) = iRam30323298;
      uVar14 = (uint)*(ushort *)(iVar17 + iVar11);
      *(char *)(uVar10 + 0xc) = (char)*(ushort *)(iVar17 + iVar11);
      *(uint *)(iVar17 + 0x34) = uVar14;
      *(int *)(uVar14 + 0x54) = iVar17;
      *(undefined1 *)(uVar14 + 0x15) = 0x44;
      iRam617020b9 = uVar10 * 2;
      uVar3 = *(ushort *)(iVar17 + 0x20);
      *(char *)(iRam617020b9 + 0xc) = (char)uVar3;
      *(char *)(iVar17 + 0x1d) = (char)uVar3;
      iRam6c7564c3 = iRam617020b9;
      *(undefined4 *)(iRam617020b9 + 0x14) = 0x6c75646f;
      *(uint *)(iRam617020b9 + 0x44) = (uint)uVar3;
      uVar3 = *(ushort *)(iVar17 + (uint)uVar3);
      uVar6 = (undefined1)uVar3;
      *(undefined1 *)(iRam617020b9 + 0xc) = uVar6;
      *(undefined1 *)(iVar17 + 0x1d) = uVar6;
      uRam73255b71 = 0;
      uVar3 = *(ushort *)(iVar17 + (uint)uVar3);
      uRam73255bc1 = (uint)uVar3;
      *(char *)(iVar17 + 9) = (char)uVar3;
      uRam00000014._0_1_ = 0;
      *(undefined4 *)(iVar17 + 0x24) = uVar19;
      uRam00000060 = 100;
      *(undefined4 *)(uRam73255bc1 + 0x54) = 0;
      uVar10 = (uint)*(ushort *)(iVar17 + (uint)bRam00000000);
      *(char *)(iVar17 + 9) = (char)*(ushort *)(iVar17 + (uint)bRam00000000);
      *(uint *)(uVar10 + 0x74) = uVar10;
      uVar19 = *(undefined4 *)(iVar17 + 100);
      *(undefined1 *)(uVar10 + 9) = (undefined1)uRam00000014;
      uVar6 = (undefined1)uVar19;
      *(undefined1 *)(*(int *)(uVar10 + 0x54) + 9) = uVar6;
      uVar3 = *(ushort *)(iVar17 + 0x20);
      *(char *)(iVar17 + 0x11) = (char)uVar3;
      *(char *)(uVar3 - 0x58) = (char)uVar3 + -0x65;
      *(undefined1 *)(uVar3 - 0x54) = 0x6b;
      *(char *)(iVar17 + 0x1d) = (char)*(ushort *)(iVar17 + 0x78);
      sVar4 = *(short *)(uint)*(ushort *)(iVar17 + 0x78);
      iRam00000040 = (int)sVar4;
      uRam73255b5e = (undefined1)sVar4;
      uRam00000030 = 0x726f775f;
      *(undefined4 *)(iRam00000040 + 0x34) = uRam00000034;
      *(undefined1 *)(iVar17 + 0x1d) = uVar6;
      *(undefined1 *)(iRam00000040 + 9) = uVar6;
      iVar12 = *(int *)(iRam00000040 + 0x54);
      *(undefined4 *)(iRam00000040 + 0x44) = uVar19;
      iRam00000044 = *(int *)(iVar12 + 0x24);
      uVar21 = *(undefined4 *)(iVar12 + 0x54);
      *(undefined4 *)(iRam00000044 + 0x44) = uVar21;
      uVar19 = uRam00000074;
      iVar11 = iRam00000044;
      *(undefined4 *)(iRam00000044 + 0x44) = uVar21;
      cRam4d554e4e = (char)uVar19 * '\x02';
      uVar3 = *(ushort *)(iVar12 + iVar11);
      *(char *)(iVar12 + 9) = (char)uVar3;
      cRam0041544a = cRam4d554e4e + 'D';
      *(char *)(uVar3 + 9) = (char)uVar21;
      uVar3 = *(ushort *)(iVar12 + (uint)uVar3);
      uRam00000014 = (uint)uVar3;
      *(char *)(iVar12 + 9) = (char)uVar3;
      uRam00000050 = (uint)bRam4d554e45;
      cRam4d554e4e = cRam4d554e4e + -0x78;
      *(char *)(uRam00000014 + 9) = (char)uVar21;
      iRam73255ba1 = *(int *)(iVar12 + 0x24);
      uRam00000054 = *(undefined4 *)(iVar12 + 0x54);
      *(undefined4 *)(iRam73255ba1 + 0x44) = uRam00000054;
      uRam00000009 = (undefined1)iRam73255ba1;
      uRam0000000c = (undefined1)*(undefined2 *)(iVar12 + iRam73255ba1);
      iRam41465f89 = *(int *)(iVar12 + 0x24);
      uVar19 = *(undefined4 *)(iVar12 + 0x54);
      *(undefined4 *)(iRam41465f89 + 0x44) = uVar19;
      iVar11 = iRam41465f89;
      uRam41465f59 = 0x65;
      pbVar16 = *(byte **)(iRam41465f89 + 0x74);
      *(undefined4 *)(iVar12 + 0x34) = uVar19;
      *(int *)(pbVar16 + 0x54) = (int)*(short *)(pbVar16 + iVar11);
      bVar2 = *pbVar16;
      uVar10 = (uint)bVar2;
      *(char *)(uVar10 + 0xc) = (char)*(undefined2 *)(iVar12 + iVar11);
      iVar11 = *(int *)(iVar12 + 0x24);
      iRam4e59489f = iVar11;
      *(undefined4 *)(uVar10 + 0x54) = uVar19;
      *(undefined4 *)(iVar11 + 0x44) = *(undefined4 *)(iVar12 + 0x54);
      iVar11 = *(int *)(iRam4e59489f + 0x74);
      *(byte *)(uVar10 + 0x15) = bVar2;
      *(uint *)(iVar11 + 0x54) = uVar10;
      uVar19 = *(undefined4 *)(iVar12 + 0x14);
      *(char *)(uVar10 + 0x3c) = (char)*(undefined2 *)(iVar12 + 0x78);
      iVar11 = *(int *)(iVar12 + 0x24);
      iRam4f4c5f9d = iVar11;
      *(undefined4 *)(uVar10 + 0x84) = uVar19;
      uVar19 = *(undefined4 *)(iVar12 + 0x54);
      *(undefined4 *)(iVar11 + 0x44) = uVar19;
      iVar11 = iRam4f4c5f9d;
      uRam4f4c5f6d = 0x65;
      uRam4f4c5f6a = 0x56;
      iVar18 = *(int *)(iRam4f4c5f9d + 0x74);
      *(undefined4 *)(iVar12 + 0x34) = uVar19;
      iVar17 = (int)*(short *)(iVar18 + iVar11);
      uVar10 = (uint)*(byte *)(iVar18 + 5);
      *(int *)(iVar18 + 0x54) = iVar17;
      *(int *)(uVar10 + 0x50) = iVar17;
      *(undefined1 *)(iVar18 + 9) = 0x56;
      uVar6 = (undefined1)uVar19;
      *(undefined1 *)(iVar11 + 9) = uVar6;
      uVar3 = *(ushort *)(iVar12 + 0x78);
      uVar7 = (undefined1)uVar3;
      *(undefined1 *)(uVar10 + 0x3c) = uVar7;
      *(undefined1 *)(iVar12 + 0xd) = uVar7;
      *(undefined1 *)(uVar10 + 0x41) = uVar7;
      *(undefined1 *)(iVar12 + 0x1d) = uVar6;
      *(undefined1 *)(uVar3 + 9) = uVar6;
      iVar11 = (int)*(short *)((uint)uVar3 * 2);
      *(uint *)(uVar10 + 0x84) = uVar10 + 0x30;
      uVar3 = *(ushort *)(iVar11 + 0x56);
      *(char *)(iVar11 + 0xd) = (char)uVar3;
      *(undefined1 *)(iVar11 + 0x1d) = 0x5f;
      *(undefined1 *)(uVar3 + 9) = 0x5f;
      iVar11 = (int)*(short *)((uint)uVar3 * 2);
      iVar17 = (int)sRam495f478f;
      *(undefined1 *)(iVar17 + 0x3a) = 0x56;
      uVar5 = *(undefined2 *)(iVar17 + 0x3a);
      uVar3 = *(ushort *)(iVar11 + iVar17);
      *(char *)(iVar11 + 0xd) = (char)uVar3;
      uVar6 = (undefined1)uVar5;
      *(undefined1 *)(iVar11 + 0x1d) = uVar6;
      *(undefined1 *)(uVar3 + 9) = uVar6;
      iVar11 = (int)*(short *)((uint)uVar3 * 2);
      iVar17 = (int)sRam0000548f;
      *(undefined1 *)(iVar17 + 0x3a) = 0x56;
      cVar8 = (char)*(undefined2 *)(iVar17 + 0x3a) + (char)UNRECOVERED_JUMPTABLE;
      uRam49485f93 = 0x59;
      uVar3 = *(ushort *)(iVar11 + iVar17);
      *(char *)(iVar11 + 0xd) = (char)uVar3;
      *(char *)(iVar11 + 0x1d) = cVar8;
      *(char *)(uVar3 + 9) = cVar8;
      iVar11 = (int)*(short *)((uint)uVar3 * 2);
      iVar17 = (int)sRam73255b97;
      *(char *)(iVar17 + 0x3a) = (unaff_r8 < 0x41465f46) + -0x54;
      uVar3 = *(ushort *)(iVar11 + iVar17);
      *(char *)(iVar11 + 0xd) = (char)uVar3;
      *(undefined1 *)(iVar11 + 0x1d) = 0x5b;
      *(undefined1 *)(uVar3 + 9) = 0x5b;
      sVar4 = *(short *)((uint)uVar3 * 2);
      iVar11 = (int)sVar4;
      uRam000000ae = (undefined1)sVar4;
      sVar9 = (short)(unaff_r9 + 0x4e59485b);
      uVar10 = (uint)*(ushort *)(iVar11 + sRam74657397);
      sRam000000e8 = sVar9;
      *(char *)(iVar11 + 0xd) = (char)*(ushort *)(iVar11 + sRam74657397);
      uVar6 = (undefined1)(unaff_r9 + 0x4e59485b);
      *(undefined1 *)(iVar11 + 0x1d) = uVar6;
      *(undefined1 *)(uVar10 + 9) = uVar6;
      iVar17 = (int)*(short *)(uVar10 * 2);
      uRam41465f4e = (undefined1)*(int *)(uVar10 + 0x74);
      uVar3 = *(ushort *)(iVar17 + *(int *)(uVar10 + 0x74));
      *(char *)(iVar17 + 0xd) = (char)uVar3;
      *(undefined1 *)(iVar17 + 0x1d) = uVar6;
      *(undefined1 *)(uVar3 + 9) = uVar6;
      sVar4 = *(short *)((uint)uVar3 * 2);
      iVar17 = (int)sVar4;
      iVar12 = (int)sRam73255b97;
      *(char *)(iVar11 * 2 + 0x6b) = (char)sVar4;
      *(short *)((iVar11 * 2 + 0x31) * 2) = sVar9 + (short)unaff_r9;
      iVar11 = (int)*(short *)(iVar17 + iVar12);
      cVar8 = *(char *)(iVar11 + -0x634d6f4a);
      uVar3 = *(ushort *)(iVar17 + iVar12);
      *(char *)(iVar17 + 0xd) = (char)uVar3;
      uVar6 = SUB41(UNRECOVERED_JUMPTABLE + 0x4d554e45,0);
      *(undefined1 *)(iVar17 + 0x1d) = uVar6;
      *(undefined1 *)(uVar3 + 9) = uVar6;
      sVar4 = *(short *)((uint)uVar3 * 2);
      iVar17 = (int)sVar4;
      pcVar22 = UNRECOVERED_JUMPTABLE + 0x4d554e45 + unaff_r9;
      iVar12 = (int)sRam3020659e;
      *(char *)(iVar11 + 0x3a) = (char)sVar4;
      *(short *)(iVar11 * 2) = (short)pcVar22;
      uVar3 = *(ushort *)(iVar17 + iVar12);
      uRam41465f56 = (undefined1)uVar3;
      uRam41465f51 = uRam41465f56;
      *(undefined1 *)(iVar17 + 0xd) = uRam41465f56;
      *(char *)(iVar17 + 0x1d) = (char)pcVar22;
      *(char *)(uVar3 + 9) = (char)pcVar22;
      sVar4 = *(short *)((uint)uVar3 * 2);
      iVar11 = (int)sVar4;
      uRam41465f99 = 0x41465f45;
      iVar12 = (int)sRam4620326a;
      uRam203a659e = (undefined1)sVar4;
      uRam4074cac8 = SUB42(pcVar22 + unaff_r9,0);
      *(undefined2 *)(*(short *)(iVar11 + iVar12) * 2) = uRam4074cac8;
      iVar17 = cVar8 * 2;
      uVar3 = *(ushort *)(iVar11 + iVar12);
      uVar6 = (undefined1)uVar3;
      *(undefined1 *)(iVar17 + 0xc) = uVar6;
      *(undefined1 *)(iVar11 + 0xd) = uVar6;
      *(undefined1 *)(iVar17 + 0x11) = uVar6;
      uVar6 = SUB41(pcVar22 + unaff_r9,0);
      *(undefined1 *)(iVar11 + 0x1d) = uVar6;
      *(undefined1 *)(uVar3 + 9) = uVar6;
      *(int *)(iVar17 + 0x54) = iVar17;
                    /* WARNING: Could not recover jumptable at 0x0caa5e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar19 = (*UNRECOVERED_JUMPTABLE)();
      return uVar19;
    default:
      aod_alarm_cb(*(undefined4 *)(param_1 + 4));
    }
  }
  else {
    switch(uVar10) {
    case 0:
      if (param_1[0xc] == '\0') {
        FUN_0c9e5d50(*(undefined4 *)(param_1 + 4));
      }
      else if (param_1[0xc] == '\x01') {
        AYUY2_TILED(*(undefined4 *)(param_1 + 4));
      }
      break;
    case 1:
      if (param_1[0xc] == '\0') {
        FUN_0c9e5de8(*(undefined4 *)(param_1 + 4));
      }
      else if (param_1[0xc] == '\x01') {
        INDEX_2(*(undefined4 *)(param_1 + 4));
      }
      break;
    case 2:
      FUN_0c9e5ff4(*(undefined4 *)(param_1 + 4));
      break;
    case 3:
      FUN_0c9e5bc8(*(undefined4 *)(param_1 + 4));
      break;
    case 5:
      FUN_0c9e5a14(*(undefined4 *)(param_1 + 4));
      break;
    case 6:
      FUN_0c9e6158(*(undefined4 *)(param_1 + 4));
    }
  }
  return 0;
}


