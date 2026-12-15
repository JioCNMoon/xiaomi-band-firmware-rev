// FUN_0cb615d0 @ 0xcb615d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0cb615d0(int param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  int *piVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ushort uVar14;
  ushort uVar15;
  undefined4 uVar16;
  ushort uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar21;
  undefined4 *unaff_r6;
  uint *puVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined1 **ppuVar26;
  undefined1 **ppuVar27;
  undefined4 uVar28;
  char cVar29;
  char cVar30;
  undefined8 uVar31;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  uVar21 = *(byte *)(param_2 + 0x17) & 1;
  puVar22 = *(uint **)(param_2 + 4);
  if ((*(byte *)(param_2 + 0x17) & 1) != 0) goto LAB_0cb61762;
  uVar17 = *(ushort *)(param_2 + 0x14);
  if ((uVar17 == 0x1002) || (uVar17 >> 10 == 0x3f)) goto LAB_0cb616a2;
  uVar9 = FUN_0cb6aa60(uVar17);
  bVar5 = *(byte *)(param_1 + (uVar9 >> 3) + 0xb1);
  FUN_0cb664a4(param_1,uVar17);
  if (((uint)bVar5 & 1 << (uVar9 & 7)) == 0) goto FUN_0cb61698;
  uVar17 = *(ushort *)(param_2 + 0x14);
  if (0xc63 < uVar17) {
    if (0x35 < (ushort)(uVar17 + 0xdfff)) goto FUN_0cb61698;
    switch(uVar17) {
    case 0x2001:
      FUN_0cb6b7f8(param_1,puVar22);
      bVar5 = *(byte *)(param_2 + 0x17);
      goto joined_r0x0cb61938;
    default:
      goto FUN_0cb61698;
    case 0x2008:
    case 0x2009:
      if (*(char *)((int)puVar22 + 2) != '\x01') goto code_r0x0cb6195a;
      if ((int)((uint)*(byte *)(param_1 + 0xf5) << 0x1a) < 0) {
        bVar5 = *(byte *)((int)puVar22 + 3) | 4;
      }
      else {
        bVar5 = *(byte *)((int)puVar22 + 3) & 0xfb;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xf7) << 0x1e) < 0) {
        bVar5 = bVar5 | 0x18;
      }
      else {
        bVar5 = bVar5 & 0xe7;
      }
      *(byte *)((int)puVar22 + 3) = bVar5;
      bVar5 = *(byte *)(param_2 + 0x17);
      break;
    case 0x2022:
      uVar17 = (ushort)puVar22[1];
      if ((int)((uint)*(byte *)(param_1 + 0x109) << 0x1a) < 0) {
        uVar14 = *(ushort *)((int)puVar22 + 2);
        if (uVar14 < 0x1b) {
          *(ushort *)((int)puVar22 + 2) = 0x1b;
        }
        else {
          uVar15 = uVar14;
          if (0xfb < uVar14) {
            uVar15 = 0xfb;
          }
          if (0xfb < uVar14) {
            *(ushort *)((int)puVar22 + 2) = uVar15;
          }
        }
        if ((int)((uint)*(byte *)(param_1 + 0x10a) << 0x1c) < 0) {
          uVar14 = 0x4290;
        }
        else {
          uVar14 = 0x848;
        }
        if (uVar14 <= uVar17) {
          uVar17 = uVar14;
        }
        *(ushort *)(puVar22 + 1) = uVar17;
        bVar5 = *(byte *)(param_2 + 0x17);
      }
      else {
        *(ushort *)((int)puVar22 + 2) = 0x1b;
        if ((int)((uint)*(byte *)(param_1 + 0x10a) << 0x1c) < 0) {
          if (0xa8f < uVar17) {
            uVar17 = 0xa90;
          }
          *(ushort *)(puVar22 + 1) = uVar17;
          bVar5 = *(byte *)(param_2 + 0x17);
        }
        else {
          if (0x147 < uVar17) {
            uVar17 = 0x148;
          }
          *(ushort *)(puVar22 + 1) = uVar17;
          bVar5 = *(byte *)(param_2 + 0x17);
        }
      }
      break;
    case 0x2024:
      uVar17 = *(ushort *)((int)puVar22 + 2);
      if ((int)((uint)*(byte *)(param_1 + 0x109) << 0x1a) < 0) {
        if ((ushort)*puVar22 < 0x1b) {
          *(ushort *)puVar22 = 0x1b;
        }
        else if (0xfb < (ushort)*puVar22) {
          *(ushort *)puVar22 = 0xfb;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x10a) << 0x1c) < 0) {
          uVar14 = 0x4290;
        }
        else {
          uVar14 = 0x848;
        }
        if (uVar14 <= uVar17) {
          uVar17 = uVar14;
        }
        *(ushort *)((int)puVar22 + 2) = uVar17;
        bVar5 = *(byte *)(param_2 + 0x17);
      }
      else {
        *(ushort *)puVar22 = 0x1b;
        if ((int)((uint)*(byte *)(param_1 + 0x10a) << 0x1c) < 0) {
          if (0xa8f < uVar17) {
            uVar17 = 0xa90;
          }
          *(ushort *)((int)puVar22 + 2) = uVar17;
          bVar5 = *(byte *)(param_2 + 0x17);
        }
        else {
          if (0x147 < uVar17) {
            uVar17 = 0x148;
          }
          *(ushort *)((int)puVar22 + 2) = uVar17;
          bVar5 = *(byte *)(param_2 + 0x17);
        }
      }
      break;
    case 0x2031:
      uVar21 = (uint)*(byte *)(param_1 + 0x10a);
      if (-1 < (int)(uVar21 << 0x1f)) {
        *(byte *)((int)puVar22 + 1) = *(byte *)((int)puVar22 + 1) & 0xfd;
        *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) & 0xfd;
        uVar21 = (uint)*(byte *)(param_1 + 0x10a);
      }
      if ((int)(uVar21 << 0x1c) < 0) goto FUN_0cb61698;
      *(byte *)((int)puVar22 + 1) = *(byte *)((int)puVar22 + 1) & 0xfb;
      *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) & 0xfb;
      bVar5 = *(byte *)(param_2 + 0x17);
      break;
    case 0x2032:
      uVar21 = (uint)*(byte *)(param_1 + 0x10a);
      if (-1 < (int)(uVar21 << 0x1f)) {
        *(byte *)((int)puVar22 + 3) = *(byte *)((int)puVar22 + 3) & 0xfd;
        *(byte *)(puVar22 + 1) = (byte)puVar22[1] & 0xfd;
        uVar21 = (uint)*(byte *)(param_1 + 0x10a);
      }
      if ((uVar21 & 8) != 0) goto FUN_0cb61698;
      *(byte *)((int)puVar22 + 3) = *(byte *)((int)puVar22 + 3) & 0xfb;
      *(byte *)(puVar22 + 1) = (byte)puVar22[1] & 0xfb;
      *(ushort *)((int)puVar22 + 6) = 0;
      bVar5 = *(byte *)(param_2 + 0x17);
      break;
    case 0x2036:
      if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 2) << 0x1b)) {
        if (*(char *)((int)puVar22 + 0x17) == '\x02') {
          iVar23 = (uint)*(byte *)(param_1 + 0x10a) << 0x1f;
        }
        else {
          if (*(char *)((int)puVar22 + 0x17) != '\x03') goto code_r0x0cb61b1e;
          iVar23 = (uint)*(byte *)(param_1 + 0x10a) << 0x1c;
        }
        if (iVar23 < 0) goto code_r0x0cb6195a;
      }
