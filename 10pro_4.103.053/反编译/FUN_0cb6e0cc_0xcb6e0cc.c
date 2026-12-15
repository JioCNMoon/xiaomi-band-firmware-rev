// FUN_0cb6e0cc @ 0xcb6e0cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb6b03e) */
/* WARNING: Removing unreachable block (ram,0x0cb6b066) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04a) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04e) */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb6e0cc(uint *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  uint *puVar13;
  ushort *puVar14;
  ushort uVar15;
  uint uVar16;
  undefined4 uVar17;
  byte bVar18;
  ushort uVar19;
  int iVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  uint *unaff_r4;
  undefined2 uVar25;
  uint *puVar26;
  int *piVar27;
  undefined4 unaff_r5;
  int *piVar28;
  byte *pbVar29;
  undefined4 *puVar30;
  uint uVar31;
  uint *unaff_r6;
  uint *puVar32;
  uint uVar33;
  byte *in_r12;
  uint *puVar34;
  undefined4 uVar35;
  char cVar36;
  char cVar37;
  undefined8 uVar38;
  uint uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  uVar16 = (uint)*param_2;
  if (uVar16 == 0) {
    iVar10 = FUN_0cb6a16c(param_2 + 6,param_2[5],0x81);
    if ((param_2[4] == 0) && (iVar12 = FUN_0cb69e58(0), iVar12 != 0)) {
      iVar20 = FUN_0cb6f230(param_1,iVar12,0xc2);
      if (iVar20 == 0) {
        iVar20 = FUN_0cb6f3a0(param_1,iVar10,0xc2,3);
        *(undefined1 *)(iVar20 + 0x29) = 0x41;
      }
      else if (-1 < (int)((uint)*(byte *)(iVar20 + 0x29) << 0x19)) goto LAB_0cb6e11a;
      *(int *)(iVar20 + 4) = iVar10;
      *(ushort *)(iVar10 + 0x50) = *(ushort *)(iVar10 + 0x50) | 0x100;
      FUN_0cb6f2e8(iVar20,2);
      *(ushort *)(iVar10 + 0x50) = *(ushort *)(iVar10 + 0x50) & 0xfeff;
      FUN_0cb66d20(0x2cd1f424,iVar12);
      FUN_0cb5fd00(*piRam2014f51c + 8,iVar12);
      FUN_0cbb5f4c(iVar12 + -8);
      FUN_0cb5fd00(*piRam2014f51c + 0x10,iVar20);
      FUN_0cbb5f4c(iVar20 + -8);
      iVar12 = FUN_0cb6f230(param_1,iVar10,0xc2);
      if (iVar12 == 0) {
        iVar12 = FUN_0cb6f3a0(param_1,iVar10,0xc2,0);
        bVar18 = *(byte *)(iVar12 + 0x2a) | 8;
        *(byte *)(iVar12 + 0x2a) = bVar18;
        *(char *)(iVar12 + 0x28) = *(char *)(iVar12 + 0x28) + '\x01';
      }
      else {
LAB_0cb6e12a:
        bVar18 = *(byte *)(iVar12 + 0x2a);
      }
    }
    else {
LAB_0cb6e11a:
      iVar12 = FUN_0cb6f230(param_1,iVar10,0xc2);
      if (iVar12 != 0) goto LAB_0cb6e12a;
      iVar12 = FUN_0cb6f3a0(param_1,iVar10,0xc2,0);
      bVar18 = *(byte *)(iVar12 + 0x2a) | 8;
      *(byte *)(iVar12 + 0x2a) = bVar18;
    }
    if (param_2[4] == 0) {
      bVar18 = bVar18 & 0xf7 | 3;
    }
    else {
      bVar18 = bVar18 & 0xfc | 8;
    }
    *(byte *)(iVar12 + 0x2a) = bVar18;
    *(undefined2 *)(iVar12 + 8) = *(undefined2 *)(param_2 + 2);
    FUN_0cb703f0();
  }
  else {
    puVar13 = *(uint **)(*piRam2014f51c + 0x14);
    if (puVar13 != (uint *)0x0) {
LAB_0cb6e0ec:
      if ((((char)puVar13[3] != -0x3e) || (param_1 != (uint *)*puVar13)) ||
         (-1 < (int)((uint)*(byte *)((int)puVar13 + 0x29) << 0x19))) goto LAB_0cb6e0e6;
      puVar24 = (undefined4 *)*puVar13;
      uVar8 = puVar13[1];
      puStack_24 = unaff_r4;
      FUN_0cb5fd00(*piRam2014f51c + 0x10,puVar13);
      if (puVar13[9] != 0) {
        FUN_0cb602e0();
        FUN_0cbb5f4c();
        puVar13[9] = 0;
      }
      if (puVar24 == (undefined4 *)0x0) goto LAB_0cb6fa6e;
      if (*(short *)((int)puVar13 + 10) != -1) {
        (**(code **)(puVar24[1] + 0x14))(*puVar24);
      }
      piVar4 = puVar24 + 6;
      FUN_0cb628ac(puVar24,puVar13,0x104);
      piStack_30 = puVar24 + 0x10;
      uVar31 = puVar13[2];
      uStack_38 = uVar8;
      puStack_34 = puVar24;
      do {
        piVar27 = (int *)*piVar4;
        uVar8 = uStack_2c;
        while (uStack_2c = uVar16, uVar16 = uStack_2c, piVar28 = piVar27, piVar27 != (int *)0x0) {
          while (piVar27 = (int *)piVar28[-2], uVar16 = uStack_2c, uVar8 = uStack_2c,
                (short)uVar31 == *(short *)(*piVar28 + 4)) {
            FUN_0cb5fd00(piVar4,piVar28);
            iVar10 = *piVar28;
            if (*(char *)(iVar10 + 10) < '\0') {
              puVar14 = (ushort *)FUN_0cbb5f3c(4);
              puVar14[0] = 0;
              puVar14[1] = 0;
              in_r12 = (byte *)(uint)*(ushort *)(iVar10 + 6);
              *puVar14 = *(ushort *)(iVar10 + 6);
              puVar14[1] = (ushort)*(undefined4 *)(iVar10 + 4);
              FUN_0cb6ab18(puStack_34,0,puVar14,4,0x79);
            }
            FUN_0cbb5f4c(iVar10);
            FUN_0cbb5f4c(piVar28 + -2);
            uVar16 = uStack_2c;
            piVar28 = piVar27;
            uVar8 = uStack_2c;
            if (piVar27 == (int *)0x0) goto LAB_0cb6f934;
          }
        }
LAB_0cb6f934:
        uStack_2c = uVar8;
        puVar24 = puStack_34;
        uVar8 = uStack_38;
        piVar4 = piVar4 + 2;
      } while (piVar4 != piStack_30);
      FUN_0cb6ec88(puStack_34);
      if ((short)puVar13[4] != 0) {
        if ((char)puVar13[3] == -0x3d) {
          uVar31 = 3;
        }
        else if ((char)puVar13[3] == -0x3e) {
          uVar31 = ((puVar24[0x23] ^ 0x1000) << 0x13) >> 0x1f;
        }
        else {
          uVar31 = puVar24[0x23] & 2;
        }
        *(short *)((int)puVar24 + uVar31 * 2 + 0xa6) =
             (short)puVar13[4] + *(short *)((int)puVar24 + uVar31 * 2 + 0xa6);
        FUN_0cb6f82c(puVar24,uVar31);
      }
      cVar36 = (char)puVar13[3];
      if (cVar36 != -0x3e) {
LAB_0cb6f98a:
        if (cVar36 != -0x3f) goto LAB_0cb6f98e;
LAB_0cb6f9de:
        FUN_0cb66ef0(puVar13,0x2cd1f3a8);
        if (uVar8 != 0) {
LAB_0cb6f9ec:
          *(ushort *)(uVar8 + 0x50) = *(ushort *)(uVar8 + 0x50) | 0x20;
        }
        FUN_0cb6a2cc(uVar8);
        puVar26 = puRam20133f48;
        puVar6 = puVar13 + -2;
        cVar37 = SCARRY4((int)&uStack_38,0x14);
        cVar36 = (int)&puStack_24 < 0;
        uVar16 = 0x20133f48;
        if (puVar6 == (uint *)0x0) {
          return puRam20133f48;
        }
        puVar5 = (uint *)&stack0xfffffff0;
        iVar10 = FUN_0ca57a5c();
        if (iVar10 == 0) {
          uVar17 = 0xca56dc5;
          uVar38 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar10 = (int)((ulonglong)uVar38 >> 0x20);
          puVar13 = (uint *)uVar38;
          if (cVar36 != cVar37) goto code_r0x0ca56e66;
          puVar34 = &uStack_28;
          puVar32 = (uint *)(puVar13[1] & 0xfffffffc);
          uStack_28 = uVar16;
          puStack_24 = puVar6;
          if ((puVar13[1] & 1) == 0) {
            if ((uint *)0xf < puVar32) {
              puVar6 = (uint *)puVar13[3];
              puVar26 = (uint *)puVar6[2];
              if (puVar26 != puVar13) goto LAB_0ca56e2e;
              puVar6 = (uint *)puVar6[1];
              if (puVar32 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar6 = (uint *)puVar26[2];
              if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
              goto LAB_0ca56e04;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar32) {
            puVar13 = (uint *)(*(int *)(iVar10 + 8) + 1);
            *(uint **)(iVar10 + 8) = puVar13;
            *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)puVar32;
            return puVar13;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar38 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar6[3];
            cVar36 = SBORROW4((int)unaff_r6,(int)puVar26);
            if (unaff_r6 == puVar26) {
              if (puVar6[1] < 4) {
LAB_0ca56e04:
                iVar10 = (int)((ulonglong)uVar38 >> 0x20);
                *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (int)puVar32;
                *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
                puVar13 = *(uint **)((int)uVar38 + 4);
                if (*(uint **)(iVar10 + 0xc) < puVar13) {
                  *(uint **)(iVar10 + 0xc) = puVar32;
                }
                return puVar13;
              }
              puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
              cVar36 = SBORROW4((int)puVar6,(int)puVar32);
              if (puVar32 <= puVar6) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar37 = '\0';
            uVar17 = 0xca56e63;
            uVar38 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar5 = puVar34;
            if (cVar37 != cVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar10 = (int)((ulonglong)uVar38 >> 0x20);
            puVar13 = (uint *)uVar38;
            *(undefined4 *)((int)puVar5 + -4) = uVar17;
            *(uint **)((int)puVar5 + -8) = puVar5;
            *(uint **)((int)puVar5 + -0xc) = unaff_r6;
            *(uint **)((int)puVar5 + -0x10) = puVar26;
            *(uint **)((int)puVar5 + -0x14) = puVar6;
            puVar34 = (uint *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x4c) = 0;
            *(undefined4 *)((int)puVar5 + -0x48) = 0;
            *(undefined4 *)((int)puVar5 + -0x44) = 0;
            *(undefined4 *)((int)puVar5 + -0x40) = 0;
            *(undefined4 *)((int)puVar5 + -0x3c) = 0;
            *(undefined4 *)((int)puVar5 + -0x38) = 0;
            *(undefined4 *)((int)puVar5 + -0x50) = 0;
            FUN_0ca56f38(iVar10);
            FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
            iVar12 = *(int *)(iVar10 + 0x14);
            *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
            iVar20 = *(int *)(iVar10 + 0x18);
            uVar17 = *(undefined4 *)(iVar10 + 0x164);
            *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
            *(int *)((int)puVar5 + -0x38) = iVar20 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar17);
            puVar32 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
            cVar36 = SBORROW4((int)puVar32,(int)*(uint **)((int)puVar5 + -0x50));
            *(int *)((int)puVar5 + -0x40) =
                 *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
            *(int *)((int)puVar5 + -0x3c) =
                 *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
            if (puVar32 == *(uint **)((int)puVar5 + -0x50)) {
              uVar16 = *(uint *)((int)puVar5 + -0x4c);
              uVar8 = *(uint *)((int)puVar5 + -0x48);
              uVar31 = *(uint *)((int)puVar5 + -0x44);
              *puVar13 = *(uint *)((int)puVar5 + -0x50);
              puVar13[1] = uVar16;
              puVar13[2] = uVar8;
              puVar13[3] = uVar31;
              uVar16 = *(uint *)((int)puVar5 + -0x3c);
              uVar8 = *(uint *)((int)puVar5 + -0x38);
              puVar13[4] = *(uint *)((int)puVar5 + -0x40);
              puVar13[5] = uVar16;
              puVar13[6] = uVar8;
              return puVar13;
            }
            uVar35 = 0xca56ef3;
            uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar26 = (uint *)0x0;
            puVar6 = (uint *)0x0;
            if (cVar36 == '\0') {
              *(undefined4 *)((int)puVar5 + -0x54) = uVar35;
              *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
              *(undefined4 *)((int)puVar5 + -0x5c) = 0;
              FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar5 + -0x7c));
              *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
              *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
              *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
              *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
              *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
              puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar13;
            }
          } while( true );
        }
        if ((puVar26[0x59] != 0) && (puVar5 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar5)) {
          return puVar5;
        }
        iVar10 = FUN_0ca42594(puVar26);
        if (iVar10 < 0) {
          uVar8 = 0;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar26,puVar6);
          uVar8 = puVar13[-3];
          puVar5 = (uint *)(uVar8 & 1);
          if (puVar5 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar16 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,puStack_34,piStack_30,
                         uStack_2c,uStack_28,puStack_24,unaff_r5,unaff_r6);
            iVar10 = FUN_0ca42720(puVar26);
            if (iVar10 < 0) goto LAB_0ca56cc4;
            puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar13;
          }
          puVar13[-3] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          puVar6 = puVar13 + -4;
          puVar26[7] = puVar26[7] - uVar8;
          puVar32 = (uint *)((int)puVar6 + uVar8);
          uVar16 = puVar32[1];
          unaff_r6 = puVar5;
          if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar16 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar32 = uVar8;
            puVar32[1] = uVar16 | 2;
          }
          else {
            uVar16 = uVar16 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar32 + uVar16);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar32 + uVar16) != uVar16) goto LAB_0ca56cd8;
            uVar31 = puVar32[3];
            if (uVar31 == 0) goto LAB_0ca56d04;
            uVar33 = puVar32[2];
            *(uint *)(uVar31 + 8) = uVar33;
            if (uVar33 != 0) {
              *(uint *)(uVar33 + 0xc) = puVar32[3];
            }
            uVar8 = uVar8 + uVar16;
            puVar13[-3] = puVar13[-3] & 3 | uVar8;
            *unaff_r6 = uVar8;
            puVar32 = unaff_r6;
          }
          if ((int)(puVar13[-3] << 0x1e) < 0) {
            puVar6 = (uint *)((int)puVar6 - puVar13[-4]);
            uVar16 = puVar6[1];
            unaff_r6 = (uint *)(uVar16 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar13[-4] != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar31 = puVar6[3];
            if (uVar31 == 0) goto LAB_0ca56d0c;
            uVar33 = puVar6[2];
            *(uint *)(uVar31 + 8) = uVar33;
            if (uVar33 != 0) {
              *(uint *)(uVar33 + 0xc) = puVar6[3];
            }
            uVar8 = uVar8 + (uVar16 & 0xfffffffc);
            puVar6[1] = puVar6[1] & 3 | uVar8;
            *puVar32 = uVar8;
          }
          uVar8 = puVar6[1];
          uVar31 = uVar8 & 0xfffffffc;
          uVar16 = uVar8;
          if (uVar31 < 0x10) goto LAB_0ca56cec;
          uVar16 = uVar8 << 0x1f;
          if ((int)uVar16 < 0) goto LAB_0ca56cf8;
          if (uVar31 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar10 = iVar12 + 0x2c;
          }
          else {
            iVar10 = 0x14c;
            iVar12 = 0x120;
          }
          uVar16 = iVar12 + (int)puVar26;
          uVar38 = CONCAT44(iVar10 + (int)puVar26,puVar6);
          uVar33 = iVar10 + (int)puVar26;
          uVar3 = *(uint *)(uVar16 + 0x34);
          if (*(uint *)(uVar16 + 0x34) == 0) {
            uVar31 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar3;
            uVar16 = *(uint *)(uVar8 + 4);
            if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar31 <= uVar16)) {
              *(uint **)(uVar33 + 8) = puVar6;
              puVar6[2] = uVar8;
              puVar6[3] = uVar33;
              *(uint **)(uVar8 + 0xc) = puVar6;
              goto LAB_0ca56be2;
            }
            uVar16 = *(uint *)(uVar8 + 8);
            uVar33 = uVar8;
            uVar3 = uVar16;
          } while (uVar16 != 0);
        }
        *(uint **)(uVar8 + 8) = puVar6;
        puVar6[2] = uVar16;
        puVar6[3] = uVar8;
