// FUN_0c28a864 @ 0xc28a864  (thumb)

/* WARNING: Instruction at (ram,0x0c34a910) overlaps instruction at (ram,0x0c34a90e)
    */

uint FUN_0c28a864(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined4 uVar11;
  ushort uVar12;
  code *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint *puVar20;
  ushort uVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  byte *unaff_r5;
  int iVar24;
  uint uVar25;
  undefined8 *unaff_r7;
  byte *pbVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  uint unaff_r10;
  undefined4 in_r12;
  uint uVar30;
  ushort uVar31;
  uint *puVar32;
  bool bVar33;
  float fVar34;
  float extraout_s14;
  float fVar35;
  float fVar36;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar37;
  undefined8 unaff_d10;
  float fVar38;
  undefined8 unaff_d11;
  undefined8 uVar39;
  
  uVar17 = (uint)((ulonglong)unaff_d11 >> 0x20);
  pbVar29 = (byte *)(unaff_r7 + 9);
  pbVar26 = (byte *)(unaff_r7 + 0xd);
  *(undefined1 *)(unaff_r7 + 9) = param_4;
  *(undefined1 *)(unaff_r7 + 10) = param_4;
  *(undefined1 *)(unaff_r7 + 0xb) = param_4;
  *(undefined1 *)(unaff_r7 + 0xc) = param_4;
  do {
    bVar1 = *pbVar29;
    if (bVar1 == 0) {
      iVar28 = FUN_0c287a08();
      *(int *)(unaff_r7 + 8) = iVar28;
      if (iVar28 == 0) goto LAB_0c28a9e2;
      iVar24 = (*(int *)unaff_r5 - iVar28) + -1;
      unaff_r10 = FUN_0c280dd4(*param_3,*(int *)unaff_r5 - iVar28,
                               (undefined4 *)((int)unaff_r7 + 0x44));
      iVar4 = *(int *)((int)unaff_r7 + 0x44);
      *(uint *)(pbVar29 + 4) = unaff_r10;
      if (iVar4 == 0) {
        *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
        func_0x0c4c8db0(unaff_r10,iVar28,iVar24);
        *(char *)(unaff_r10 + iVar24) = (char)*(undefined4 *)((int)unaff_r7 + 0x1c);
      }
    }
    else {
      uVar31 = 0xa8c7;
      puVar5 = (undefined1 *)FUN_0c287744();
      uVar21 = (ushort)in_r12;
      *(undefined1 **)(unaff_r7 + 8) = puVar5;
      if (puVar5 == (undefined1 *)0x0) {
LAB_0c28a9e2:
        uVar10 = *(uint *)(unaff_r7 + 4);
        puVar22 = *(undefined1 **)((int)unaff_r7 + 0x24);
        uVar11 = *(undefined4 *)(unaff_r7 + 5);
        goto LAB_0c28a998;
      }
      uVar18 = bVar1 - 1;
      uVar10 = *(int *)unaff_r5 - (int)puVar5;
      uVar25 = uVar10 - 1;
      pcVar13 = FUN_0c28a8e4;
      uVar12 = 0xa8e4;
      puVar22 = puVar5;
      puVar23 = puVar5;
      switch(uVar18) {
      case 0:
        goto code_r0x0c34a882;
      case 1:
        goto FUN_0c34a92c;
      case 2:
        goto FUN_0c34a91c;
      case 3:
        uVar17 = 2;
        goto code_r0x0c34a90a;
      case 4:
        uVar8 = 1;
        goto code_r0x0c34a8fa;
      }
    }
    pbVar29 = pbVar29 + 8;
  } while (pbVar29 != pbVar26);
  uVar11 = *(undefined4 *)((int)unaff_r7 + 0x54);
  uVar14 = *(undefined4 *)((int)unaff_r7 + 0x5c);
  uVar19 = *(undefined4 *)((int)unaff_r7 + 100);
  uVar10 = *(uint *)(unaff_r7 + 4);
  puVar22 = *(undefined1 **)((int)unaff_r7 + 0x24);
  *(undefined4 *)(puVar22 + 4) = *(undefined4 *)((int)unaff_r7 + 0x4c);
  *(undefined4 *)(puVar22 + 8) = uVar11;
  *(undefined4 *)(puVar22 + 0xc) = uVar14;
  *(undefined4 *)(puVar22 + 0x10) = uVar19;
LAB_0c28a618:
  do {
    unaff_r5 = (byte *)FUN_0c288c04(*(undefined4 *)(*(int *)((int)unaff_r7 + 0x2c) + 4),
                                    (undefined4 *)((int)unaff_r7 + 0x34));
    if (unaff_r5 == (byte *)0x0) {
      uVar11 = *(undefined4 *)(unaff_r7 + 5);
LAB_0c28a998:
      FUN_0c2812cc(uVar11,*(undefined4 *)(puVar22 + 0x1c));
      *(undefined4 *)(puVar22 + 0x1c) = 0;
      *(undefined4 *)(puVar22 + 0x20) = 0;
      FUN_0c2812cc(uVar11,*(undefined4 *)(puVar22 + 0x24));
      *(undefined4 *)(puVar22 + 0x24) = 0;
      *(undefined4 *)(puVar22 + 0x28) = 0;
      *puVar22 = 0;
      return uVar10;
    }
    uVar25 = 0;
    iVar28 = *(int *)((int)unaff_r7 + 0x34);
    puVar16 = (undefined4 *)0x2ccf9dec;
    unaff_r10 = 0x41;
    while (*unaff_r5 != unaff_r10) {
      uVar25 = uVar25 + 1;
      if (uVar25 == 0x4a) goto LAB_0c28a618;
      puVar16 = puVar16 + 1;
      unaff_r10 = (uint)*(byte *)*puVar16;
    }
    uVar17 = unaff_r10;
    pbVar29 = (byte *)(uVar25 * 4 + 0x2ccf9dec);
    while( true ) {
      pbVar26 = pbVar29 + 4;
      uVar39 = CONCAT44(iVar28,pbVar26);
      if (unaff_r10 != uVar17) break;
      iVar4 = FUN_0c130c48(*(undefined4 *)pbVar29,unaff_r5);
      if (iVar4 == 0) {
        uVar25 = uVar25 & 0xff;
        uVar18 = 0xc28a684;
        fVar34 = 0.0;
        uVar11 = 0;
        puVar23 = puVar22;
        fVar35 = extraout_s14;
        switch(uVar25) {
        case 0:
          goto FUN_0c34a948;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2e:
        case 0x2f:
        case 0x30:
          goto FUN_0c34a618;
        case 0xe:
          goto FUN_0c34a948;
        case 0x1a:
          goto FUN_0c34a85a;
        case 0x1e:
          goto FUN_0c34a83c;
        case 0x28:
          goto FUN_0c34a814;
        case 0x2d:
          goto FUN_0c34a75a;
        case 0x31:
          FUN_0c130d20(3,0x2cb6d688,*(undefined4 *)(unaff_r7 + 2));
          puVar16 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)*puVar16)(puVar16,0);
        case 0x14:
          upper_limb_training(unaff_r10);
          if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
            uVar11 = *(undefined4 *)((int)unaff_r7 + 0xc);
            FUN_0c349a7c(unaff_r10,0x1f,uVar11);
            *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
            bobby_jump(unaff_r10,0x1f,uVar11);
          }
          else {
            FUN_0c349a7c(unaff_r10,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
          }
          *(uint *)(unaff_r10 + 0x158) = *(uint *)(unaff_r10 + 0x160);
          *(undefined4 *)(unaff_r10 + 0x15c) = *(undefined4 *)(unaff_r10 + 0x164);
          *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
          return *(uint *)(unaff_r10 + 0x160);
        }
        break;
      }
      uVar25 = uVar25 + 1;
      if (uVar25 == 0x4a) break;
      uVar17 = (uint)**(byte **)pbVar26;
      pbVar29 = pbVar26;
    }
  } while( true );