code_r0x0cb61b1e:
      *(char *)((int)puVar22 + 0x17) = '\x01';
      bVar5 = *(byte *)(param_2 + 0x17);
    }
    goto joined_r0x0cb61b90;
  }
  if (uVar17 < 0xc43) {
    if (uVar17 == 0x406) {
      if (*(int *)(*piRam2014f51c + 0x10) != 0) {
        if ((ushort)*puVar22 != 0xffff) goto code_r0x0cb6195a;
        *(ushort *)puVar22 = *(ushort *)(*(int *)(*piRam2014f51c + 0x10) + 8);
        bVar5 = *(byte *)(param_2 + 0x17);
        goto joined_r0x0cb61b90;
      }
    }
    else {
      if (uVar17 == 0xc01) {
        if ((int)((uint)*(byte *)(param_1 + 0xf5) << 0x1a) < 0) {
          *puVar22 = uVar21;
          puVar22[1] = uVar21;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xf5) << 0x19)) goto FUN_0cb61698;
          *(char *)((int)puVar22 + 7) = ' ';
          *(ushort *)puVar22 = 0x8890;
          *(char *)((int)puVar22 + 3) = '\x02';
          *(char *)((int)puVar22 + 5) = -0x80;
          bVar5 = *(byte *)(param_2 + 0x17);
        }
        else {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xf6) << 0x1e)) {
            *(byte *)((int)puVar22 + 5) = *(byte *)((int)puVar22 + 5) & 0xdf;
          }
          uVar21 = (uint)*(byte *)(param_1 + 0xf7);
          if (-1 < (int)(uVar21 << 0x1f)) {
            *(byte *)((int)puVar22 + 5) = *(byte *)((int)puVar22 + 5) & 0xbf;
            uVar21 = (uint)*(byte *)(param_1 + 0xf7);
          }
          if (-1 < (int)(uVar21 << 0x1c)) {
            *(byte *)((int)puVar22 + 6) = *(byte *)((int)puVar22 + 6) & 0xc0;
            *(byte *)((int)puVar22 + 7) = *(byte *)((int)puVar22 + 7) & 0xe3;
          }
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xf8) << 0x1f)) {
            *(byte *)((int)puVar22 + 6) = *(byte *)((int)puVar22 + 6) & 0x7f;
          }
          if (-1 < *(char *)(param_1 + 0xf4)) {
            *(byte *)((int)puVar22 + 5) = *(byte *)((int)puVar22 + 5) & 0xe7;
          }
          if (-1 < *(char *)(param_1 + 0xf8)) {
            *(byte *)(puVar22 + 1) = (byte)puVar22[1] & 0xfb;
            *(byte *)((int)puVar22 + 7) = *(byte *)((int)puVar22 + 7) & 0xef;
          }
          uVar21 = FUN_0cb6aa60(0xc5f);
          bVar5 = *(byte *)(param_1 + (uVar21 >> 3) + 0xb1);
          FUN_0cb664a4(param_1,0xc5f);
          if (((uint)bVar5 & 1 << (uVar21 & 7)) == 0) {
            *(byte *)((int)puVar22 + 7) = *(byte *)((int)puVar22 + 7) & 0xfe;
          }
          uVar21 = FUN_0cb6aa60(0xc53);
          bVar5 = *(byte *)(param_1 + (uVar21 >> 3) + 0xb1);
          FUN_0cb664a4(param_1,0xc53);
          if (((uint)bVar5 & 1 << (uVar21 & 7)) == 0) {
            *(byte *)((int)puVar22 + 5) = *(byte *)((int)puVar22 + 5) & 0x7f;
          }
          if ((int)((uint)*(byte *)(param_1 + 0xf5) << 0x19) < 0) goto FUN_0cb61698;
          *(byte *)((int)puVar22 + 7) = *(byte *)((int)puVar22 + 7) & 0xdf;
          bVar5 = *(byte *)(param_2 + 0x17);
        }
        goto joined_r0x0cb61b90;
      }
      if (uVar17 == 0x401) {
        FUN_0cb6a258(2);
        bVar5 = *(byte *)(param_2 + 0x17);
        goto joined_r0x0cb61938;
      }
    }
    goto FUN_0cb61698;
  }
  switch(uVar17) {
  case 0xc43:
    bVar2 = *(byte *)(param_1 + 0xf4) & 0x10;
    bVar5 = *(byte *)(param_1 + 0xf4) & 0x10;
    goto joined_r0x0cb617ac;
  case 0xc45:
    if ((char)*puVar22 == '\x02') {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xf7) << 0x1f)) {
        *(char *)puVar22 = '\x01';
        goto code_r0x0cb619d0;
      }
    }
    else if ((char)*puVar22 == '\x01') {
code_r0x0cb619d0:
      bVar5 = *(byte *)(param_1 + 0xf4) & 0x40;
      if ((*(byte *)(param_1 + 0xf4) & 0x40) == 0) goto code_r0x0cb617b0;
    }
