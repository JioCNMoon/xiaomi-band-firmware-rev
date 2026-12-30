// evt_send @ 0xc4dd294  (thumb)

undefined4 evt_send(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte *pbVar6;
  ushort uVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined *puVar13;
  char cVar14;
  undefined4 uVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar20;
  byte *pbVar21;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar22;
  undefined8 uVar23;
  int iStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  iStack_14 = 0;
  if (param_2 == 0) {
    uVar15 = 0;
  }
  else {
    pbStack_c = param_1;
    if (param_1 == (byte *)0x0) {
      puVar8 = (undefined2 *)FUN_0c4dc9e4(param_2,3);
      uVar4 = uRam2c7bae72;
      if (puVar8 == (undefined2 *)0x0) {
        uVar15 = 0;
      }
      else {
        *puVar8 = uRam2c7bae70;
        *(undefined1 *)(puVar8 + 1) = uVar4;
        uVar15 = 1;
      }
    }
    else {
      for (; *pbStack_c != 0; pbStack_c = pbStack_c + 1) {
        bVar1 = *pbStack_c;
        if (bVar1 < 0x23) {
          if (7 < bVar1) {
            uVar17 = 1 << (uint)(byte)(bVar1 - 8) & 0x4000037;
            bVar22 = uVar17 != 0;
            if (bVar22) {
              uVar17 = 1;
            }
            cVar14 = (char)uVar17;
            if (!bVar22) {
              cVar14 = '\0';
            }
            if (cVar14 != '\0') goto LAB_0c4dd314;
          }
LAB_0c4dd31c:
          if (*pbStack_c < 0x20) {
            iStack_14 = iStack_14 + 5;
          }
        }
        else {
          if (bVar1 != 0x5c) goto LAB_0c4dd31c;
LAB_0c4dd314:
          iStack_14 = iStack_14 + 1;
        }
      }
      pbVar16 = pbStack_c + (iStack_14 - (int)param_1);
      uVar23 = FUN_0c4dc9e4(param_2,pbVar16 + 3);
      pbVar21 = (byte *)uVar23;
      if (pbVar21 == (byte *)0x0) {
        uVar15 = 0;
      }
      else if (iStack_14 == 0) {
        *pbVar21 = 0x22;
        func_0x0c4349f0(pbVar21 + 1,param_1,pbVar16);
        pbVar21[(int)(pbVar16 + 1)] = 0x22;
        pbVar21[(int)(pbVar16 + 2)] = 0;
        uVar15 = 1;
      }
      else {
        *pbVar21 = 0x22;
        pbStack_c = param_1;
        pbVar6 = pbVar21;
        while( true ) {
          iVar10 = (int)((ulonglong)uVar23 >> 0x20);
          pbStack_10 = pbVar6 + 1;
          if (*pbStack_c == 0) break;
          if (((*pbStack_c < 0x20) || (*pbStack_c == 0x22)) || (*pbStack_c == 0x5c)) {
            pbVar12 = pbVar6 + 2;
            *pbStack_10 = 0x5c;
            uVar17 = (uint)*pbStack_c;
            if (uVar17 < 0x23) {
              if (7 < uVar17) {
                iVar18 = uVar17 - 8;
                puVar13 = &UNK_0c4dd3ec;
                switch(iVar18) {
                case 0x1a:
                  unaff_r5 = 0x2f73726f;
                  puVar13 = &UNK_0c4dd420;
                  *(int *)((int)uVar23 + unaff_r6 + 0x36) = unaff_r7;
                case 0:
                  *(int *)(puVar13 + 0x54) = iVar18;
                  *(int *)(unaff_r5 + 100) = unaff_r4;
                  *(undefined1 *)(unaff_r4 + 0x10) = 0x5d;
                case 4:
                  *(char *)(unaff_r4 + 0xd) = (char)unaff_r5;
                  *(char *)(unaff_r6 + 0x11) = (char)iVar18;
                  *(char *)(unaff_r4 + 9) = (char)((ulonglong)uVar23 >> 0x20);
                case 2:
                  uRam0000007d = (undefined1)unaff_r5;
                  puVar13 = (undefined *)(unaff_r6 >> 9);
                case 5:
                  iVar10 = iVar10 * iVar10;
                  unaff_r4 = unaff_r4 + 0x4d;
                  unaff_r6 = unaff_r6 + 0x32;
                  unaff_r7 = unaff_r7 + 0x30;
                case 1:
                  uVar23 = CONCAT44(iVar10,(uint)(byte)puVar13[unaff_r5]);
                  *(ushort *)(unaff_r4 * 2) = (ushort)(byte)puVar13[unaff_r5];
                  unaff_r5 = *(int *)(unaff_r4 + 0x44);
                  *(char *)(unaff_r4 + iVar10) = (char)unaff_r6;
                case 3:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x16:
                case 0x17:
                case 0x18:
                case 0x19:
                  iVar10 = (int)((ulonglong)uVar23 >> 0x20);
                  *(char *)(unaff_r4 + 0xd) = (char)unaff_r5;
                  *(char *)(unaff_r4 + 0xc) = (char)unaff_r5;
                  *(int *)((int)uVar23 + unaff_r6 + 0x36) = unaff_r7;
                  *(char *)(iVar10 + 0x45) = (char)iVar18;
                  *(undefined1 *)(unaff_r4 + 9) = 0x65;
                  *(int *)(iVar10 + 0x88) = iVar18;
                  sVar3 = sRam746142e8;
                  iVar10 = iRam74614288;
                  iVar19 = (int)sRam746142e8;
                  iRam00000088 = iVar19;
                  *(char *)(iRam74614288 + 0x19) = (char)((ulonglong)uVar23 >> 0x20) + '4';
                  *(undefined4 *)(unaff_r6 + 0x54) = 0x74614274;
                  uRam746142a4 = unaff_r6;
                  *(char *)(iVar19 + 0x19) = (char)unaff_r7;
                  *(undefined4 *)(iVar10 + 0x60) = 0x74614274;
                  *(int *)(iVar10 + 0x14) = iVar19;
                  *(uint *)(unaff_r6 + 0x14) = unaff_r6;
                  uVar17 = (uint)uRame8c284e8;
                  uVar20 = (uint)(uRame8c284e8 >> 9);
                  uVar2 = *(ushort *)(uVar17 + 10);
                  *(char *)(iVar19 + 0x19) = (char)unaff_r7;
                  iVar10 = *(int *)(uVar17 + 0x44);
                  *(undefined4 *)(uVar17 + 0x60) = 0x3a;
                  *(int *)(uVar20 + uVar2 + 0x36) = unaff_r7;
                  *(char *)(iVar10 + 0x45) = (char)sVar3;
                  *(undefined1 *)(uVar17 + 9) = 0x6f;
                  *(int *)(iVar10 + 0x88) = iVar19;
                  sVar3 = *(short *)(uVar20 + 0x746e695f);
                  uRam746e6983 = *(undefined4 *)(sVar3 + 0x44);
                  *(uint *)(uVar20 + 0x14) = uVar20;
                  uRam746e6974 = (undefined1)sVar3;
                  *(int *)(sVar3 + 0x14) = iVar19;
                  *(uint *)(uVar20 + 0x14) = uVar20;
                  uVar17 = (uint)uRame8dcd2be;
                  uVar20 = (uint)(uRame8dcd2be >> 9);
                  uVar4 = (undefined1)(iVar19 * 0x25000a78);
                  uRam0000006a = uVar20;
                  *(undefined1 *)(iVar19 + 0x19) = uVar4;
                  iVar18 = *(int *)(uVar17 + 0x44);
                  iVar11 = iVar18 + 0x5b;
                  *(undefined4 *)(uVar17 + 0x60) = 0x3a;
                  *(int *)(uVar17 + 0x14) = iVar19;
                  *(uint *)(uVar20 + 0x14) = uVar20;
                  uVar7 = uRam00000074;
                  uVar17 = (uint)uRam00000074;
                  pbVar21 = (byte *)(uint)(uRam00000074 >> 9);
                  *(undefined4 *)((uint)*(byte *)(uVar20 + uVar17) + iVar11) = 10;
                  uVar15 = *(undefined4 *)(uVar17 + 4);
                  uVar2 = *(ushort *)(iVar19 * 0x25000a78 + 0x3a);
                  puVar9 = (undefined1 *)(uint)uVar2;
                  iRam0000007e = iVar11;
                  *(undefined4 *)(uVar17 + 0x40) = 0x3a;
                  iVar10 = *(int *)(uVar17 + 0x40);
                  uVar20 = (uint)(uVar7 >> 9);
                  uVar5 = (undefined1)uVar2;
                  *puVar9 = uVar5;
                  *(uint *)(iVar10 + 0x14) = uVar20;
                  *(uint *)(pbVar21 + 100) = uVar20;
                  *(undefined1 *)(iVar10 + 9) = uVar4;
                  *(undefined4 *)(pbVar21 + 0x54) = uVar15;
                  bRam0000004e = (byte)(uVar7 >> 8);
                  bVar1 = bRam0000004e >> 1;
                  *(byte *)(iVar10 + 0xd) = bVar1;
                  *(undefined1 *)(iVar10 + 9) = uVar4;
                  uVar15 = *(undefined4 *)(uVar20 + 4);
                  uVar17 = (uint)*pbVar21;
                  *(undefined4 *)(iVar10 + 0x70) = uVar15;
                  puVar9[0x15] = 0x23;
                  *(short *)(pbVar21 + 0x23) = (short)(uVar17 + 5);
                  iVar10 = (int)*(short *)(uVar20 + 0x73);
                  *(uint *)(puVar9 + 0x14) = uVar17 + 5;
                  *(int *)(pbVar21 + 0x34) = iVar10;
                  iVar19 = *(int *)(iVar10 + 0x40);
                  *(undefined4 *)(uVar17 + 0x19) = uVar15;
                  *(byte *)(iVar19 + 0x11) = bVar1;
                  *(undefined1 *)(iVar10 + 0x10) = uVar5;
                  *(undefined4 *)(uVar17 + 0x59) = 0x23;
                  iVar10 = -(int)pbVar21;
                  *(char *)(iVar10 + 0x11) = (char)iVar11;
                  iRam00000083 = iVar18 + -0x18;
                  *(undefined4 *)(iVar18 + 0x3c) = 0x23;
                  pbVar21[0x11] = (byte)iVar10;
                  *(undefined4 *)(iVar10 + 0x44) = 0x23;
                  *(undefined2 *)((int)pbVar21 * -2) = 0x6f;
                  sVar3 = *(short *)(iVar10 + 0x73);
                  iVar10 = (int)sVar3;
                  *(int *)(pbVar21 + 0x34) = iVar10;
                  bRam0000004e = bRam0000004e >> 1;
                  *(byte *)(iVar10 + 9) = bRam0000004e;
                  uRam00000035 = (undefined1)sVar3;
                  iRam00000088._0_3_ = CONCAT12(0x23,(undefined2)iRam00000088);
                  *(short *)(pbVar21 + 0x23) = (short)(iVar18 + -0x18);
                  *(int *)(pbVar21 + 0x54) = (int)*(short *)(iVar10 + 0x73);
                  bVar1 = (byte)(iVar18 + -0x18);
                  pbVar21[0x19] = bVar1;
                  iVar18 = *(int *)(pbVar21 + 0x74);
                  *(undefined1 *)(iVar18 + 0xc) = 0x74;
                  *(undefined1 *)(iVar18 + 0x11) = 0x3d;
                  iVar10 = iRam00000037;
                  *(undefined1 *)(iVar18 + 9) = 0x3d;
                  *(byte **)(pbVar21 + 0x14) = pbVar21;
                  *(undefined1 *)(iVar18 + 0xc) = 0;
                  *(byte *)(iVar10 + 0xc) = bVar1;
                  *(undefined1 *)(iVar18 + 0x11) = 0;
                  *(undefined2 *)(iVar18 * 2) = 0x74;
                  sVar3 = *(short *)(iVar18 + 0x73);
                  iVar18 = (int)sVar3;
                  *(int *)(pbVar21 + 0x54) = iVar18;
                  pbVar21[0x19] = bVar1;
                  uRam00000052 = (undefined1)sVar3;
                  *(undefined4 *)(iVar18 + 0x60) = 0x74;
                  uVar15 = *(undefined4 *)(pbVar21 + 0x416f6e36);
                  iVar10 = *(int *)(pbVar21 + 0x416f6e36);
                  *(undefined2 *)(iVar18 * 2) = 0x18bb;
                  *(undefined4 *)(iVar18 + 0x30) = 0x1718bb;
                  iVar11 = *(int *)(iVar18 + 0x14);
                  *(char *)(iVar18 + 0x15) = (char)uRam00000064;
                  *(int *)(iVar11 + 0x14) = iVar10 + -0x73;
                  iRam00000054 = *(int *)(iVar11 + 0x14);
                  *(undefined4 *)(iRam00000054 + 0x60) = 0x1718bb;
                    /* WARNING: Could not recover jumptable at 0x0c55d67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  uVar15 = (*UNRECOVERED_JUMPTABLE)
                                     (0x1718bb,*(undefined4 *)(iRam00000054 + 0x14),
                                      *(undefined4 *)(iRam00000054 + 0x14),uVar15);
                  return uVar15;
                }
              }
            }
            else if (uVar17 == 0x5c) {
              *pbVar12 = 0x5c;
              pbStack_10 = pbVar12;
              goto LAB_0c4dd4aa;
            }
            uVar23 = FUN_0c068300(pbVar12,0x2c7bae74,*pbStack_c);
            pbStack_10 = pbVar6 + 6;
          }
          else {
            *pbStack_10 = *pbStack_c;
          }
LAB_0c4dd4aa:
          pbStack_c = pbStack_c + 1;
          pbVar6 = pbStack_10;
        }
        pbVar21[(int)(pbVar16 + 1)] = 0x22;
        pbVar21[(int)(pbVar16 + 2)] = 0;
        uVar15 = 1;
      }
    }
  }
  return uVar15;
}