code_r0x0c34a882:
  YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0);
  do {
    uVar18 = (uint)**(byte **)(unaff_r7 + 3);
    puVar22 = (undefined1 *)((uint)(puVar23 + 7) & 0xffff);
FUN_0c34a618:
    do {
      puVar23 = puVar22;
      if ((int)(uVar18 << 0x1a) < 0) {
        iVar28 = *(int *)(unaff_r10 + 0x1cc);
        uVar10 = (uint)(byte)puVar22[iVar28];
        uVar31 = (ushort)(byte)puVar22[iVar28 + 1];
        uVar21 = (ushort)(byte)puVar22[iVar28 + 3];
        uVar12 = *(ushort *)(puVar22 + iVar28 + 2);
        uVar17 = (uint)(byte)*(ushort *)(puVar22 + iVar28 + 2);
        puVar5 = (undefined1 *)(uint)(byte)puVar22[iVar28 + 5];
        uVar8 = *(undefined2 *)(puVar22 + iVar28 + 4);
        uVar18 = (uint)(byte)puVar22[iVar28 + 4];
        if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
code_r0x0c34a90a:
          uVar12 = uVar21 | (ushort)(uVar17 << 8);
          uVar10 = (uint)(short)(uVar31 | (ushort)(uVar10 << 8));
          uVar18 = (uint)(short)((ushort)puVar5 | (ushort)(uVar18 << 8));
FUN_0c34a91c:
          uVar8 = (undefined2)uVar18;
          uVar9 = (undefined2)uVar10;
        }
        else {
          uVar9 = CONCAT11(puVar22[iVar28 + 1],puVar22[iVar28]);
        }
        *(undefined2 *)(unaff_r7 + 5) = uVar9;
        *(ushort *)((int)unaff_r7 + 0x2a) = uVar12;
        *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar8;
        FUN_0c349d7c(unaff_r7 + 5);
        sVar2 = *(short *)((int)unaff_r7 + 0x2c);
        sVar3 = *(short *)((int)unaff_r7 + 0x2a);
        fVar34 = (float)unaff_d9 / *(float *)(unaff_r10 + 0xcc);
        fVar38 = (float)unaff_d8;
        fVar36 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) / fVar34) / fVar38 +
                 *(float *)(unaff_r10 + 0xd4);
        iVar28 = unaff_r10 + uVar25 * 0x18;
        *(float *)(iVar28 + 0xd48) = fVar36;
        fVar35 = ((float)(longlong)(int)sVar3 / fVar34) / fVar38 + *(float *)(unaff_r10 + 0xd8);
        *(float *)(iVar28 + 0xd4c) = fVar35;
        fVar37 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar34 = ((float)(longlong)(int)sVar2 / fVar34) / fVar38 + *(float *)(unaff_r10 + 0xdc);
        *(float *)(iVar28 + 0xd50) = fVar34;
        iVar28 = uVar25 << 1;
        if (((((fVar36 != fVar37 && fVar36 < fVar37 == (NAN(fVar36) || NAN(fVar37))) ||
              (fVar38 = (float)unaff_d10, (int)((uint)(fVar36 < fVar38) << 0x1f) < 0)) ||
             (fVar35 != fVar37 && fVar35 < fVar37 == (NAN(fVar35) || NAN(fVar37)))) ||
            (((int)((uint)(fVar35 < fVar38) << 0x1f) < 0 ||
             (fVar34 != fVar37 && fVar34 < fVar37 == (NAN(fVar34) || NAN(fVar37)))))) ||
           ((int)((uint)(fVar34 < fVar38) << 0x1f) < 0)) {
FUN_0c34a75a:
          YUV_TILED_INPUT(0x393a6cff,0x2cb6c994);
        }
        pbVar26 = (byte *)0x201070e0;
        sRam201070e0 = sRam201070e0 + 1;
        if (sRam201070e0 == 3000) {
          pbVar29 = (byte *)(iVar28 + uVar25);
FUN_0c34a92c:
          iVar28 = unaff_r10 + (int)pbVar29 * 8;
          uVar39 = FUN_0c67ddfc(*(undefined4 *)(iVar28 + 0xd48));
          uVar11 = *(undefined4 *)(iVar28 + 0xd50);
          *unaff_r7 = uVar39;
FUN_0c34a948:
          FUN_0c67ddfc(uVar11);
          FUN_0c67ddfc(*(undefined4 *)(iVar28 + 0xd4c));
          FUN_0c130d20(6,0x2cb6d754,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
          pbVar26[0] = 0;
          pbVar26[1] = 0;
        }
        uVar18 = (uint)**(byte **)(unaff_r7 + 3);
        uVar25 = uVar25 + 1;
        puVar23 = (undefined1 *)((uint)(puVar22 + 6) & 0xffff);
      }
      uVar17 = (uint)((ulonglong)unaff_d11 >> 0x20);
      if ((uVar18 & 0x60) != 0) {
        bVar33 = (int)(uVar18 << 0x1b) < 0;
        if (bVar33) {
          puVar23 = puVar23 + 2;
        }
        uVar21 = (ushort)puVar23;
        if (!bVar33) {
          uVar21 = uVar21 + 1;
        }
        puVar23 = (undefined1 *)(uint)uVar21;
      }
      if ((uVar18 & 0xc) != 0) {
        uVar10 = (uint)(byte)puVar23[*(int *)(unaff_r10 + 0x1cc)];
        bVar33 = *(char *)(unaff_r10 + 0x1e0) != '\x10';
        if (bVar33) {
          uVar10 = (uint)CONCAT11(puVar23[*(int *)(unaff_r10 + 0x1cc) + 1],
                                  puVar23[*(int *)(unaff_r10 + 0x1cc)]);
        }
        uVar21 = (ushort)uVar10;
        if (!bVar33) {
          uVar21 = (ushort)(byte)puVar23[*(int *)(unaff_r10 + 0x1cc) + 1] | (ushort)(uVar10 << 8);
        }
        *(ushort *)(unaff_r7 + 5) = uVar21;
        puVar23 = (undefined1 *)((uint)(puVar23 + 2) & 0xffff);
      }
      if (*(byte **)((int)unaff_r7 + 0x14) == unaff_r5) goto code_r0x0c34a97a;
      iVar28 = *(int *)((int)unaff_r7 + 0x1c);
      if (iVar28 == 0x78) goto code_r0x0c34a97a;
      unaff_r5 = unaff_r5 + 1;
      if (uVar25 == 0x78) {
code_r0x0c34aafc:
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          uVar11 = *(undefined4 *)((int)unaff_r7 + 0xc);
          FUN_0c349a7c(unaff_r10,0x1f,uVar11);
          *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
          bobby_jump(unaff_r10,0x1f,uVar11);
        }
        else {
          FUN_0c349a7c(unaff_r10,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
        }
        *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
        puVar16 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
        uVar10 = (**(code **)*puVar16)(puVar16,0);
        if (iVar28 != 0) {
          uVar10 = *(uint *)(unaff_r10 + 0x158);
          iVar4 = *(int *)(unaff_r10 + 0x15c);
          uVar18 = *(uint *)(unaff_r10 + 0x160);
          iVar24 = *(int *)(unaff_r10 + 0x164);
          *(uint *)(unaff_r7 + 3) = uVar18;
          if (uVar10 == 0 && iVar4 == 0) {
            *(undefined4 *)((int)unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r10 + 0x50);
            FUN_0c130d20(6,0x2cb6d788);
            iVar24 = *(int *)(unaff_r10 + 0x164);
            *(undefined4 *)(unaff_r7 + 3) = *(undefined4 *)(unaff_r10 + 0x160);
          }
          else {
            uVar11 = FUN_0c67e7f8(uVar18 - uVar10,(iVar24 - iVar4) - (uint)(uVar18 < uVar10),iVar28,
                                  0);
            *(undefined4 *)((int)unaff_r7 + 0x1c) = uVar11;
          }
          iVar4 = *(int *)((int)unaff_r7 + 0x1c);
          *(int *)(unaff_r7 + 2) = iVar28 * 0x18;
          uVar7 = uRam201070dc;
          uVar18 = uRam201070d8;
          uVar27 = iVar4 * (iVar28 + -1);
          *(uint *)((int)unaff_r7 + 0x14) = uVar25;
          uVar10 = *(uint *)(unaff_r7 + 3);
          uVar25 = unaff_r10;
          while( true ) {
            uVar15 = uVar10 - uVar27;
            uVar10 = iVar24 - (uint)(uVar10 < uVar27);
            uVar30 = uVar7 - uVar10;
            bVar33 = uVar10 < uVar7;
            *(uint *)(uVar25 + 0x214) = uVar17;
            *(uint *)(uVar25 + 0x200) = uVar15;
            *(uint *)(uVar25 + 0x204) = uVar10;
            uVar7 = uVar10;
            uVar10 = uVar18;
            if (bVar33 || uVar30 < (uVar15 <= uVar18)) {
              uVar10 = FUN_0c130d20(3,0x2cb6d7a4);
              uVar15 = *(uint *)(uVar25 + 0x200);
              uVar7 = *(uint *)(uVar25 + 0x204);
            }
            uVar18 = uVar15;
            uRam201070d8 = uVar18;
            uRam201070dc = uVar7;
            if (unaff_r10 + iVar28 * 0x18 == uVar25 + 0x18) break;
            uVar27 = uVar27 - iVar4;
            uVar25 = uVar25 + 0x18;
            uVar10 = *(uint *)(unaff_r10 + 0x160);
            iVar24 = *(int *)(unaff_r10 + 0x164);
          }
          uVar25 = *(uint *)((int)unaff_r7 + 0x14);
          if (*(int *)(unaff_r7 + 1) != 0) {
            uVar18 = *(uint *)(unaff_r10 + 0x50);
            uVar10 = *(uint *)((int)unaff_r7 + 0x1c);
            if (uVar18 < uVar10) {
              uVar10 = uVar10 - uVar18;
            }
            else {
              uVar10 = uVar18 - uVar10;
            }
            if (uVar18 >> 3 < uVar10) {
              uVar10 = *(uint *)(unaff_r10 + 0x1880);
              if ((uVar10 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                 ((uint)(*(uint *)(unaff_r10 + 0x160) - uVar10 < 0xd693a401) <=
                  -((*(int *)(unaff_r10 + 0x164) - *(int *)(unaff_r10 + 0x1884)) -
                   (uint)(*(uint *)(unaff_r10 + 0x160) < uVar10)))) {
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
                *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
              }
            }
            uVar10 = (**(code **)(unaff_r10 + 0x10))
                               (*(undefined4 *)(unaff_r10 + 0x1c),unaff_r10 + 0x200,
                                *(undefined4 *)(unaff_r7 + 2));
          }
        }
        uVar18 = *(uint *)(unaff_r10 + 0x160);
        iVar28 = *(int *)(unaff_r10 + 0x164);
        if (uVar25 != 0) {
          uVar10 = *(uint *)(unaff_r10 + 0x158);
          if (uVar10 == 0 && *(int *)(unaff_r10 + 0x15c) == 0) {
            uVar7 = *(uint *)(unaff_r10 + 0xc0);
            FUN_0c130d20(6,0x2cb6d7d0);
            uVar18 = *(uint *)(unaff_r10 + 0x160);
            iVar28 = *(int *)(unaff_r10 + 0x164);
          }
          else {
            uVar7 = FUN_0c67e7f8(uVar18 - uVar10,
                                 (iVar28 - *(int *)(unaff_r10 + 0x15c)) - (uint)(uVar18 < uVar10),
                                 uVar25,0);
          }
          uVar27 = *(uint *)(unaff_r10 + 0x1d8);
          uVar30 = *(uint *)(unaff_r10 + 0x1dc);
          uVar10 = uVar7 * (uVar25 - 1);
          *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
          puVar20 = (uint *)(unaff_r10 + 0xd40);
          puVar32 = puVar20 + uVar25 * 6;
          *(uint *)(unaff_r7 + 3) = uVar25;
          do {
            uVar25 = uVar18 - uVar10;
            uVar15 = iVar28 - (uint)(uVar18 < uVar10);
            puVar20[5] = uVar17;
            *puVar20 = uVar25;
            puVar20[1] = uVar15;
            uVar10 = uVar10 - uVar7;
            puVar20 = puVar20 + 6;
            if ((uVar30 <= uVar15 && (uint)(uVar25 <= uVar27) <= uVar30 - uVar15) &&
               (-((uVar15 - uVar30) - (uint)(uVar25 < uVar27)) < (uint)(uVar25 - uVar27 < 90000))) {
              *(uint *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1U & 0xff;
            }
          } while (puVar20 != puVar32);
          uVar17 = *(uint *)(unaff_r7 + 3);
          if ((*(int *)(unaff_r7 + 1) != 0) && (*(uint *)((int)unaff_r7 + 0x1c) < uVar17)) {
            uVar10 = *(uint *)(unaff_r10 + 0xc0);
            if (uVar10 < uVar7) {
              uVar7 = uVar7 - uVar10;
            }
            else {
              uVar7 = uVar10 - uVar7;
            }
            if (uVar10 >> 3 < uVar7) {
              uVar10 = *(uint *)(unaff_r10 + 0x1880);
              if ((uVar10 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                 ((uint)(uVar18 - uVar10 < 0xd693a401) <=
                  -((iVar28 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar18 < uVar10)))) {
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
                *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
              }
            }
            uVar10 = (**(code **)(unaff_r10 + 0x80))
                               (*(undefined4 *)(unaff_r10 + 0x8c),
                                *(int *)((int)unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
                                (uVar17 - *(int *)((int)unaff_r7 + 0x1c)) * 0x18);
            uVar18 = *(uint *)(unaff_r10 + 0x160);
            iVar28 = *(int *)(unaff_r10 + 0x164);
          }
        }
        *(uint *)(unaff_r10 + 0x158) = uVar18;
        *(int *)(unaff_r10 + 0x15c) = iVar28;
        return uVar10;
      }
      iVar28 = *(int *)(unaff_r10 + 0x1cc);
      while( true ) {
        uVar11 = (undefined4)unaff_d10;
        *(undefined1 **)(unaff_r7 + 3) = puVar23 + iVar28;
        uVar18 = (uint)(byte)puVar23[iVar28];
        puVar22 = (undefined1 *)((uint)(puVar23 + 1) & 0xffff);
        if (uVar18 != 0x80) break;
        if (((((puVar22[iVar28] == '\0') && (puVar22[iVar28 + 1] == '\0')) &&
             ((puVar22[iVar28 + 2] == '\0' &&
              (((puVar22[iVar28 + 3] == '\0' && (puVar22[iVar28 + 4] == '\0')) &&
               (puVar22[iVar28 + 5] == '\0')))))) &&
            ((puVar22[iVar28 + 6] == '\0' && (puVar22[iVar28 + 7] == '\0')))) &&
           ((puVar22[iVar28 + 8] == '\0' &&
            (((puVar22[iVar28 + 9] == '\0' && (puVar22[iVar28 + 10] == '\0')) &&
             ((puVar22[iVar28 + 0xb] == '\0' &&
              ((puVar22[iVar28 + 0xc] == '\0' && (puVar22[iVar28 + 0xd] == '\0')))))))))) {
          uVar21 = (ushort)*(undefined4 *)(unaff_r7 + 2);
          if (puVar22[iVar28 + 0xe] == '\0') {
            uVar21 = uVar21 + 1;
          }
          *(uint *)(unaff_r7 + 2) = (uint)uVar21;
        }
        puVar23 = (undefined1 *)((uint)(puVar23 + 0x10) & 0xffff);
        if (*(byte **)((int)unaff_r7 + 0x14) == unaff_r5) {
code_r0x0c34a97a:
          if (((*(int *)(unaff_r7 + 2) == 0) || (*(int *)((int)unaff_r7 + 0x1c) == 0x78)) ||
             (uVar25 == 0x78)) {
            iVar28 = *(int *)((int)unaff_r7 + 0x1c);
            goto code_r0x0c34aafc;
          }
          puVar5 = *(undefined1 **)(unaff_r10 + 0x1cc);
          *puVar5 = 0xbf;
          unaff_d10 = 0xc53b8000;
          piVar6 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
          (**(code **)(*piVar6 + 4))(piVar6,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),1);
          piVar6 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar6 + 0x1c))(piVar6,puVar5,puVar5,*(int *)(unaff_r7 + 2) * 0x10 + 2);
          unaff_r5 = (byte *)0x0;
          puVar23 = (undefined1 *)0x1;
          piVar6 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar6 + 4))(piVar6,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),0);
          iVar4 = *(int *)(unaff_r7 + 2);
          iVar28 = *(int *)(unaff_r10 + 0x1cc);
          *(undefined4 *)(unaff_r7 + 2) = 0;
          *(uint *)((int)unaff_r7 + 0x14) = iVar4 - 1U & 0xffff;
        }
        else {
          unaff_r5 = unaff_r5 + 1;
        }
      }
      if ((int)(uVar18 << 0x18) < 0) {
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          uVar11 = *(undefined4 *)((int)unaff_r7 + 0xc);
          FUN_0c349a7c(unaff_r10,0x1f,uVar11);
          *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
          bobby_jump(unaff_r10,0x1f,uVar11);
        }
        else {
          FUN_0c349a7c(unaff_r10,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
        }
        *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
        puVar16 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
        uVar17 = (**(code **)*puVar16)(puVar16,0);
        return uVar17;
      }
    } while (-1 < (int)(uVar18 << 0x19));
    uVar31 = (ushort)(byte)puVar22[iVar28 + 3];
    uVar21 = *(ushort *)(puVar22 + iVar28 + 2);
    pcVar13 = (code *)(uint)(byte)*(ushort *)(puVar22 + iVar28 + 2);
    puVar5 = (undefined1 *)(uint)(byte)puVar22[iVar28 + 5];
    uVar12 = *(ushort *)(puVar22 + iVar28 + 4);
    uVar18 = (uint)(byte)*(ushort *)(puVar22 + iVar28 + 4);
    if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
      uVar8 = CONCAT11(puVar22[iVar28],puVar22[iVar28 + 1]);
