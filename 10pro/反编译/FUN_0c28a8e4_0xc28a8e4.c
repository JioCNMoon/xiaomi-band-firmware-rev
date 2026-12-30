// FUN_0c28a8e4 @ 0xc28a8e4  (thumb)

/* WARNING: Instruction at (ram,0x0c34a910) overlaps instruction at (ram,0x0c34a90e)
    */

uint FUN_0c28a8e4(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint uVar11;
  ushort uVar12;
  code *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  uint *puVar21;
  ushort uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  byte *unaff_r5;
  int iVar25;
  uint uVar26;
  undefined8 *unaff_r7;
  byte *unaff_r8;
  uint uVar27;
  byte *pbVar28;
  byte *unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_r12;
  uint uVar29;
  ushort uVar30;
  uint *puVar31;
  bool bVar32;
  float fVar33;
  float extraout_s14;
  float fVar34;
  float fVar35;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar36;
  undefined8 unaff_d10;
  float fVar37;
  undefined8 unaff_d11;
  undefined8 uVar38;
  
  uVar17 = (uint)((ulonglong)unaff_d11 >> 0x20);
  if ((code *)unaff_r11[3] == (code *)0x0) {
    unaff_r9[4] = 0;
    unaff_r9[5] = 0;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  else {
    uVar6 = (*(code *)unaff_r11[3])(&stack0x000003e4);
    *(undefined4 *)(unaff_r9 + 4) = uVar6;
  }
  do {
    while( true ) {
      pbVar28 = unaff_r9 + 8;
      if (pbVar28 == unaff_r8) {
        uVar6 = *(undefined4 *)((int)unaff_r7 + 0x54);
        uVar14 = *(undefined4 *)((int)unaff_r7 + 0x5c);
        uVar20 = *(undefined4 *)((int)unaff_r7 + 100);
        uVar11 = *(uint *)(unaff_r7 + 4);
        puVar23 = *(undefined1 **)((int)unaff_r7 + 0x24);
        *(undefined4 *)(puVar23 + 4) = *(undefined4 *)((int)unaff_r7 + 0x4c);
        *(undefined4 *)(puVar23 + 8) = uVar6;
        *(undefined4 *)(puVar23 + 0xc) = uVar14;
        *(undefined4 *)(puVar23 + 0x10) = uVar20;
        goto LAB_0c28a618;
      }
      bVar1 = *pbVar28;
      if (bVar1 != 0) break;
      iVar4 = FUN_0c287a08();
      *(int *)(unaff_r7 + 8) = iVar4;
      if (iVar4 == 0) {
LAB_0c28a9e2:
        uVar11 = *(uint *)(unaff_r7 + 4);
        puVar23 = *(undefined1 **)((int)unaff_r7 + 0x24);
        uVar6 = *(undefined4 *)(unaff_r7 + 5);
        goto LAB_0c28a998;
      }
      iVar25 = (*(int *)unaff_r5 - iVar4) + -1;
      unaff_r10 = FUN_0c280dd4(*unaff_r11,*(int *)unaff_r5 - iVar4,
                               (undefined4 *)((int)unaff_r7 + 0x44));
      iVar18 = *(int *)((int)unaff_r7 + 0x44);
      *(uint *)(unaff_r9 + 0xc) = unaff_r10;
      unaff_r9 = pbVar28;
      if (iVar18 == 0) {
        *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
        func_0x0c4c8db0(unaff_r10,iVar4,iVar25);
        *(char *)(unaff_r10 + iVar25) = (char)*(undefined4 *)((int)unaff_r7 + 0x1c);
      }
    }
    uVar30 = 0xa8c7;
    puVar5 = (undefined1 *)FUN_0c287744();
    uVar22 = (ushort)in_r12;
    *(undefined1 **)(unaff_r7 + 8) = puVar5;
    if (puVar5 == (undefined1 *)0x0) goto LAB_0c28a9e2;
    uVar19 = bVar1 - 1;
    uVar11 = *(int *)unaff_r5 - (int)puVar5;
    uVar26 = uVar11 - 1;
    pcVar13 = FUN_0c28a8e4;
    uVar12 = 0xa8e4;
    puVar23 = puVar5;
    unaff_r9 = pbVar28;
    switch(uVar19) {
    case 0:
      goto FUN_0c34a894;
    case 1:
      goto FUN_0c34a92c;
    case 2:
      goto FUN_0c34a91c;
    case 3:
      uVar17 = 2;
      goto code_r0x0c34a90a;
    case 4:
      uVar9 = 1;
      puVar24 = puVar5;
      goto code_r0x0c34a8fa;
    }
  } while( true );
LAB_0c28a618:
  unaff_r5 = (byte *)FUN_0c288c04(*(undefined4 *)(*(int *)((int)unaff_r7 + 0x2c) + 4),
                                  (undefined4 *)((int)unaff_r7 + 0x34));
  if (unaff_r5 == (byte *)0x0) {
    uVar6 = *(undefined4 *)(unaff_r7 + 5);
LAB_0c28a998:
    FUN_0c2812cc(uVar6,*(undefined4 *)(puVar23 + 0x1c));
    *(undefined4 *)(puVar23 + 0x1c) = 0;
    *(undefined4 *)(puVar23 + 0x20) = 0;
    FUN_0c2812cc(uVar6,*(undefined4 *)(puVar23 + 0x24));
    *(undefined4 *)(puVar23 + 0x24) = 0;
    *(undefined4 *)(puVar23 + 0x28) = 0;
    *puVar23 = 0;
    return uVar11;
  }
  uVar26 = 0;
  iVar4 = *(int *)((int)unaff_r7 + 0x34);
  puVar16 = (undefined4 *)0x2ccf9dec;
  unaff_r10 = 0x41;
  while (*unaff_r5 != unaff_r10) {
    uVar26 = uVar26 + 1;
    if (uVar26 == 0x4a) goto LAB_0c28a618;
    puVar16 = puVar16 + 1;
    unaff_r10 = (uint)*(byte *)*puVar16;
  }
  uVar17 = unaff_r10;
  pbVar28 = (byte *)(uVar26 * 4 + 0x2ccf9dec);
  while( true ) {
    unaff_r8 = pbVar28 + 4;
    uVar38 = CONCAT44(iVar4,unaff_r8);
    if (unaff_r10 != uVar17) break;
    iVar18 = FUN_0c130c48(*(undefined4 *)pbVar28,unaff_r5);
    if (iVar18 == 0) {
      uVar26 = uVar26 & 0xff;
      uVar19 = 0xc28a684;
      fVar33 = 0.0;
      uVar6 = 0;
      puVar24 = puVar23;
      puVar5 = puVar23;
      fVar34 = extraout_s14;
      switch(uVar26) {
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
          uVar6 = *(undefined4 *)((int)unaff_r7 + 0xc);
          FUN_0c349a7c(unaff_r10,0x1f,uVar6);
          *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
          bobby_jump(unaff_r10,0x1f,uVar6);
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
    uVar26 = uVar26 + 1;
    if (uVar26 == 0x4a) break;
    uVar17 = (uint)**(byte **)unaff_r8;
    pbVar28 = unaff_r8;
  }
  goto LAB_0c28a618;
FUN_0c34a894:
code_r0x0c34a882:
  YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0);
  do {
    uVar19 = (uint)**(byte **)(unaff_r7 + 3);
    puVar23 = (undefined1 *)((uint)(puVar5 + 7) & 0xffff);
FUN_0c34a618:
    do {
      puVar24 = puVar23;
      if ((int)(uVar19 << 0x1a) < 0) {
        iVar4 = *(int *)(unaff_r10 + 0x1cc);
        uVar11 = (uint)(byte)puVar23[iVar4];
        uVar30 = (ushort)(byte)puVar23[iVar4 + 1];
        uVar22 = (ushort)(byte)puVar23[iVar4 + 3];
        uVar12 = *(ushort *)(puVar23 + iVar4 + 2);
        uVar17 = (uint)(byte)*(ushort *)(puVar23 + iVar4 + 2);
        puVar5 = (undefined1 *)(uint)(byte)puVar23[iVar4 + 5];
        uVar9 = *(undefined2 *)(puVar23 + iVar4 + 4);
        uVar19 = (uint)(byte)puVar23[iVar4 + 4];
        if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
code_r0x0c34a90a:
          uVar12 = uVar22 | (ushort)(uVar17 << 8);
          uVar11 = (uint)(short)(uVar30 | (ushort)(uVar11 << 8));
          uVar19 = (uint)(short)((ushort)puVar5 | (ushort)(uVar19 << 8));
FUN_0c34a91c:
          uVar9 = (undefined2)uVar19;
          uVar10 = (undefined2)uVar11;
        }
        else {
          uVar10 = CONCAT11(puVar23[iVar4 + 1],puVar23[iVar4]);
        }
        *(undefined2 *)(unaff_r7 + 5) = uVar10;
        *(ushort *)((int)unaff_r7 + 0x2a) = uVar12;
        *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar9;
        FUN_0c349d7c(unaff_r7 + 5);
        sVar2 = *(short *)((int)unaff_r7 + 0x2c);
        sVar3 = *(short *)((int)unaff_r7 + 0x2a);
        fVar33 = (float)unaff_d9 / *(float *)(unaff_r10 + 0xcc);
        fVar37 = (float)unaff_d8;
        fVar35 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) / fVar33) / fVar37 +
                 *(float *)(unaff_r10 + 0xd4);
        iVar4 = unaff_r10 + uVar26 * 0x18;
        *(float *)(iVar4 + 0xd48) = fVar35;
        fVar34 = ((float)(longlong)(int)sVar3 / fVar33) / fVar37 + *(float *)(unaff_r10 + 0xd8);
        *(float *)(iVar4 + 0xd4c) = fVar34;
        fVar36 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar33 = ((float)(longlong)(int)sVar2 / fVar33) / fVar37 + *(float *)(unaff_r10 + 0xdc);
        *(float *)(iVar4 + 0xd50) = fVar33;
        iVar4 = uVar26 << 1;
        if (((((fVar35 != fVar36 && fVar35 < fVar36 == (NAN(fVar35) || NAN(fVar36))) ||
              (fVar37 = (float)unaff_d10, (int)((uint)(fVar35 < fVar37) << 0x1f) < 0)) ||
             (fVar34 != fVar36 && fVar34 < fVar36 == (NAN(fVar34) || NAN(fVar36)))) ||
            (((int)((uint)(fVar34 < fVar37) << 0x1f) < 0 ||
             (fVar33 != fVar36 && fVar33 < fVar36 == (NAN(fVar33) || NAN(fVar36)))))) ||
           (puVar5 = puVar23, (int)((uint)(fVar33 < fVar37) << 0x1f) < 0)) {
FUN_0c34a75a:
          YUV_TILED_INPUT(0x393a6cff,0x2cb6c994);
          puVar5 = puVar23;
        }
        unaff_r8 = (byte *)0x201070e0;
        sRam201070e0 = sRam201070e0 + 1;
        puVar23 = puVar5;
        if (sRam201070e0 == 3000) {
          pbVar28 = (byte *)(iVar4 + uVar26);
FUN_0c34a92c:
          iVar4 = unaff_r10 + (int)pbVar28 * 8;
          uVar38 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0xd48));
          uVar6 = *(undefined4 *)(iVar4 + 0xd50);
          *unaff_r7 = uVar38;
          puVar23 = puVar5;
FUN_0c34a948:
          FUN_0c67ddfc(uVar6);
          FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0xd4c));
          FUN_0c130d20(6,0x2cb6d754,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
          unaff_r8[0] = 0;
          unaff_r8[1] = 0;
        }
        uVar19 = (uint)**(byte **)(unaff_r7 + 3);
        uVar26 = uVar26 + 1;
        puVar24 = (undefined1 *)((uint)(puVar23 + 6) & 0xffff);
      }
      uVar17 = (uint)((ulonglong)unaff_d11 >> 0x20);
      if ((uVar19 & 0x60) != 0) {
        bVar32 = (int)(uVar19 << 0x1b) < 0;
        if (bVar32) {
          puVar24 = puVar24 + 2;
        }
        uVar22 = (ushort)puVar24;
        if (!bVar32) {
          uVar22 = uVar22 + 1;
        }
        puVar24 = (undefined1 *)(uint)uVar22;
      }
      if ((uVar19 & 0xc) != 0) {
        uVar11 = (uint)(byte)puVar24[*(int *)(unaff_r10 + 0x1cc)];
        bVar32 = *(char *)(unaff_r10 + 0x1e0) != '\x10';
        if (bVar32) {
          uVar11 = (uint)CONCAT11(puVar24[*(int *)(unaff_r10 + 0x1cc) + 1],
                                  puVar24[*(int *)(unaff_r10 + 0x1cc)]);
        }
        uVar22 = (ushort)uVar11;
        if (!bVar32) {
          uVar22 = (ushort)(byte)puVar24[*(int *)(unaff_r10 + 0x1cc) + 1] | (ushort)(uVar11 << 8);
        }
        *(ushort *)(unaff_r7 + 5) = uVar22;
        puVar24 = (undefined1 *)((uint)(puVar24 + 2) & 0xffff);
      }
      if (*(byte **)((int)unaff_r7 + 0x14) == unaff_r5) goto code_r0x0c34a97a;
      iVar4 = *(int *)((int)unaff_r7 + 0x1c);
      if (iVar4 == 0x78) goto code_r0x0c34a97a;
      unaff_r5 = unaff_r5 + 1;
      if (uVar26 == 0x78) {
code_r0x0c34aafc:
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          uVar6 = *(undefined4 *)((int)unaff_r7 + 0xc);
          FUN_0c349a7c(unaff_r10,0x1f,uVar6);
          *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
          bobby_jump(unaff_r10,0x1f,uVar6);
        }
        else {
          FUN_0c349a7c(unaff_r10,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
        }
        *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
        puVar16 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
        uVar11 = (**(code **)*puVar16)(puVar16,0);
        if (iVar4 != 0) {
          uVar11 = *(uint *)(unaff_r10 + 0x158);
          iVar18 = *(int *)(unaff_r10 + 0x15c);
          uVar19 = *(uint *)(unaff_r10 + 0x160);
          iVar25 = *(int *)(unaff_r10 + 0x164);
          *(uint *)(unaff_r7 + 3) = uVar19;
          if (uVar11 == 0 && iVar18 == 0) {
            *(undefined4 *)((int)unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r10 + 0x50);
            FUN_0c130d20(6,0x2cb6d788);
            iVar25 = *(int *)(unaff_r10 + 0x164);
            *(undefined4 *)(unaff_r7 + 3) = *(undefined4 *)(unaff_r10 + 0x160);
          }
          else {
            uVar6 = FUN_0c67e7f8(uVar19 - uVar11,(iVar25 - iVar18) - (uint)(uVar19 < uVar11),iVar4,0
                                );
            *(undefined4 *)((int)unaff_r7 + 0x1c) = uVar6;
          }
          iVar18 = *(int *)((int)unaff_r7 + 0x1c);
          *(int *)(unaff_r7 + 2) = iVar4 * 0x18;
          uVar8 = uRam201070dc;
          uVar19 = uRam201070d8;
          uVar27 = iVar18 * (iVar4 + -1);
          *(uint *)((int)unaff_r7 + 0x14) = uVar26;
          uVar11 = *(uint *)(unaff_r7 + 3);
          uVar26 = unaff_r10;
          while( true ) {
            uVar15 = uVar11 - uVar27;
            uVar11 = iVar25 - (uint)(uVar11 < uVar27);
            uVar29 = uVar8 - uVar11;
            bVar32 = uVar11 < uVar8;
            *(uint *)(uVar26 + 0x214) = uVar17;
            *(uint *)(uVar26 + 0x200) = uVar15;
            *(uint *)(uVar26 + 0x204) = uVar11;
            uVar8 = uVar11;
            uVar11 = uVar19;
            if (bVar32 || uVar29 < (uVar15 <= uVar19)) {
              uVar11 = FUN_0c130d20(3,0x2cb6d7a4);
              uVar15 = *(uint *)(uVar26 + 0x200);
              uVar8 = *(uint *)(uVar26 + 0x204);
            }
            uVar19 = uVar15;
            uRam201070d8 = uVar19;
            uRam201070dc = uVar8;
            if (unaff_r10 + iVar4 * 0x18 == uVar26 + 0x18) break;
            uVar27 = uVar27 - iVar18;
            uVar26 = uVar26 + 0x18;
            uVar11 = *(uint *)(unaff_r10 + 0x160);
            iVar25 = *(int *)(unaff_r10 + 0x164);
          }
          uVar26 = *(uint *)((int)unaff_r7 + 0x14);
          if (*(int *)(unaff_r7 + 1) != 0) {
            uVar19 = *(uint *)(unaff_r10 + 0x50);
            uVar11 = *(uint *)((int)unaff_r7 + 0x1c);
            if (uVar19 < uVar11) {
              uVar11 = uVar11 - uVar19;
            }
            else {
              uVar11 = uVar19 - uVar11;
            }
            if (uVar19 >> 3 < uVar11) {
              uVar11 = *(uint *)(unaff_r10 + 0x1880);
              if ((uVar11 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                 ((uint)(*(uint *)(unaff_r10 + 0x160) - uVar11 < 0xd693a401) <=
                  -((*(int *)(unaff_r10 + 0x164) - *(int *)(unaff_r10 + 0x1884)) -
                   (uint)(*(uint *)(unaff_r10 + 0x160) < uVar11)))) {
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
                *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
              }
            }
            uVar11 = (**(code **)(unaff_r10 + 0x10))
                               (*(undefined4 *)(unaff_r10 + 0x1c),unaff_r10 + 0x200,
                                *(undefined4 *)(unaff_r7 + 2));
          }
        }
        uVar19 = *(uint *)(unaff_r10 + 0x160);
        iVar4 = *(int *)(unaff_r10 + 0x164);
        if (uVar26 != 0) {
          uVar11 = *(uint *)(unaff_r10 + 0x158);
          if (uVar11 == 0 && *(int *)(unaff_r10 + 0x15c) == 0) {
            uVar8 = *(uint *)(unaff_r10 + 0xc0);
            FUN_0c130d20(6,0x2cb6d7d0);
            uVar19 = *(uint *)(unaff_r10 + 0x160);
            iVar4 = *(int *)(unaff_r10 + 0x164);
          }
          else {
            uVar8 = FUN_0c67e7f8(uVar19 - uVar11,
                                 (iVar4 - *(int *)(unaff_r10 + 0x15c)) - (uint)(uVar19 < uVar11),
                                 uVar26,0);
          }
          uVar27 = *(uint *)(unaff_r10 + 0x1d8);
          uVar29 = *(uint *)(unaff_r10 + 0x1dc);
          uVar11 = uVar8 * (uVar26 - 1);
          *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
          puVar21 = (uint *)(unaff_r10 + 0xd40);
          puVar31 = puVar21 + uVar26 * 6;
          *(uint *)(unaff_r7 + 3) = uVar26;
          do {
            uVar26 = uVar19 - uVar11;
            uVar15 = iVar4 - (uint)(uVar19 < uVar11);
            puVar21[5] = uVar17;
            *puVar21 = uVar26;
            puVar21[1] = uVar15;
            uVar11 = uVar11 - uVar8;
            puVar21 = puVar21 + 6;
            if ((uVar29 <= uVar15 && (uint)(uVar26 <= uVar27) <= uVar29 - uVar15) &&
               (-((uVar15 - uVar29) - (uint)(uVar26 < uVar27)) < (uint)(uVar26 - uVar27 < 90000))) {
              *(uint *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1U & 0xff;
            }
          } while (puVar21 != puVar31);
          uVar17 = *(uint *)(unaff_r7 + 3);
          if ((*(int *)(unaff_r7 + 1) != 0) && (*(uint *)((int)unaff_r7 + 0x1c) < uVar17)) {
            uVar11 = *(uint *)(unaff_r10 + 0xc0);
            if (uVar11 < uVar8) {
              uVar8 = uVar8 - uVar11;
            }
            else {
              uVar8 = uVar11 - uVar8;
            }
            if (uVar11 >> 3 < uVar8) {
              uVar11 = *(uint *)(unaff_r10 + 0x1880);
              if ((uVar11 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                 ((uint)(uVar19 - uVar11 < 0xd693a401) <=
                  -((iVar4 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar19 < uVar11)))) {
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
                *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
              }
            }
            uVar11 = (**(code **)(unaff_r10 + 0x80))
                               (*(undefined4 *)(unaff_r10 + 0x8c),
                                *(int *)((int)unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
                                (uVar17 - *(int *)((int)unaff_r7 + 0x1c)) * 0x18);
            uVar19 = *(uint *)(unaff_r10 + 0x160);
            iVar4 = *(int *)(unaff_r10 + 0x164);
          }
        }
        *(uint *)(unaff_r10 + 0x158) = uVar19;
        *(int *)(unaff_r10 + 0x15c) = iVar4;
        return uVar11;
      }
      iVar4 = *(int *)(unaff_r10 + 0x1cc);
      while( true ) {
        uVar6 = (undefined4)unaff_d10;
        *(undefined1 **)(unaff_r7 + 3) = puVar24 + iVar4;
        uVar19 = (uint)(byte)puVar24[iVar4];
        puVar23 = (undefined1 *)((uint)(puVar24 + 1) & 0xffff);
        if (uVar19 != 0x80) break;
        if (((((puVar23[iVar4] == '\0') && (puVar23[iVar4 + 1] == '\0')) &&
             ((puVar23[iVar4 + 2] == '\0' &&
              (((puVar23[iVar4 + 3] == '\0' && (puVar23[iVar4 + 4] == '\0')) &&
               (puVar23[iVar4 + 5] == '\0')))))) &&
            ((puVar23[iVar4 + 6] == '\0' && (puVar23[iVar4 + 7] == '\0')))) &&
           ((puVar23[iVar4 + 8] == '\0' &&
            (((puVar23[iVar4 + 9] == '\0' && (puVar23[iVar4 + 10] == '\0')) &&
             ((puVar23[iVar4 + 0xb] == '\0' &&
              ((puVar23[iVar4 + 0xc] == '\0' && (puVar23[iVar4 + 0xd] == '\0')))))))))) {
          uVar22 = (ushort)*(undefined4 *)(unaff_r7 + 2);
          if (puVar23[iVar4 + 0xe] == '\0') {
            uVar22 = uVar22 + 1;
          }
          *(uint *)(unaff_r7 + 2) = (uint)uVar22;
        }
        puVar24 = (undefined1 *)((uint)(puVar24 + 0x10) & 0xffff);
        if (*(byte **)((int)unaff_r7 + 0x14) == unaff_r5) {
code_r0x0c34a97a:
          if (((*(int *)(unaff_r7 + 2) == 0) || (*(int *)((int)unaff_r7 + 0x1c) == 0x78)) ||
             (uVar26 == 0x78)) {
            iVar4 = *(int *)((int)unaff_r7 + 0x1c);
            goto code_r0x0c34aafc;
          }
          puVar23 = *(undefined1 **)(unaff_r10 + 0x1cc);
          *puVar23 = 0xbf;
          unaff_d10 = 0xc53b8000;
          piVar7 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
          (**(code **)(*piVar7 + 4))(piVar7,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),1);
          piVar7 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar7 + 0x1c))(piVar7,puVar23,puVar23,*(int *)(unaff_r7 + 2) * 0x10 + 2);
          unaff_r5 = (byte *)0x0;
          puVar24 = (undefined1 *)0x1;
          piVar7 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar7 + 4))(piVar7,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),0);
          iVar18 = *(int *)(unaff_r7 + 2);
          iVar4 = *(int *)(unaff_r10 + 0x1cc);
          *(undefined4 *)(unaff_r7 + 2) = 0;
          *(uint *)((int)unaff_r7 + 0x14) = iVar18 - 1U & 0xffff;
        }
        else {
          unaff_r5 = unaff_r5 + 1;
        }
      }
      if ((int)(uVar19 << 0x18) < 0) {
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          uVar6 = *(undefined4 *)((int)unaff_r7 + 0xc);
          FUN_0c349a7c(unaff_r10,0x1f,uVar6);
          *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
          bobby_jump(unaff_r10,0x1f,uVar6);
        }
        else {
          FUN_0c349a7c(unaff_r10,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
        }
        *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
        puVar16 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
        uVar17 = (**(code **)*puVar16)(puVar16,0);
        return uVar17;
      }
    } while (-1 < (int)(uVar19 << 0x19));
    uVar30 = (ushort)(byte)puVar23[iVar4 + 3];
    uVar22 = *(ushort *)(puVar23 + iVar4 + 2);
    pcVar13 = (code *)(uint)(byte)*(ushort *)(puVar23 + iVar4 + 2);
    puVar5 = (undefined1 *)(uint)(byte)puVar23[iVar4 + 5];
    uVar12 = *(ushort *)(puVar23 + iVar4 + 4);
    uVar19 = (uint)(byte)*(ushort *)(puVar23 + iVar4 + 4);
    if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
      uVar9 = CONCAT11(puVar23[iVar4],puVar23[iVar4 + 1]);