code_r0x0cb6195a:
    bVar5 = *(byte *)(param_2 + 0x17);
    goto joined_r0x0cb61b90;
  case 0xc47:
    bVar2 = *(byte *)(param_1 + 0xf4) & 0x20;
    bVar5 = *(byte *)(param_1 + 0xf4) & 0x20;
joined_r0x0cb617ac:
    if (bVar2 != 0) break;
code_r0x0cb617b0:
    *(byte *)puVar22 = bVar5;
    bVar5 = *(byte *)(param_2 + 0x17);
joined_r0x0cb61b90:
    if (-1 < (int)((uint)bVar5 << 0x1f)) goto LAB_0cb617bc;
    bVar5 = *(byte *)(param_2 + 0x10);
    uVar21 = (uint)bVar5;
    iVar23 = uVar21 + 4;
    puVar10 = (undefined1 *)FUN_0cbb5f3c(iVar23);
    *puVar10 = 1;
    iVar18 = 0;
    puVar10[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    puVar10[1] = (char)*(undefined2 *)(param_2 + 0x14);
    puVar10[3] = bVar5;
    goto LAB_0cb6178e;
  case 0xc49:
    if ((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1c) < 0) {
      bVar5 = 1;
    }
    else {
      bVar5 = ((*(byte *)(param_1 + 0xf6) | *(byte *)(param_1 + 0xf5)) & 0x10) != 0 ||
              (*(byte *)(param_1 + 0xf5) & 8) != 0;
    }
    goto code_r0x0cb617b0;
  case 0xc63:
    uVar21 = FUN_0cb6aa60(0x140d);
    bVar5 = *(byte *)(param_1 + (uVar21 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,0x140d);
    if (((uint)bVar5 & 1 << (uVar21 & 7)) != 0) {
      *(byte *)((int)puVar22 + 1) = *(byte *)((int)puVar22 + 1) | 0x40;
    }
    uVar21 = (uint)*(byte *)(param_1 + 0x101);
    if ((int)(uVar21 << 0x1f) < 0) {
      *(byte *)((int)puVar22 + 1) = *(byte *)((int)puVar22 + 1) | 0x80;
      *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) | 0x34;
      uVar21 = (uint)*(byte *)(param_1 + 0x101);
    }
    if ((int)(uVar21 << 0x1e) < 0) {
      *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) | 0xf;
      uVar21 = (uint)*(byte *)(param_1 + 0x101);
    }
    if ((int)(uVar21 << 0x1b) < 0) {
      *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) | 0x40;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x102) << 0x1d) < 0) {
      *(byte *)((int)puVar22 + 3) = *(byte *)((int)puVar22 + 3) | 1;
    }
    uVar21 = FUN_0cb6aa60(0xc84);
    bVar5 = *(byte *)(param_1 + (uVar21 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,0xc84);
    if (((uint)bVar5 & 1 << (uVar21 & 7)) != 0) {
      *(byte *)((int)puVar22 + 3) = *(byte *)((int)puVar22 + 3) | 2;
    }
    if (((int)((uint)*(byte *)(param_1 + 0x102) << 0x1e) < 0) ||
       ((int)((uint)*(byte *)(param_1 + 0x109) << 0x1b) < 0)) {
      *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) | 0x80;
      bVar5 = *(byte *)(param_2 + 0x17);
      goto joined_r0x0cb61b90;
    }
  }