LAB_0ca56be2:
        while (puVar13 = (uint *)FUN_0ca42720(puVar26), (int)puVar13 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
          puVar5 = unaff_r6;
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
          unaff_r6 = puVar5;
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar31 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar38 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar10 = (int)uVar38;
          *(int *)(uVar16 + 0x34) = iVar10;
          *(uint *)(iVar10 + 8) = uVar31;
          *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar38 >> 0x20);
        }
        return puVar13;
      }
      if ((int)((uint)*(byte *)((int)puVar13 + 0x29) << 0x19) < 0) {
        FUN_0cb6cae0(puVar24);
LAB_0cb6fa6e:
        cVar36 = (char)puVar13[3];
        goto LAB_0cb6f98a;
      }
LAB_0cb6f98e:
      FUN_0cb60338(puVar13 + 8);
      while (puVar30 = (undefined4 *)FUN_0cb5fca8(puVar13 + 5), puVar30 != (undefined4 *)0x0) {
        FUN_0cbb5f4c(*puVar30);
        FUN_0cbb5f4c(puVar30 + -2);
      }
      if ((char)puVar13[3] != '\x01') {
        if ((char)puVar13[3] != -0x3e) {
          FUN_0cb6f2e8(puVar13,uVar16 << 8 | 1);
          if (puVar24 == (undefined4 *)0x0) goto LAB_0cb6f9de;
LAB_0cb6f9d2:
          if (uVar16 == 0xff) {
LAB_0cb6f9d6:
            FUN_0cb6fccc(puVar13,2);
          }
          goto LAB_0cb6f9de;
        }
LAB_0cb6fa76:
        if (-1 < (int)((uint)*(ushort *)(uVar8 + 0x24) << 0x12)) {
LAB_0cb6fa7e:
          if (*(int *)(uVar8 + 0x14) != 0) {
            FUN_0cbb5f4c();
            *(undefined4 *)(uVar8 + 0x14) = 0;
          }
        }
        FUN_0cb6f2e8(puVar13,uVar16 << 8 | 1);
        if (puVar24 != (undefined4 *)0x0) goto LAB_0cb6f9d2;
LAB_0cb6faa0:
        FUN_0cb66ef0(puVar13,0x2cd1f3a8);
        goto LAB_0cb6f9ec;
      }
      FUN_0cbb5f4c(puVar13[0xc]);
      puVar13[0xc] = 0;
      *(undefined1 *)((int)puVar13 + 0x2e) = 0;
      if (puVar24 == (undefined4 *)0x0) {
        FUN_0cb70c54(puVar13);
        if (((char)puVar13[3] != '\x01') && ((char)puVar13[3] == -0x3e)) goto LAB_0cb6fa76;
        FUN_0cb6f2e8(puVar13,uVar16 << 8 | 1);
        goto LAB_0cb6f9de;
      }
      if (puVar24[5] != 0) {
        for (puVar30 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar30 != (undefined4 *)0x0;
            puVar30 = (undefined4 *)puVar30[-2]) {
          if (((puVar24 == (undefined4 *)*puVar30) && (*(char *)(puVar30 + 3) == '\x01')) &&
             (((int)((uint)*(byte *)((int)puVar30 + 0x29) << 0x1e) < 0 &&
              ((*(char *)(puVar30 + 0xb) == '\0' && (puVar30[0xc] != 0)))))) goto LAB_0cb6faf8;
        }
        FUN_0cb60338(puVar24 + 5);
      }