code_r0x0c34a8fa:
      uVar6 = (undefined4)unaff_d10;
      uVar22 = uVar30 | (ushort)((int)pcVar13 << 8);
      uVar12 = (ushort)puVar5 | (ushort)(uVar19 << 8);
    }
    else {
      uVar9 = CONCAT11(puVar23[iVar4 + 1],puVar23[iVar4]);
    }
    *(undefined2 *)(unaff_r7 + 5) = uVar9;
    *(ushort *)((int)unaff_r7 + 0x2a) = uVar22;
    *(ushort *)((int)unaff_r7 + 0x2c) = uVar12;
    FUN_0c349d7c(unaff_r7 + 5);
    sVar2 = *(short *)((int)unaff_r7 + 0x2c);
    sVar3 = *(short *)((int)unaff_r7 + 0x2a);
    fVar33 = (float)unaff_d9 / *(float *)(unaff_r10 + 0x5c);
    fVar35 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar34 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) * fVar35) / fVar33 +
             *(float *)(unaff_r10 + 100);
    iVar18 = *(int *)((int)unaff_r7 + 0x1c);
    iVar25 = unaff_r10 + iVar18 * 0x18;
    *(float *)(iVar25 + 0x208) = fVar34;
    iVar4 = (int)fVar34;
    uVar11 = iVar18 << 1;
    fVar37 = ((float)(longlong)(int)sVar3 * fVar35) / fVar33 + *(float *)(unaff_r10 + 0x68);
    unaff_d10 = CONCAT44(fVar37,uVar6);
    *(float *)(iVar25 + 0x20c) = fVar37;
    fVar33 = ((float)(longlong)(int)sVar2 * fVar35) / fVar33 + *(float *)(unaff_r10 + 0x6c);
    unaff_d11 = CONCAT44(uVar17,fVar33);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    *(float *)(iVar25 + 0x210) = fVar33;
    if (200 < iVar4) break;
    iVar4 = (int)fVar37;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (200 < iVar4) break;
    iVar4 = (int)fVar33;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (200 < iVar4) break;
    sRam201070e2 = sRam201070e2 + 1;
    if (sRam201070e2 == 3000) {
      uVar38 = FUN_0c67ddfc(fVar34);
      *unaff_r7 = uVar38;
      FUN_0c67ddfc(fVar33);
      FUN_0c67ddfc(fVar37);
      FUN_0c130d20(6,0x2cb6d710,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      sRam201070e2 = 0;
    }
    *(int *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1;
    puVar5 = puVar24;
  } while( true );
  sRam201070e4 = sRam201070e4 + 1;
  uVar38 = FUN_0c67ddfc(fVar34);
FUN_0c34a814:
  FUN_0c67ddfc(fVar33);
  FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
  FUN_0c130d20(3,0x2cb6d6bc,(int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
  fVar34 = 200.0;
  uVar11 = uVar11 + *(int *)((int)unaff_r7 + 0x1c);
  puVar5 = puVar24;
FUN_0c34a83c:
  fVar33 = *(float *)(unaff_r10 + uVar11 * 8 + 0x208);
  if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
FUN_0c34a85a:
  }
  goto code_r0x0c34a882;
}