FUN_0cb61698:
  bVar5 = *(byte *)(param_2 + 0x17);
joined_r0x0cb61938:
  if ((bVar5 & 1) == 0) {
LAB_0cb616a2:
    if (puVar22 == (uint *)0x0) {
      puVar10 = (undefined1 *)FUN_0cbb5f3c(4);
      iVar24 = 3;
      iVar23 = 4;
      *puVar10 = 1;
      puVar10[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
      uVar1 = *(undefined2 *)(param_2 + 0x14);
      puVar10[3] = 0;
      puVar10[1] = (char)uVar1;
      goto LAB_0cb616cc;
    }
LAB_0cb617bc:
    iStack_34 = *(ushort *)(param_2 + 0x10) + 0x2ce9ca28;
    bVar5 = FUN_0cb6a508(puVar22,(char *)((int)puVar22 + 0xffff),iStack_34,1);
    uVar21 = (uint)bVar5;
    iVar23 = uVar21 + 4;
    puVar10 = (undefined1 *)FUN_0cbb5f3c(iVar23);
    *puVar10 = 1;
    puVar10[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    puVar10[1] = (char)*(undefined2 *)(param_2 + 0x14);
    puVar10[3] = bVar5;
    iVar18 = iStack_34;
  }
  else {
LAB_0cb61762:
    bVar5 = *(byte *)(param_2 + 0x10);
    uVar21 = (uint)bVar5;
    iVar23 = uVar21 + 4;
    puVar10 = (undefined1 *)FUN_0cbb5f3c(iVar23);
    *puVar10 = 1;
    puVar10[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    uVar1 = *(undefined2 *)(param_2 + 0x14);
    puVar10[3] = bVar5;
    puVar10[1] = (char)uVar1;
    if (puVar22 == (uint *)0x0) {
      iVar24 = uVar21 + 3;
      goto LAB_0cb616cc;
    }
    iVar18 = 0;
  }
LAB_0cb6178e:
  iVar24 = uVar21 + 3;
  if ((int)((uint)*(byte *)(param_2 + 0x17) << 0x1f) < 0) {
    func_0x0cbbb388(puVar10 + 4,puVar22,uVar21);
  }
  else {
    FUN_0cb6a78c(puVar22,(char *)((int)puVar22 + 0xffff),puVar10 + 4,iVar18,1);
  }
LAB_0cb616cc:
  FUN_0cb65d64(puVar10 + 1,iVar24,0);
  if ((int)((uint)*(byte *)(param_2 + 0x17) << 0x1c) < 0) {
    uStack_30 = uRam2cd1d4bc;
    uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uRam2cd1d4c0);
    FUN_0cb5f1e4(0x2cd1d478,*(undefined2 *)(param_2 + 0x14));
    uVar1 = *(undefined2 *)(param_2 + 0x14);
    piVar11 = (int *)FUN_0cbb5f3c(0xc);
    *piVar11 = param_1;
    puVar8 = (undefined4 *)FUN_0cbb5f3c(6);
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)((ushort)uVar1 >> 8));
    uStack_30 = CONCAT13((char)uVar1,(undefined3)uStack_30);
    piVar11[1] = (int)puVar8;
    *puVar8 = uStack_30;
    *(undefined2 *)(puVar8 + 1) = (undefined2)uStack_2c;
    piVar3 = piRam2014f51c;
    piVar11[2] = piVar11[1] + 6;
    FUN_0cb609a0(piVar3,&UNK_0cb62959,&UNK_0cb62959,piVar11,1);
  }
  else {
    FUN_0cb708e0(param_1,puVar10,iVar23);
  }
  puVar8 = puRam20133f48;
  cVar30 = SCARRY4((int)&uStack_38,0x14);
  cVar29 = (int)&stack0xffffffdc < 0;
  puVar20 = (undefined1 *)0x20133f48;
  if (puVar10 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar27 = (undefined1 **)&stack0xfffffff0;
  iVar23 = FUN_0ca57a5c();
  if (iVar23 == 0) {
    uVar28 = 0xca56dc5;
    uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar23 = (int)((ulonglong)uVar31 >> 0x20);
    puVar6 = (undefined4 *)uVar31;
    if (cVar29 != cVar30) goto code_r0x0ca56e66;
    ppuVar26 = &puStack_28;
    puVar7 = (undefined1 *)(puVar6[1] & 0xfffffffc);
    puStack_28 = puVar20;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar7) {
        puVar10 = (undefined1 *)puVar6[3];
        puVar8 = *(undefined4 **)(puVar10 + 8);
        if (puVar8 != puVar6) goto LAB_0ca56e2e;
        puVar10 = *(undefined1 **)(puVar10 + 4);
        if (puVar7 < (undefined1 *)((uint)puVar10 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar10 = (undefined1 *)puVar8[2];
        if (puVar10 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar23 = (int)((ulonglong)uVar31 >> 0x20);
        *(undefined1 **)(iVar23 + 0x14) = puVar7 + *(int *)(iVar23 + 0x14);
        *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
        puVar8 = *(undefined4 **)((int)uVar31 + 4);
        if (*(undefined4 **)(iVar23 + 0xc) < puVar8) {
          *(undefined1 **)(iVar23 + 0xc) = puVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar7) {
      puVar8 = (undefined4 *)(*(int *)(iVar23 + 8) + 1);
      *(undefined4 **)(iVar23 + 8) = puVar8;
      *(undefined1 **)(iVar23 + 0x10) = puVar7 + *(int *)(iVar23 + 0x10);
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(puVar10 + 0xc);
      cVar29 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if (*(uint *)(puVar10 + 4) < 4) goto LAB_0ca56e04;
        puVar10 = (undefined1 *)(*(uint *)(puVar10 + 4) & 0xfffffffc);
        cVar29 = SBORROW4((int)puVar10,(int)puVar7);
        if (puVar7 <= puVar10) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar30 = '\0';
      uVar28 = 0xca56e63;
      uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar27 = ppuVar26;
      if (cVar30 != cVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar23 = (int)((ulonglong)uVar31 >> 0x20);
      puVar6 = (undefined4 *)uVar31;
      *(undefined4 *)((int)ppuVar27 + -4) = uVar28;
      *(undefined1 ***)((int)ppuVar27 + -8) = ppuVar27;
      *(undefined4 **)((int)ppuVar27 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar27 + -0x10) = puVar8;
      *(undefined1 **)((int)ppuVar27 + -0x14) = puVar10;
      puVar10 = (undefined1 *)0x0;
      ppuVar26 = (undefined1 **)((int)ppuVar27 + -0x50);
      *(undefined4 *)((int)ppuVar27 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar27 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar27 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar27 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar27 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar27 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar27 + -0x50) = 0;
      FUN_0ca56f38(iVar23);
      FUN_0ca572b0(iVar23,0xca56dc9,(undefined1 *)((int)ppuVar27 + -0x50));
      iVar24 = *(int *)(iVar23 + 0x14);
      *(int *)((int)ppuVar27 + -0x40) = *(int *)((int)ppuVar27 + -0x40) + 0x170;
      iVar18 = *(int *)(iVar23 + 0x18);
      uVar28 = *(undefined4 *)(iVar23 + 0x164);
      *(int *)((int)ppuVar27 + -0x50) = iVar24 + 0x170;
      *(int *)((int)ppuVar27 + -0x38) = iVar18 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar27 + -0x34),uVar28);
      puVar7 = (undefined1 *)(*(int *)((int)ppuVar27 + -0x40) + *(int *)((int)ppuVar27 + -0x3c));
      cVar29 = SBORROW4((int)puVar7,(int)*(undefined1 **)((int)ppuVar27 + -0x50));
      *(int *)((int)ppuVar27 + -0x40) =
           *(int *)((int)ppuVar27 + -0x40) - *(int *)((int)ppuVar27 + -0x20);
      *(int *)((int)ppuVar27 + -0x3c) =
           *(int *)((int)ppuVar27 + -0x20) + *(int *)((int)ppuVar27 + -0x3c);
      if (puVar7 == *(undefined1 **)((int)ppuVar27 + -0x50)) {
        uVar28 = *(undefined4 *)((int)ppuVar27 + -0x4c);
        uVar16 = *(undefined4 *)((int)ppuVar27 + -0x48);
        uVar19 = *(undefined4 *)((int)ppuVar27 + -0x44);
        *puVar6 = *(undefined4 *)((int)ppuVar27 + -0x50);
        puVar6[1] = uVar28;
        puVar6[2] = uVar16;
        puVar6[3] = uVar19;
        uVar28 = *(undefined4 *)((int)ppuVar27 + -0x3c);
        uVar16 = *(undefined4 *)((int)ppuVar27 + -0x38);
        puVar6[4] = *(undefined4 *)((int)ppuVar27 + -0x40);
        puVar6[5] = uVar28;
        puVar6[6] = uVar16;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (undefined4 *)0x0;
      if (cVar29 == '\0') {
        *(undefined4 *)((int)ppuVar27 + -0x54) = uVar16;
        *(undefined1 **)((int)ppuVar27 + -0x58) = (undefined1 *)((int)ppuVar27 + -0x50);
        *(undefined4 *)((int)ppuVar27 + -0x5c) = 0;
        FUN_0ca5553c(uVar28,(undefined1 *)((int)ppuVar27 + -0x7c));
        *(undefined4 *)((int)ppuVar27 + -0x88) = *(undefined4 *)((int)ppuVar27 + -0x6c);
        *(undefined4 *)((int)ppuVar27 + -0x8c) = *(undefined4 *)((int)ppuVar27 + -0x78);
        *(undefined4 *)((int)ppuVar27 + -0x90) = *(undefined4 *)((int)ppuVar27 + -0x74);
        *(undefined4 *)((int)ppuVar27 + -0x94) = *(undefined4 *)((int)ppuVar27 + -0x7c);
        *(undefined4 *)((int)ppuVar27 + -0x98) = *(undefined4 *)((int)ppuVar27 + -0x70);
        puVar8 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (undefined4 *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar23 = FUN_0ca42594(puVar8);
    if (iVar23 < 0) {
      puVar10 = (undefined1 *)0x0;
      puVar7 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,puVar10);
      uVar21 = *(uint *)(puVar10 + -4);
      puVar6 = (undefined4 *)(uVar21 & 1);
      if (puVar6 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar20 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar10,uStack_38,iStack_34,uStack_30,uStack_2c,
                     puStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar23 = FUN_0ca42720(puVar8);
        if (iVar23 < 0) goto LAB_0ca56cc4;
        puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      *(uint *)(puVar10 + -4) = uVar21 & 0xfffffffe;
      puVar12 = (undefined1 *)(uVar21 & 0xfffffffc);
      puVar7 = puVar10 + -8;
      puVar8[7] = puVar8[7] - (int)puVar12;
      puVar25 = (undefined4 *)(puVar7 + (int)puVar12);
      puVar20 = (undefined1 *)puVar25[1];
      unaff_r6 = puVar6;
      if ((int)puVar20 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar20 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar25 = puVar12;
        puVar25[1] = (uint)puVar20 | 2;
      }
      else {
        puVar20 = (undefined1 *)((uint)puVar20 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar25 + (int)puVar20);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar25 + (int)puVar20) != puVar20) goto LAB_0ca56cd8;
        iVar23 = puVar25[3];
        if (iVar23 == 0) goto LAB_0ca56d04;
        iVar24 = puVar25[2];
        *(int *)(iVar23 + 8) = iVar24;
        if (iVar24 != 0) {
          *(undefined4 *)(iVar24 + 0xc) = puVar25[3];
        }
        puVar12 = puVar12 + (int)puVar20;
        *(uint *)(puVar10 + -4) = *(uint *)(puVar10 + -4) & 3 | (uint)puVar12;
        *unaff_r6 = puVar12;
        puVar25 = unaff_r6;
      }
      if (*(int *)(puVar10 + -4) << 0x1e < 0) {
        puVar7 = puVar7 + -*(uint *)(puVar10 + -8);
        puVar20 = *(undefined1 **)(puVar7 + 4);
        unaff_r6 = (undefined4 *)((int)puVar20 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar10 + -8) != ((uint)puVar20 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar23 = *(int *)(puVar7 + 0xc);
        if (iVar23 == 0) goto LAB_0ca56d0c;
        iVar24 = *(int *)(puVar7 + 8);
        *(int *)(iVar23 + 8) = iVar24;
        if (iVar24 != 0) {
          *(undefined4 *)(iVar24 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
        }
        *(uint *)(puVar7 + 4) =
             *(uint *)(puVar7 + 4) & 3 | (uint)(puVar12 + ((uint)puVar20 & 0xfffffffc));
        *puVar25 = puVar12 + ((uint)puVar20 & 0xfffffffc);
      }
      puVar10 = *(undefined1 **)(puVar7 + 4);
      puVar12 = (undefined1 *)((uint)puVar10 & 0xfffffffc);
      puVar20 = puVar10;
      if (puVar12 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar20 = (undefined1 *)((int)puVar10 << 0x1f);
      if ((int)puVar20 < 0) goto LAB_0ca56cf8;
      if (puVar12 < (undefined1 *)0x400000) {
        iVar24 = (0x1f - LZCOUNT((uint)puVar10 >> 4)) * 0x10;
        iVar23 = iVar24 + 0x2c;
      }
      else {
        iVar23 = 0x14c;
        iVar24 = 0x120;
      }
      puVar20 = (undefined1 *)(iVar24 + (int)puVar8);
      uVar31 = CONCAT44((undefined1 *)(iVar23 + (int)puVar8),puVar7);
      puVar13 = (undefined1 *)(iVar23 + (int)puVar8);
      puVar4 = *(undefined1 **)(puVar20 + 0x34);
      if (*(undefined1 **)(puVar20 + 0x34) == (undefined1 *)0x0) {
        iVar23 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar10 = puVar4;
        puVar20 = *(undefined1 **)(puVar10 + 4);
        if ((puVar20 == (undefined1 *)0x0) ||
           (puVar20 = (undefined1 *)((uint)puVar20 & 0xfffffffc), puVar12 <= puVar20)) {
          *(undefined1 **)(puVar13 + 8) = puVar7;
          *(undefined1 **)(puVar7 + 8) = puVar10;
          *(undefined1 **)(puVar7 + 0xc) = puVar13;
          *(undefined1 **)(puVar10 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        puVar20 = *(undefined1 **)(puVar10 + 8);
        puVar13 = puVar10;
        puVar4 = puVar20;
      } while (puVar20 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar10 + 8) = puVar7;
    *(undefined1 **)(puVar7 + 8) = puVar20;
    *(undefined1 **)(puVar7 + 0xc) = puVar10;
LAB_0ca56be2:
    while (puVar6 = (undefined4 *)FUN_0ca42720(puVar8), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar6 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar6);
      unaff_r6 = puVar6;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar23 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar24 = (int)uVar31;
      *(int *)(puVar20 + 0x34) = iVar24;
      *(int *)(iVar24 + 8) = iVar23;
      *(int *)(iVar24 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
    }
  }
  return puVar6;
}