LAB_0cb6faf8:
      FUN_0cb70c54(puVar13);
      if (((char)puVar13[10] == '\0') || (-1 < (int)((uint)*(byte *)((int)puVar13 + 0x29) << 0x1a)))
      {
        cVar36 = (char)puVar13[3];
        if (cVar36 == '\x01') {
          for (puVar30 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar30 != (undefined4 *)0x0;
              puVar30 = (undefined4 *)puVar30[-2]) {
            if (((puVar24 == (undefined4 *)*puVar30) && (*(char *)(puVar30 + 3) == '\x01')) &&
               (*(char *)((int)puVar30 + 0x29) == '\a')) {
              FUN_0cb5f1e4(0x2cd1f4e4);
              FUN_0cb6f4bc(puVar30);
              cVar36 = (char)puVar13[3];
              goto LAB_0cb6fb0a;
            }
          }
LAB_0cb6fb0e:
          FUN_0cb6f2e8(puVar13,uVar16 << 8 | 1);
          goto LAB_0cb6f9d2;
        }
LAB_0cb6fb0a:
        if (cVar36 != -0x3e) goto LAB_0cb6fb0e;
        if (-1 < (int)((uint)*(ushort *)(uVar8 + 0x24) << 0x12)) goto LAB_0cb6fa7e;
        FUN_0cb6f2e8(puVar13,uVar16 << 8 | 1);
        if (uVar16 != 0xff) goto LAB_0cb6faa0;
        goto LAB_0cb6f9d6;
      }
      FUN_0cb5fc0c(*piRam2014f51c + 0x10,puVar13);
      FUN_0cb6f4bc(puVar13);
      uVar16 = iRam200f7ee8 << 0x1e;
      if (-1 < (int)uVar16) {
        return puVar13;
      }
      pbVar9 = (byte *)FUN_0cb5f1a4();
      bVar18 = (byte)puVar13[3];
      uVar31 = *puVar13;
      uVar8 = puVar13[1];
      if (bVar18 == 2) {
        FUN_0ca4ee80(pbVar9,0x2cd1d814);
      }
      else if (bVar18 < 3) {
        if (bVar18 == 0) {
          FUN_0ca4ee80(pbVar9,0x2cd1d80c);
        }
        else {
          FUN_0ca4ee80(pbVar9,0x2cd1d7fc);
        }
      }
      else if (bVar18 == 0xc2) {
        FUN_0ca4ee80(pbVar9,0x2cd1d804);
      }
      else if (bVar18 == 0xc3) {
        FUN_0ca4ee80(pbVar9,0x2cd409c0);
        if (*(char *)((int)puVar13 + 0xd) != '\0') {
          iVar10 = func_0x0cbbb1f8(pbVar9);
          FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d81c,*(undefined1 *)((int)puVar13 + 0xd));
        }
      }
      else {
        iVar10 = func_0x0cbbb1f8();
        FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d830,(char)puVar13[3]);
      }
      iVar10 = func_0x0cbbb1f8(pbVar9);
      FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d840,0x2cd1f4d8,puVar13);
      if (uVar31 != 0) {
        FUN_0ca4ee80(pbVar9,0x2cd1d850);
        FUN_0cb637c4(pbVar9,0x2cd1d85c,uVar31 + 100);
        FUN_0ca4ee80(pbVar9,0x2cbefbd8);
      }
      iVar10 = func_0x0cbbb1f8(pbVar9);
      FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d868,uVar8);
      if (uVar8 != 0) {
        uVar31 = (uint)*(byte *)(uVar8 + 0x4e);
        if ((int)(uVar31 << 0x1e) < 0) {
          FUN_0ca4ee80(pbVar9,0x2cd1d87c);
          uVar31 = (uint)*(byte *)(uVar8 + 0x4e);
        }
        if ((int)(uVar31 << 0x1d) < 0) {
          FUN_0cb637c4(pbVar9,0x2cd1d85c,uVar8 + 0x38);
          uVar31 = (uint)*(byte *)(uVar8 + 0x4e);
        }
        if ((int)(uVar31 << 0x1f) < 0) {
          FUN_0cb637c4(pbVar9,0x2cd1d884,uVar8 + 0x40);
        }
      }
      FUN_0ca4ee80(pbVar9,0x2cbefbd8);
      iVar10 = func_0x0cbbb1f8(pbVar9);
      FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d88c,(short)puVar13[2]);
      if (((char)puVar13[3] == '\x01') || ((char)puVar13[3] == -0x3e)) {
        iVar10 = func_0x0cbbb1f8(pbVar9);
        FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d89c,(short)puVar13[4]);
        if (((char)puVar13[3] == '\x01') || ((char)puVar13[3] == -0x3e)) {
          iVar10 = func_0x0cbbb1f8(pbVar9);
          uVar17 = FUN_0cb5fba0(puVar13 + 5);
          FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d8ac,uVar17);
          if ((int)((uint)*(byte *)((int)puVar13 + 0x2a) << 0x1d) < 0) {
            uVar17 = 0x2cd1d8b8;
          }
          else {
            uVar17 = 0x2cbefbd8;
          }
          FUN_0ca4ee80(pbVar9,uVar17);
          if (puVar13[8] != 0) {
            FUN_0ca4ee80(pbVar9,0x2cd1d8c8);
          }
          uVar8 = (uint)*(byte *)((int)puVar13 + 0x2a);
          if ((int)(uVar8 << 0x1f) < 0) {
            FUN_0ca4ee80(pbVar9,0x2cd1d8d0);
            uVar8 = (uint)*(byte *)((int)puVar13 + 0x2a);
          }
          if ((int)(uVar8 << 0x1c) < 0) {
            FUN_0ca4ee80(pbVar9,0x2cd1d8dc);
            uVar8 = (uint)*(byte *)((int)puVar13 + 0x2a);
          }
          if ((int)(uVar8 << 0x1b) < 0) {
            FUN_0ca4ee80(pbVar9,0x2cd1d8e8);
            uVar8 = (uint)*(byte *)((int)puVar13 + 0x2a);
          }
          if ((int)(uVar8 << 0x1e) < 0) {
            uVar17 = 0x2cd1d900;
          }
          else {
            uVar17 = 0x2cd1d90c;
          }
          FUN_0ca4ee80(pbVar9,uVar17);
          iVar10 = func_0x0cbbb1f8(pbVar9);
          FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d920,(char)puVar13[10]);
          bVar18 = *(byte *)((int)puVar13 + 0x29);
          if (bVar18 == 0x41) {
            FUN_0ca4ee80(pbVar9,0x2cd1d934);
          }
          else if (bVar18 < 0x42) {
            if (bVar18 == 2) {
              FUN_0ca4ee80(pbVar9,0x2cd1d944);
            }
            else if (bVar18 == 6) {
              FUN_0ca4ee80(pbVar9,0x2cd1d97c);
            }
            else if (bVar18 == 0) {
              FUN_0ca4ee80(pbVar9,0x2cd1d92c);
            }
            else {
LAB_0cb63bd8:
              iVar10 = func_0x0cbbb1f8(pbVar9);
              FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d994,*(undefined1 *)((int)puVar13 + 0x29));
            }
          }
          else if (bVar18 == 0x83) {
            FUN_0ca4ee80(pbVar9,0x2cd1d954);
          }
          else if (bVar18 == 0xa4) {
            FUN_0ca4ee80(pbVar9,0x2cd1d96c);
          }
          else {
            if (bVar18 != 0x65) goto LAB_0cb63bd8;
            FUN_0ca4ee80(pbVar9,0x2cd1d960);
          }
          if (*(char *)((int)puVar13 + 0x2b) != '\0') {
            iVar10 = func_0x0cbbb1f8(pbVar9);
            FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d9a4,*(undefined1 *)((int)puVar13 + 0x2b));
          }
          if ((char)puVar13[3] == '\x01') {
            FUN_0ca4ee80(pbVar9,0x2cd1d9b0);
            switch((char)puVar13[0xb]) {
            case '\0':
              FUN_0ca4ee80(pbVar9,0x2cd1d9bc);
              break;
            case '\x01':
              FUN_0ca4ee80(pbVar9,0x2cd1d9c4);
              break;
            case '\x02':
              FUN_0ca4ee80(pbVar9,0x2cd1f2e8);
              break;
            case '\x03':
              FUN_0ca4ee80(pbVar9,0x2cd1d9cc);
              break;
            default:
              iVar10 = func_0x0cbbb1f8(pbVar9);
              FUN_0ca468b8(pbVar9 + iVar10,0x2cd1d9d4,(char)puVar13[0xb]);
            }
            FUN_0ca4ee80(pbVar9,0x2cbefbd8);
          }
        }
      }
      uStack_28 = uVar16;
      uVar16 = func_0x0cbbb1f8(pbVar9);
      if (uVar16 == 0) {
        return (uint *)0x0;
      }
      FUN_0cbb5f88(piRam2014cedc);
      FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1d9dc);
      pbVar7 = (byte *)func_0x0cbbb1f8(0x2014cee0);
      uVar8 = 0xa0U - (int)pbVar7;
      if (uVar16 <= 0xa0U - (int)pbVar7) {
        uVar8 = uVar16;
      }
      bVar18 = *pbVar9;
      pbVar29 = pbVar9;
      if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
      bVar2 = false;
      in_r12 = pbVar29 + uVar8;
      pbVar23 = pbVar29;
      do {
        while( true ) {
          bVar18 = *pbVar23;
          pbVar9 = pbVar23 + 1;
          if ((bVar18 != 0xd) && (bVar18 != 10)) break;
          bVar2 = true;
          pbVar23 = pbVar9;
          if (pbVar9 == in_r12) goto LAB_0cb5f9c0;
        }
        if (bVar2) {
          pbVar9 = pbVar23;
          if (pbVar29 + (uVar8 - 0x10000) == pbVar23) {
            if (uVar16 != uVar8) {
              pbVar22 = pbVar29 + uVar8;
              in_r12 = (byte *)(uVar8 - (int)pbVar22);
              pbVar9 = pbVar22;
              goto LAB_0cb5fa9a;
            }
            if (bVar18 == 0xd) goto LAB_0cb5fada;
            goto LAB_0cb5fa4c;
          }
          break;
        }
        pbVar23 = pbVar9;
      } while (pbVar9 != in_r12);