code_r0x0c34a8fa:
      uVar11 = (undefined4)unaff_d10;
      uVar21 = uVar31 | (ushort)((int)pcVar13 << 8);
      uVar12 = (ushort)puVar5 | (ushort)(uVar18 << 8);
    }
    else {
      uVar8 = CONCAT11(puVar22[iVar28 + 1],puVar22[iVar28]);
    }
    *(undefined2 *)(unaff_r7 + 5) = uVar8;
    *(ushort *)((int)unaff_r7 + 0x2a) = uVar21;
    *(ushort *)((int)unaff_r7 + 0x2c) = uVar12;
    FUN_0c349d7c(unaff_r7 + 5);
    sVar2 = *(short *)((int)unaff_r7 + 0x2c);
    sVar3 = *(short *)((int)unaff_r7 + 0x2a);
    fVar34 = (float)unaff_d9 / *(float *)(unaff_r10 + 0x5c);
    fVar36 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar35 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) * fVar36) / fVar34 +
             *(float *)(unaff_r10 + 100);
    iVar4 = *(int *)((int)unaff_r7 + 0x1c);
    iVar24 = unaff_r10 + iVar4 * 0x18;
    *(float *)(iVar24 + 0x208) = fVar35;
    iVar28 = (int)fVar35;
    uVar10 = iVar4 << 1;
    fVar38 = ((float)(longlong)(int)sVar3 * fVar36) / fVar34 + *(float *)(unaff_r10 + 0x68);
    unaff_d10 = CONCAT44(fVar38,uVar11);
    *(float *)(iVar24 + 0x20c) = fVar38;
    fVar34 = ((float)(longlong)(int)sVar2 * fVar36) / fVar34 + *(float *)(unaff_r10 + 0x6c);
    unaff_d11 = CONCAT44(uVar17,fVar34);
    if (iVar28 < 0) {
      iVar28 = -iVar28;
    }
    *(float *)(iVar24 + 0x210) = fVar34;
    if (200 < iVar28) break;
    iVar28 = (int)fVar38;
    if (iVar28 < 0) {
      iVar28 = -iVar28;
    }
    if (200 < iVar28) break;
    iVar28 = (int)fVar34;
    if (iVar28 < 0) {
      iVar28 = -iVar28;
    }
    if (200 < iVar28) break;
    sRam201070e2 = sRam201070e2 + 1;
    if (sRam201070e2 == 3000) {
      uVar39 = FUN_0c67ddfc(fVar35);
      *unaff_r7 = uVar39;
      FUN_0c67ddfc(fVar34);
      FUN_0c67ddfc(fVar38);
      FUN_0c130d20(6,0x2cb6d710,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      sRam201070e2 = 0;
    }
    *(int *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1;
  } while( true );
  sRam201070e4 = sRam201070e4 + 1;
  uVar39 = FUN_0c67ddfc(fVar35);
FUN_0c34a814:
  FUN_0c67ddfc(fVar34);
  FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
  FUN_0c130d20(3,0x2cb6d6bc,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
  fVar35 = 200.0;
  uVar10 = uVar10 + *(int *)((int)unaff_r7 + 0x1c);
FUN_0c34a83c:
  fVar34 = *(float *)(unaff_r10 + uVar10 * 8 + 0x208);
  if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
FUN_0c34a85a:
  }
  goto code_r0x0c34a882;
}