LAB_0cb5f9c0:
      bVar18 = *pbVar9;
      uVar16 = uVar16 - ((int)pbVar9 - (int)pbVar29);
      goto LAB_0cb5f9ca;
    }
  }
LAB_0cb6e146:
  cVar36 = *(char *)((int)param_1 + 0x121);
  if (cVar36 == '\x03') {
LAB_0cb6e174:
    *(undefined1 *)((int)param_1 + 0x121) = 0;
  }
  else if (cVar36 == '\x04') {
    *(undefined1 *)((int)param_1 + 0x121) = 2;
  }
  else if (cVar36 == '\x01') goto LAB_0cb6e174;
  bVar18 = *(byte *)((int)param_1 + 0x121);
  uVar16 = (uint)bVar18;
  bVar1 = (byte)param_1[0x48];
  puVar13 = (uint *)FUN_0cb66780();
  if (0x3f < uVar16) {
    return puVar13;
  }
  piVar27 = *(int **)(*piRam2014f51c + 0x10);
  piVar4 = piVar27;
  if (piVar27 != (int *)0x0) {
    do {
      if ((((char)piVar4[3] == -0x3e) && (*(char *)((int)piVar4 + 0x29) == '\x06')) &&
         ((uint *)*piVar4 == param_1)) {
        if (uVar16 != 0) goto FUN_0cb6bbb4;
        *(undefined1 *)((int)piVar4 + 0x29) = 0x41;
        iVar10 = FUN_0cb6224c(param_1,0x2043);
        if (iVar10 != 0) {
          param_1 = (uint *)*piVar4;
          iVar10 = piVar4[1];
          puVar24 = (undefined4 *)param_1[0x4f];
          if (puVar24 != (undefined4 *)0x0) {
            param_1[0x4f] = 0;
            goto LAB_0cb6c188;
          }
          puVar24 = (undefined4 *)FUN_0cbb5f3c(0x1b);
          puVar24[2] = 0;
          puVar24[5] = 0;
          *puVar24 = 0;
          puVar24[1] = 0;
          puVar24[3] = 0;
          puVar24[4] = 0;
          *(undefined4 *)((int)puVar24 + 0x17) = 0;
          *(undefined1 *)((int)puVar24 + 9) = 1;
          if ((iVar10 != 0) && (-1 < (int)((uint)*(ushort *)(iVar10 + 0x50) << 0x17))) {
            uVar16 = param_1[0x14];
            puVar30 = (undefined4 *)(iVar10 + 0x38);
            goto joined_r0x0cb6c634;
          }
          uVar8 = 0;
          uVar19 = 0x28;
          uVar33 = 0x18;
          uVar31 = (uint)*(byte *)((int)puVar24 + 9);
          *(undefined1 *)puVar24 = 1;
          uVar16 = 0;
          goto LAB_0cb6c578;
        }
        param_1 = (uint *)*piVar4;
        iVar10 = piVar4[1];
        puVar24 = (undefined4 *)FUN_0cbb5f3c(0x1a);
        *puVar24 = 0;
        puVar24[1] = 0;
        puVar24[2] = 0;
        puVar24[3] = 0;
        puVar24[4] = 0;
        puVar24[5] = 0;
        *(ushort *)(puVar24 + 6) = (ushort)bVar18;
        puVar21 = (undefined1 *)param_1[0x4f];
        if ((puVar21 == (undefined1 *)0x0) || (-1 < (int)((uint)(byte)puVar21[9] << 0x1f))) {
          if ((iVar10 == 0) || ((int)((uint)*(ushort *)(iVar10 + 0x50) << 0x17) < 0)) {
            uVar19 = 500;
            *(undefined1 *)(puVar24 + 1) = 1;
            *(undefined4 *)((int)puVar24 + 0xe) = 0x280018;
          }
          else {
            *(undefined4 *)((int)puVar24 + 6) = *(undefined4 *)(iVar10 + 0x40);
            *(undefined2 *)((int)puVar24 + 10) = *(undefined2 *)(iVar10 + 0x44);
            *(undefined1 *)((int)puVar24 + 5) = *(undefined1 *)(iVar10 + 0x46);
            *(undefined2 *)((int)puVar24 + 0xe) = *(undefined2 *)(iVar10 + 0x48);
            uVar19 = (*(short *)(iVar10 + 0x4a) + 0x16) * 2;
            if (uVar19 < 500) {
              uVar19 = 500;
            }
            *(short *)(puVar24 + 4) = *(short *)(iVar10 + 0x4a);
          }
          *(ushort *)(puVar24 + 5) = uVar19;
          *(undefined2 *)((int)puVar24 + 0x16) = 10;
          *(undefined2 *)(puVar24 + 6) = 10;
          *puVar24 = 0x300030;
        }
        else {
          *(undefined1 *)(puVar24 + 1) = *puVar21;
          *(undefined1 *)((int)puVar24 + 5) = *(undefined1 *)(param_1[0x4f] + 2);
          uVar16 = param_1[0x4f];
          *(undefined4 *)((int)puVar24 + 6) = *(undefined4 *)(uVar16 + 3);
          *(undefined2 *)((int)puVar24 + 10) = *(undefined2 *)(uVar16 + 7);
          *(undefined2 *)puVar24 = *(undefined2 *)(puVar21 + 0xb);
          *(undefined2 *)((int)puVar24 + 2) = *(undefined2 *)(puVar21 + 0xd);
          *(undefined2 *)((int)puVar24 + 0xe) = *(undefined2 *)(puVar21 + 0xf);
          *(undefined2 *)(puVar24 + 4) = *(undefined2 *)(puVar21 + 0x11);
          *(undefined2 *)((int)puVar24 + 0x12) = *(undefined2 *)(puVar21 + 0x13);
          *(undefined2 *)(puVar24 + 5) = *(undefined2 *)(puVar21 + 0x15);
          *(undefined2 *)((int)puVar24 + 0x16) = *(undefined2 *)(puVar21 + 0x17);
          *(undefined2 *)(puVar24 + 6) = *(undefined2 *)(puVar21 + 0x19);
        }
        if ((int)(param_1[0x23] << 8) < 0) {
          cVar36 = '\x01';
        }
        else {
          FUN_0cb60338(param_1 + 3);
          cVar36 = *(char *)((int)param_1 + 0x6a);
          if (cVar36 != '\0') {
            cVar36 = '\x01';
          }
          param_1[0x23] = param_1[0x23] & 0xffe7ffff;
        }
        uVar17 = 0xa10c600d;
        *(char *)(puVar24 + 3) = cVar36;
        goto LAB_0cb6c1ba;
      }
      piVar28 = piVar4 + -2;
      piVar4 = (int *)*piVar28;
    } while ((int *)*piVar28 != (int *)0x0);
    do {
      while (param_1 == (uint *)*piVar27) {
        if (((char)piVar27[3] == -0x3e) || (piVar27 = (int *)piVar27[-2], piVar27 == (int *)0x0))
        goto LAB_0cb6c1ec;
      }
      piVar27 = (int *)piVar27[-2];
    } while (piVar27 != (int *)0x0);
  }
LAB_0cb6c1ec:
  if ((bVar1 & 0x40) == 0) {
    if (uVar16 - 3 < 2) {
      if (*(char *)((int)param_1 + 0x121) == '\x03') {
        *(undefined1 *)((int)param_1 + 0x121) = 0x58;
      }
      else if (*(char *)((int)param_1 + 0x121) == '\x04') {
        *(undefined1 *)((int)param_1 + 0x121) = 0x62;
      }
      puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar11 = 0;
      uStack_28 = 0x7c;
      FUN_0cb6ab18(0,0,puVar11,2);
      puVar21 = (undefined1 *)FUN_0cbb5f3c(1);
      *puVar21 = 0;
      uVar16 = FUN_0cb62bdc(puVar21,0,0x887a00a);
      goto code_r0x0cb62c20;
    }
    puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar11 = 1;
    uStack_28 = 0x7c;
    puVar13 = (uint *)FUN_0cb6ab18(bVar1 & 0x40,bVar1 & 0x40,puVar11,2);
    if ((bVar1 & 0x80) != 0) goto LAB_0cb6c4ac;
    if (uVar16 == 2) goto code_r0x0cb6af98;
    goto FUN_0cb6c228;
  }
  switch(uVar16) {
  case 0:
    iVar10 = FUN_0cb6ba04(piVar27,*(undefined1 *)((int)param_1 + 0x123),0xff);
    if (iVar10 == 0) {
      puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar25 = 0x102;
      goto LAB_0cb6c3f4;
    }
    break;
  case 1:
    puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar11 = 1;
    uStack_28 = 0x7c;
    FUN_0cb6ab18(0,0,puVar11,2);
    goto FUN_0cb6c228;
  case 2:
    iVar10 = FUN_0cb6ba04(piVar27,*(undefined1 *)((int)param_1 + 0x123),(char)param_1[0x4a]);
    if (iVar10 == 0) {
FUN_0cb6bbb4:
      puVar13 = param_1;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(*(undefined1 *)((int)param_1 + 0x121)) {
      case 1:
        puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar11 = 1;
        FUN_0cb6ab18(0,0,puVar11,2);
        puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar11 = 4;
        puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar11,2);
        return puVar13;
      case 2:
code_r0x0cb6af98:
        puVar21 = (undefined1 *)FUN_0cbb5f3c(2);
        *puVar21 = 3;
        puVar21[1] = 0;
        FUN_0cb6ab18(0,0,puVar21,2);
        iVar10 = FUN_0cb698cc(0);
        if ((iVar10 == 0) || (-1 < (int)((uint)*(byte *)(iVar10 + 0x10a) << 0x1b))) {
          puVar21 = (undefined1 *)FUN_0cbb5f3c(2);
          *puVar21 = 0;
          puVar21[1] = 1;
          uVar17 = FUN_0cb62bdc(puVar21,0,0x8af200c);
          FUN_0cb62c20(param_1,uVar17);
        }
        else {
          puVar21 = (undefined1 *)FUN_0cbb5f3c(6);
          *puVar21 = 0;
          puVar21[1] = (char)param_1[0x4d];
          *(undefined2 *)(puVar21 + 2) = *(undefined2 *)((int)param_1 + 0x136);
          *(short *)(puVar21 + 4) = (short)param_1[0x4e];
          uVar17 = FUN_0cb62bdc(puVar21,0,0x89aa042);
          FUN_0cb62c20(param_1,uVar17);
        }
        puVar13 = (uint *)FUN_0cb6a2cc(0);
        if (*(char *)((int)param_1 + 0x121) != '\x02') {
          if (*(char *)((int)param_1 + 0x121) == '\x04') {
            *(undefined1 *)((int)param_1 + 0x121) = 99;
          }
          return puVar13;
        }
        *(undefined1 *)((int)param_1 + 0x121) = 0x50;
        return puVar13;
      case 3:
        *(undefined1 *)((int)param_1 + 0x121) = 0x58;
        puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar11 = 0;
        FUN_0cb6ab18(0,0,puVar11,2);
        puVar21 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar21 = 0;
        uVar16 = FUN_0cb62bdc(puVar21,0,0x887a00a);
        break;
      case 4:
        FUN_0cb6af98(param_1,0);
        if (*(char *)((int)param_1 + 0x121) == '\x03') {
          *(undefined1 *)((int)param_1 + 0x121) = 0x58;
        }
        else if (*(char *)((int)param_1 + 0x121) == '\x04') {
          *(undefined1 *)((int)param_1 + 0x121) = 0x62;
        }
        puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar11 = 0;
        FUN_0cb6ab18(0,0,puVar11,2);
        puVar21 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar21 = 0;
        uVar17 = FUN_0cb62bdc(puVar21,0,0x887a00a);
        puVar13 = (uint *)FUN_0cb62c20(param_1,uVar17);
        *(undefined1 *)((int)param_1 + 0x121) = 0x60;
      default:
        return puVar13;
      }
      goto code_r0x0cb62c20;
    }
    break;
  case 3:
  case 4:
    puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar11 = 0x101;
    uStack_28 = 0x7c;
    puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar11,2);
    if ((bVar1 & 0x80) == 0) {
      if (uVar16 == 4) goto code_r0x0cb6af98;
      goto FUN_0cb6c228;
    }
LAB_0cb6c4ac:
    switch(uVar16) {
    case 0:
      iVar10 = FUN_0cb6ba04(piVar27,0xff,(char)param_1[0x4a]);
      if (iVar10 == 0) {
        puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
        uVar25 = 0x105;
LAB_0cb6c3f4:
        *puVar11 = uVar25;
        uStack_28 = 0x7c;
        puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar11,2);
        return puVar13;
      }
      break;
    case 1:
      goto FUN_0cb6c228;
    case 2:
    case 4:
      puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar25 = 0x104;
      goto LAB_0cb6c230;
    case 3:
      iVar10 = FUN_0cb6ba04(piVar27,*(undefined1 *)((int)param_1 + 0x123),(char)param_1[0x4a]);
      if (iVar10 == 0) goto FUN_0cb6bbb4;
      break;
    default:
      goto LAB_0cb6c242;
    }
    puVar13 = (uint *)FUN_0cb6af98(param_1,1);
    if ((int)(param_1[0x23] << 0x1b) < 0) {
      uStack_28 = 2;
      uVar17 = 0x27ff;
    }
    else {
      if (-1 < (int)(param_1[0x23] << 0x16)) {
        return puVar13;
      }
      uStack_28 = 4;
      uVar17 = 0x7800;
    }
    goto LAB_0cb6c3ac;
  default:
    if ((bVar1 & 0x80) != 0) {
      return puVar13;
    }
FUN_0cb6c228:
    puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
    uVar25 = 4;
LAB_0cb6c230:
    *puVar11 = uVar25;
    uStack_28 = 0x7c;
    puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar11,2);
    return puVar13;
  }
  FUN_0cb6c050(param_1,1);
  puVar13 = (uint *)(param_1[0x23] << 0x1b);
  if ((int)puVar13 < 0) {
    uStack_28 = 1;
    uVar17 = 180000;
  }
  else {
    if (-1 < (int)(param_1[0x23] << 0x16)) {
      return puVar13;
    }
    uStack_28 = 3;
    uVar17 = 30000;
  }
LAB_0cb6c3ac:
  puStack_24 = (uint *)0x0;
  puVar13 = (uint *)FUN_0cb69828(param_1,0x2cd1f3e0,uVar17);
LAB_0cb6c242:
  return puVar13;
LAB_0cb6e0e6:
  puVar13 = (uint *)puVar13[-1];
  if (puVar13 == (uint *)0x0) goto LAB_0cb6e146;
  goto LAB_0cb6e0ec;
  while (pbVar9 = pbVar23, in_r12 + (int)pbVar23 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar23 = pbVar9 + -1;
    if (*pbVar9 == 0x5d) {
      pbVar23 = pbVar22;
      if (pbVar9 + ((uVar8 - 1) - (int)pbVar22) != (byte *)0xffff) {
        pbVar23 = pbVar9;
      }
      break;
    }
  }
  bVar18 = pbVar23[1];
  pbVar23 = pbVar23 + 1;
  if (bVar18 == 0xd) {
LAB_0cb5fada:
    bVar18 = pbVar23[1];
    uVar8 = uVar8 + 1;
    pbVar23 = pbVar23 + 1;
  }
  pbVar9 = pbVar23;
  if (((int)uVar8 < (int)uVar16) && (bVar18 == 10)) {
    pbVar9 = pbVar23 + 1;
    bVar18 = pbVar23[1];
    uVar16 = uVar16 - ((int)pbVar9 - (int)pbVar29);
  }
  else {
LAB_0cb5fa4c:
    uVar16 = uVar16 - ((int)pbVar9 - (int)pbVar29);
  }
LAB_0cb5f9ca:
  if (bVar18 != 0) {
    *pbVar9 = 0;
  }
  uVar8 = (uint)*pbVar29;
  pbVar23 = pbVar29;
  if (uVar8 == 0x2d) {
    do {
      pbVar22 = pbVar23;
      pbVar23 = pbVar22 + 1;
    } while (*pbVar23 == 0x2d);
    pbVar7 = pbVar22 + (int)(pbVar7 + (1 - (int)pbVar29));
    if (3 < (int)pbVar7) goto LAB_0cb5f9fc;
    if (pbVar7 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar7 != iVar10);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar7) goto LAB_0cb5f9fc;
    if (pbVar7 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *pbVar29 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar9[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar29);
  }
  else if (pbVar9[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar29);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar29);
  }
  uRam2014cee0 = 0;
  if (bVar18 != 0) {
    *pbVar9 = bVar18;
  }
  piVar4 = piRam2014cedc;
  if (uVar16 == 0) goto FUN_0cbb5fa0;
  uVar8 = uVar16;
  if (0x9f < uVar16) {
    uVar8 = 0xa0;
  }
  pbVar7 = (byte *)0x0;
  pbVar29 = pbVar9;
  goto LAB_0cb5f994;
joined_r0x0cb6c634:
  if (uVar16 == 0) goto LAB_0cb6c64e;
  iVar12 = FUN_0cb73394(uVar16,puVar30);
  if ((iVar12 != 0) && ((int)((uint)*(byte *)(uVar16 + 8) << 0x1e) < 0)) goto LAB_0cb6c652;
  uVar16 = *(uint *)(uVar16 - 8);
  goto joined_r0x0cb6c634;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar24 = (undefined4 *)param_1[0x18];
  if (puVar24 == puVar30) {
LAB_0cb62370:
    param_1[0x18] = puVar30[-2];
    piStack_30 = (int *)FUN_0cbb5f3c(4);
    *(undefined1 *)piStack_30 = 0;
    *(undefined2 *)((int)piStack_30 + 2) = *(undefined2 *)(puVar30 + 5);
    uStack_2c = 0x2cd1d4d0;
    uStack_28 = 1;
    uVar17 = FUN_0cb60258(piRam2014f51c,0xdac,1,&UNK_0cb628f1);
    *puVar30 = uVar17;
    FUN_0cb615d0(param_1,puVar30);
    puVar24 = (undefined4 *)param_1[0x18];
    *(char *)((int)param_1 + 0x149) = *(char *)((int)param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar24 = (undefined4 *)FUN_0ca40254();
    *puVar24 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar10 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar10) {
    if (iVar10 == 0x7fffffff) {
      iVar10 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar12 = *piRam2014cedc;
    if (iVar12 == iVar10) {
      *piRam2014cedc = iVar10 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar12 == iVar10 && in_r12 == (byte *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar13 = (uint *)FUN_0ca67ffc(piVar4);
  if (-1 < (int)puVar13) {
    return puVar13;
  }
  iVar10 = -(int)puVar13;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar10;
  return (uint *)0xffffffff;
LAB_0cb6c64e:
  puVar30 = (undefined4 *)(iVar10 + 0x40);
LAB_0cb6c652:
  uVar31 = (uint)*(byte *)((int)puVar24 + 9);
  *(undefined4 *)((int)puVar24 + 3) = *puVar30;
  *(undefined2 *)((int)puVar24 + 7) = *(undefined2 *)(puVar30 + 1);
  bVar18 = *(byte *)((int)puVar30 + 6);
  *(undefined1 *)puVar24 = 0;
  *(byte *)((int)puVar24 + 2) = bVar18 & 1;
  uVar33 = (uint)*(ushort *)(iVar10 + 0x48);
  uVar19 = *(ushort *)(iVar10 + 0x4a);
  uVar16 = (uint)(*(ushort *)(iVar10 + 0x48) >> 8);
  uVar8 = (uint)(uVar19 >> 8);
  if ((int)(uVar31 << 0x1f) < 0) {
LAB_0cb6c578:
    uVar15 = (uVar19 + 0x16) * 2;
    if (uVar15 < 500) {
      uVar15 = 500;
    }
    *(char *)((int)puVar24 + 0x15) = (char)uVar15;
    *(char *)((int)puVar24 + 10) = *(char *)((int)puVar24 + 10) + '\x10';
    *(char *)(puVar24 + 4) = (char)uVar16;
    *(char *)((int)puVar24 + 0xf) = (char)uVar33;
    *(char *)((int)puVar24 + 0x12) = (char)uVar8;
    *(char *)((int)puVar24 + 0x11) = (char)uVar19;
    puVar30 = (undefined4 *)((int)puVar24 + 0x1b);
    *(char *)((int)puVar24 + 0x16) = (char)(uVar15 >> 8);
    *(undefined1 *)(puVar24 + 3) = 0;
    *(undefined1 *)((int)puVar24 + 0xb) = 0x30;
    *(undefined1 *)((int)puVar24 + 0xd) = 0x30;
    *(undefined1 *)((int)puVar24 + 0xe) = 0;
    *(undefined4 *)((int)puVar24 + 0x17) = 0;
  }
  else {
    puVar30 = (undefined4 *)((int)puVar24 + 0xb);
  }
  if ((int)(uVar31 << 0x1e) < 0) {
    uVar15 = (uVar19 + 0x16) * 2;
    if (uVar15 < 500) {
      uVar15 = 500;
    }
    puVar30[1] = uVar33 & 0xff | uVar16 << 8 | (uint)(uVar19 & 0xff) << 0x10 | uVar8 << 0x18;
    *(char *)((int)puVar30 + 0xb) = (char)(uVar15 >> 8);
    *(char *)((int)puVar30 + 10) = (char)uVar15;
    puVar30[3] = 0;
    uVar31 = (uint)*(byte *)((int)puVar24 + 9);
    puVar30 = puVar30 + 4;
    *(char *)((int)puVar24 + 10) = *(char *)((int)puVar24 + 10) + '\x10';
  }
  if ((int)(uVar31 << 0x1d) < 0) {
    *(undefined4 *)((int)puVar30 + 10) = 500;
    *puVar30 = 0x4800c0;
    *(undefined2 *)((int)puVar30 + 0xe) = 0;
    puVar30[1] = 0x780048;
    *(char *)((int)puVar24 + 10) = *(char *)((int)puVar24 + 10) + '\x10';
  }
LAB_0cb6c188:
  if ((int)(param_1[0x23] << 8) < 0) {
    cVar36 = '\x01';
  }
  else {
    FUN_0cb60338(param_1 + 3);
    cVar36 = *(char *)((int)param_1 + 0x6a);
    if (cVar36 != '\0') {
      cVar36 = '\x01';
    }
    param_1[0x23] = param_1[0x23] & 0xffe7ffff;
  }
  uVar17 = 0xa5aa2043;
  *(char *)((int)puVar24 + 1) = cVar36;
LAB_0cb6c1ba:
  *(undefined1 *)((int)param_1 + 0x121) = 1;
  uVar16 = FUN_0cb62bdc(puVar24,0,uVar17);
code_r0x0cb62c20:
  FUN_0cb66260(param_1,uVar16,4);
  FUN_0cb5fc0c(param_1 + 0x12,uVar16);
  if (param_1[1] == 0) {
LAB_0cb62cc8:
    puVar13 = (uint *)FUN_0cb62414(param_1,uVar16,0);
    return puVar13;
  }
  uVar19 = *(ushort *)(uVar16 + 0x14);
  if ((int)((uint)*(byte *)(uVar16 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar19 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar19 != 0x1002) && (uVar19 >> 10 != 0x3f)) {
    uVar8 = FUN_0cb6aa60(uVar19);
    bVar18 = *(byte *)((int)param_1 + (uVar8 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar19);
    if (((uint)bVar18 & 1 << (uVar8 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(uVar16 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar19 = *(ushort *)(uVar16 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(uVar16 + 0x16) != -1) {
    if (param_1[0x18] == 0) {
      param_1[0x18] = uVar16;
    }
    puVar24 = (undefined4 *)param_1[0x18];
joined_r0x0cb6230e:
    if (puVar24 == (undefined4 *)0x0) {
      piStack_30 = (int *)0x0;
      puVar13 = (uint *)FUN_0cb66260(param_1,0,1);
      return puVar13;
    }
    if (*(byte *)((int)param_1 + 0x149) == 0) {
      piStack_30 = (int *)(uint)*(byte *)((int)param_1 + 0x149);
      puVar13 = (uint *)FUN_0cb66260(param_1,puVar24,1);
      return puVar13;
    }
    iVar10 = FUN_0cb62104(param_1,puVar24[2],*(undefined1 *)((int)puVar24 + 0x16),
                          *(undefined2 *)(puVar24 + 5));
    if (iVar10 != 0) {
      piStack_30 = (int *)0x0;
      puVar13 = (uint *)FUN_0cb66260(param_1,puVar24,2);
      return puVar13;
    }
    uVar16 = param_1[0x12];
    if (uVar16 != 0) {
      do {
        if (param_1[0x18] == uVar16) break;
        if (*(short *)(uVar16 + 0x14) == 0xc03) {
          piStack_30 = (int *)0x0;
          puVar13 = (uint *)FUN_0cb66260(param_1,puVar24,3);
          return puVar13;
        }
        uVar16 = *(uint *)(uVar16 - 8);
      } while (uVar16 != 0);
    }
    piStack_30 = (int *)0x0;
    FUN_0cb66260(param_1,puVar24,0);
    puVar30 = (undefined4 *)param_1[0x18];
    if ((*(byte *)((int)puVar30 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,uVar16);
  puVar13 = (uint *)FUN_0cb62414(param_1,uVar16,0);
  return puVar13;
}


