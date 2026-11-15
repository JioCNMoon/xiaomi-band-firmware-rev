//  @ 0xc146848  (thumb)

/* WARNING: Instruction at (ram,0x0c1c51c2) overlaps instruction at (ram,0x0c1c51c0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c146848(undefined4 param_1,undefined4 param_2,uint param_3,char *param_4,uint *param_5,
                   uint *param_6,uint *param_7,uint *param_8)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  uint *extraout_r1;
  uint *puVar17;
  byte *pbVar18;
  uint uVar19;
  short *psVar20;
  char cVar21;
  ushort uVar22;
  short sVar23;
  uint *puVar24;
  undefined1 *puVar25;
  uint *puVar26;
  uint *puVar27;
  undefined1 *unaff_r4;
  uint *puVar28;
  uint uVar29;
  uint uVar30;
  uint *puVar31;
  uint uVar32;
  uint **unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint in_r12;
  undefined *puVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  ulonglong uVar38;
  uint *in_stack_00000024;
  undefined1 auStack_190 [8];
  uint auStack_188 [4];
  uint *puStack_178;
  uint *puStack_164;
  undefined8 uStack_34;
  uint *puStack_14;
  
code_r0x0c146848:
  if (param_3 == 0x73) {
code_r0x0c14684c:
    unaff_r7[0xf] = (uint *)param_4;
    unaff_r7[0xb] = (uint *)0x0;
LAB_0c146852:
    uVar30 = unaff_r9[0x81];
    iVar11 = func_0x0c06756c(unaff_r7[0xf]);
    if (iVar11 != 0) {
      uVar30 = FUN_0c142e70(uVar30,2);
      if (uVar30 != 0) {
        *(int *)(uVar30 + 0xc) = iVar11;
        *(uint **)(uVar30 + 0x20) = unaff_r7[0x14];
        unaff_r7[0x14] = (uint *)0x0;
LAB_0c14681c:
        if (unaff_r7[0x11] != (uint *)0x0) {
          iVar11 = func_0x0c06756c();
          *(int *)(uVar30 + 0x14) = iVar11;
          if (iVar11 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(unaff_r4);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x10] != (uint *)0x0) {
          iVar11 = func_0x0c06756c();
          *(int *)(uVar30 + 0x18) = iVar11;
          if (iVar11 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(unaff_r4);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x12] != (uint *)0x0) {
          iVar11 = func_0x0c06756c();
          *(int *)(uVar30 + 0x1c) = iVar11;
          if (iVar11 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(unaff_r4);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0xb] != (uint *)0x0) {
          *(char *)unaff_r7[0xe] = (char)unaff_r7[0xb];
          battery_aod_mode(unaff_r9[0xb1],0x2c659a70,unaff_r7[0xe]);
        }
LAB_0c146726:
        if (unaff_r7[6] != (uint *)0x0) {
          iVar11 = func_0x0c06756c(unaff_r7[6]);
          *(int *)(uVar30 + 0x10) = iVar11;
          if (iVar11 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(unaff_r4);
            return (uint *)0x4;
          }
        }
LAB_0c14657e:
        func_0x0c070790(unaff_r4);
code_r0x0c14658a:
        puVar33 = (undefined *)0xc146591;
        puVar10 = (uint *)FUN_0c142c30();
        if (puVar10 != (uint *)0x0) {
          return (uint *)0x4;
        }
LAB_0c144748:
        if (unaff_r7[10] != (uint *)0x0) {
          return (uint *)0x0;
        }
        if (unaff_r7[7] != (uint *)0x0) {
          return unaff_r7[10];
        }
        bVar2 = *(byte *)unaff_r7[8];
        puVar31 = (uint *)(uint)bVar2;
        if (puVar31 == (uint *)0x0) {
          return (uint *)0x0;
        }
        if (*(char *)unaff_r7[5] != '\0') {
          return unaff_r7[7];
        }
        puVar28 = (uint *)(uint)*(byte *)unaff_r7[8];
        unaff_r7[8] = (uint *)((int)unaff_r7[8] + 1);
        if (unaff_r7[10] == (uint *)0x0) {
          uVar30 = (uint)unaff_r7[10];
        }
        else {
          uVar30 = (uint)*(byte *)unaff_r7[8];
        }
        unaff_r7[0xb] = (uint *)uVar30;
        puVar27 = (uint *)0x0;
        while ((uint *)(uint)**(byte **)((int)puVar27 * 0xc + 0x2c65cb08) != puVar28) {
          puVar27 = (uint *)((int)puVar27 + 1);
          if (puVar27 == (uint *)0xfe) {
            return (uint *)0x2;
          }
        }
        puVar16 = (undefined1 *)0x2c65cb08;
        uVar38 = CONCAT44(0x2c65cb08,puVar10);
        bVar1 = *(byte *)((int)puVar27 * 0xc + 0x2c65cb10);
        if (bVar1 < 2) {
          if ((bVar1 == 0) && (unaff_r11 == (uint *)0x0)) {
            return (uint *)0x10;
          }
          unaff_r7[7] = (uint *)0x0;
        }
        else {
          if ((unaff_r7[10] == (uint *)0x0) && (*(char *)unaff_r7[8] != '\0')) {
            uVar30 = 1;
            unaff_r8 = unaff_r7[8];
          }
          else {
            if (unaff_r8 == (uint *)0x0) {
              return (uint *)0x3;
            }
            puVar16 = (undefined1 *)unaff_r7[5];
            *puVar16 = 1;
            uVar30 = 0;
          }
          unaff_r7[7] = (uint *)uVar30;
          uVar38 = CONCAT44(puVar16,puVar10);
          if (((bVar1 == 3) && (uVar38 = CONCAT44(puVar16,puVar10), (char)*unaff_r8 == '-')) &&
             (uVar38 = CONCAT44(puVar16,puVar10), *(char *)((int)unaff_r8 + 1) != '\0')) {
            puVar33 = (undefined *)0xc144599;
            uVar38 = battery_aod_mode();
          }
        }
        puVar12 = (uint *)(uVar38 >> 0x20);
        puVar10 = (uint *)uVar38;
        cVar5 = (char)unaff_r11;
        switch(puVar28) {
        case (uint *)0x23:
          uVar30 = (uint)unaff_r7[0xb];
          bVar36 = uVar30 == 0x6d;
          if (bVar36) {
            uVar30 = (uint)unaff_r7[9];
          }
          if (bVar36) {
            *(char *)((int)unaff_r10 + 5) = (char)uVar30;
          }
          else {
            unaff_r10[7] = (uint)unaff_r11;
          }
          goto LAB_0c144748;
        case (uint *)0x24:
          uVar30 = (uint)unaff_r7[0xb];
          puVar24 = (uint *)(uVar30 - 0x21);
          bVar35 = (uint *)0x5c < puVar24;
          bVar37 = SBORROW4((int)puVar24,0x5d);
          bVar34 = (int)(uVar30 - 0x7e) < 0;
          bVar36 = puVar24 == (uint *)0x5d;
          puVar17 = (uint *)&UNK_0c144d4c;
          puVar26 = puVar24;
          puVar16 = (undefined1 *)register0x00000054;
          switch(puVar24) {
          case (uint *)0x0:
            goto code_r0x0c1c501a;
          case (uint *)0x1:
          case (uint *)0x3:
          case (uint *)0x4:
          case (uint *)0x5:
          case (uint *)0x6:
          case (uint *)0x7:
          case (uint *)0x8:
          case (uint *)0x9:
          case (uint *)0xa:
          case (uint *)0xb:
          case (uint *)0xc:
          case (uint *)0xd:
          case (uint *)0xe:
          case (uint *)0x19:
          case (uint *)0x1a:
          case (uint *)0x1b:
          case (uint *)0x1c:
          case (uint *)0x1d:
          case (uint *)0x1e:
          case (uint *)0x1f:
          case (uint *)0x3a:
          case (uint *)0x3b:
          case (uint *)0x3c:
          case (uint *)0x3d:
          case (uint *)0x3e:
          case (uint *)0x3f:
          case (uint *)0x5a:
          case (uint *)0x5b:
          case (uint *)0x5c:
            goto code_r0x0c1c4748;
          case (uint *)0x2:
            goto code_r0x0c1c524a;
          case (uint *)0xf:
            goto code_r0x0c1c5252;
          case (uint *)0x10:
            *(undefined2 *)(uVar30 - 0x1d) = 0x4d4c;
            goto code_r0x0c1c525c;
          case (uint *)0x11:
            goto code_r0x0c1c4f78;
          case (uint *)0x12:
            goto code_r0x0c1c5264;
          case (uint *)0x13:
            puVar10 = (uint *)((int)puVar10 + 0x96);
            goto code_r0x0c1c526c;
          case (uint *)0x14:
            goto code_r0x0c1c528a;
          case (uint *)0x15:
            goto code_r0x0c1c540a;
          case (uint *)0x16:
            goto code_r0x0c1c52ae;
          case (uint *)0x17:
            goto code_r0x0c1c52b6;
          case (uint *)0x18:
            goto code_r0x0c1c52e6;
          case (uint *)0x20:
            goto code_r0x0c1c52fc;
          case (uint *)0x21:
            goto code_r0x0c1c5320;
          case (uint *)0x22:
            goto code_r0x0c1c5336;
          case (uint *)0x23:
            goto code_r0x0c1c533e;
          case (uint *)0x24:
            goto code_r0x0c1c5360;
          case (uint *)0x25:
            goto code_r0x0c1c5380;
          case (uint *)0x26:
            goto code_r0x0c1c5396;
          case (uint *)0x27:
            goto code_r0x0c1c53d0;
          case (uint *)0x28:
            goto code_r0x0c1c5282;
          case (uint *)0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (uint *)0x2a:
            goto code_r0x0c1c5424;
          case (uint *)0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (uint *)0x2c:
            goto code_r0x0c1c5442;
          case (uint *)0x2d:
            goto code_r0x0c1c546e;
          case (uint *)0x2e:
            puVar10 = (uint *)((int)puVar10 >> 0x20);
            goto code_r0x0c1c546e;
          case (uint *)0x2f:
            goto code_r0x0c1c549c;
          case (uint *)0x30:
            goto code_r0x0c1c54c2;
          case (uint *)0x31:
            goto code_r0x0c1c5518;
          case (uint *)0x32:
            goto code_r0x0c1c552e;
          case (uint *)0x33:
            goto code_r0x0c1c4f48;
          case (uint *)0x34:
            goto code_r0x0c1c555c;
          case (uint *)0x35:
            uVar38 = CONCAT44(puVar12,(uint)puVar10 >> 0x1c);
            break;
          case (uint *)0x36:
            goto code_r0x0c1c5572;
          case (uint *)0x37:
            puVar27 = (uint *)0x5135300;
            goto code_r0x0c1c5580;
          case (uint *)0x38:
            goto code_r0x0c1c55a0;
          case (uint *)0x39:
            goto code_r0x0c1c55c6;
          case (uint *)0x40:
            goto code_r0x0c1c4ec4;
          case (uint *)0x41:
            puVar10 = (uint *)0xc;
            goto code_r0x0c1c4ecc;
          case (uint *)0x42:
            goto code_r0x0c1c4ef2;
          case (uint *)0x43:
            unaff_r7 = &puStack_14;
            unaff_r8 = (uint *)&UNK_0c144d4c;
            puVar17 = in_stack_00000024;
          case (uint *)0x44:
            unaff_r10 = (uint *)(uint)*(byte *)((int)puVar17 + 0x12);
            puVar31 = puVar10;
            unaff_r9 = puVar12;
code_r0x0c1c4fb8:
            uVar38 = CONCAT44(puVar17 + 2,unaff_r7 + 2);
            break;
          case (uint *)0x45:
            goto code_r0x0c1c4fb8;
          case (uint *)0x46:
            break;
          case (uint *)0x47:
            goto code_r0x0c1c4fde;
          case (uint *)0x48:
            puVar27 = puVar12;
            goto code_r0x0c1c5000;
          case (uint *)0x49:
            goto code_r0x0c1c51f6;
          case (uint *)0x4a:
            goto code_r0x0c1c5022;
          case (uint *)0x4b:
            goto code_r0x0c1c5036;
          case (uint *)0x4c:
            goto code_r0x0c1c5058;
          case (uint *)0x4d:
          case (uint *)0x4e:
            goto code_r0x0c1c5084;
          case (uint *)0x4f:
            goto code_r0x0c1c508c;
          case (uint *)0x50:
            goto code_r0x0c1c5094;
          case (uint *)0x51:
            uVar30 = (uint)puVar10 >> 4;
            goto code_r0x0c1c509e;
          case (uint *)0x52:
            goto code_r0x0c1c50d8;
          case (uint *)0x53:
            goto code_r0x0c1c4f20;
          case (uint *)0x54:
            goto code_r0x0c1c515e;
          case (uint *)0x55:
            goto code_r0x0c1c5182;
          case (uint *)0x56:
            goto code_r0x0c1c519c;
          case (uint *)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (uint *)0x58:
            HintPreloadInstruction(uVar30 + 0x7e5);
            goto code_r0x0c1c51c6;
          case (uint *)0x59:
            goto code_r0x0c1c5226;
          case (uint *)0x5d:
            goto code_r0x0c1c55ce;
          default:
            goto LAB_0c144748;
          }
          unaff_r10 = (uint *)((uint)unaff_r10 & 1);
          unaff_r11 = (uint *)(int)(short)(ushort)puVar17[4];
          func_0x0c1ba580((int)uVar38,(int)(uVar38 >> 0x20));
          puVar26 = (uint *)(int)*(short *)((int)unaff_r7 + 10);
          puVar17 = unaff_r7[0xe];
          puVar28 = puVar24;
          if (unaff_r10 == (uint *)0x0) {
            if ((int)unaff_r8 < (int)puVar26) {
              return (uint *)0x0;
            }
            if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
              return (uint *)0x0;
            }
          }
          else {
            bVar37 = SBORROW4((int)puVar26,(int)unaff_r8);
            bVar34 = (int)puVar26 - (int)unaff_r8 < 0;
            bVar36 = puVar26 == unaff_r8;
code_r0x0c1c5058:
            if (!bVar36 && bVar34 == bVar37) {
              return (uint *)0x1;
            }
            if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
              return (uint *)0x1;
            }
          }
          puVar12 = (uint *)(int)(short)unaff_r7[2];
          puVar27 = (uint *)((int)puVar12 - (int)unaff_r9);
          puVar24 = puVar26;
          if ((int)((int)puVar12 + (int)unaff_r11) <= (int)unaff_r9) {
code_r0x0c1c5000:
            if ((int)(short)unaff_r7[3] - (int)unaff_r11 < (int)((int)unaff_r9 + (int)puVar28))
            goto code_r0x0c1c5010;
code_r0x0c1c5024:
            uVar38 = CONCAT44(puVar27,puVar31);
            if (unaff_r10 == (uint *)0x0) {
              if ((int)puVar28 < (int)puVar27) {
code_r0x0c1c4fde:
                return (uint *)0x0;
              }
              if (-1 < (int)puVar27) {
code_r0x0c1c5036:
                func_0x0c066740((int)uVar38,(int)(uVar38 >> 0x20));
              }
              puVar10 = (uint *)(((int)(short)unaff_r7[3] - (int)unaff_r9) + 1);
              if ((int)puVar10 < 1) {
                return (uint *)0x0;
              }
              if ((int)puVar28 <= (int)puVar10) {
                if (puVar27 != (uint *)0x0) {
                  return (uint *)0x2;
                }
                if (puVar10 != puVar28) {
                  return (uint *)0x2;
                }
                return (uint *)0x1;
              }
              uVar30 = (int)puVar28 - (int)puVar10;
            }
            else {
              puVar10 = (uint *)((uint)puVar27 & ~((int)puVar27 >> 0x1f));
              if ((int)puVar28 < (int)puVar10) {
                return (uint *)0x2;
              }
code_r0x0c1c5084:
code_r0x0c1c508c:
              uVar30 = (int)puVar28 - (int)puVar10;
              if ((int)uVar30 < 0) {
                return (uint *)0x2;
              }
            }
            puVar31 = (uint *)((int)puVar10 + (int)puVar31);
            goto code_r0x0c1c5050;
          }
code_r0x0c1c5010:
          bVar37 = SBORROW4((int)unaff_r8,(int)puVar24 + (int)unaff_r11);
          bVar34 = (int)unaff_r8 - (int)((int)puVar24 + (int)unaff_r11) < 0;
          in_r12 = (uint)*(short *)((int)unaff_r7 + 0xe);
code_r0x0c1c501a:
          if (bVar34 == bVar37) {
            puVar10 = (uint *)(in_r12 - (int)unaff_r11);
            bVar37 = SBORROW4((int)unaff_r8,(int)puVar10);
            bVar34 = (int)unaff_r8 - (int)puVar10 < 0;
            bVar36 = unaff_r8 == puVar10;
code_r0x0c1c5022:
            if (bVar36 || bVar34 != bVar37) goto code_r0x0c1c5024;
          }
code_r0x0c1c5094:
          unaff_r8 = (uint *)((uint)unaff_r8 & 0xffff);
          uVar30 = (uint)puVar24 & 0xffff;
          unaff_r9 = (uint *)((int)unaff_r8 - uVar30);
code_r0x0c1c509e:
          iVar7 = (int)(short)unaff_r9;
          iVar11 = uVar30 - 1;
          if ((int)unaff_r11 <= iVar7) {
            iVar11 = iVar11 - in_r12;
          }
          sVar23 = (short)iVar11;
          if ((int)unaff_r11 <= iVar7) {
            in_r12 = ((uint)unaff_r9 & 0xffff) + iVar11;
          }
          puVar17 = (uint *)puVar17[5];
          if (iVar7 < (int)unaff_r11) {
            sVar23 = sVar23 - (short)unaff_r8;
          }
          iVar11 = ((ushort)unaff_r7[3] + 1) - (int)puVar12;
          uVar38 = CONCAT44(unaff_r11,iVar11) & 0xffffffffffff;
          if (iVar7 < (int)unaff_r11) {
            in_r12 = (uint)(short)(sVar23 + (short)unaff_r11);
          }
          else {
            in_r12 = in_r12 + ((uint)unaff_r11 & 0xffff);
            uVar38 = CONCAT44(unaff_r11,iVar11) & 0xffffffffffff;
          }
code_r0x0c1c50d8:
          iVar7 = (int)(short)in_r12;
          puVar10 = puVar17 + 3;
          uVar22 = *(ushort *)(*puVar10 + iVar7 * 2);
          sVar23 = *(short *)(puVar17[2] + iVar7 * 2);
          iVar11 = puVar17[1] + (uint)uVar22;
          sVar4 = (short)(uVar38 >> 0x20);
          uVar3 = (((short)uVar38 + (short)puVar27) - sVar4) + sVar23;
          puVar17 = (uint *)(int)(short)uVar3;
          unaff_r8 = (uint *)(int)(short)(*(short *)(*puVar10 + (iVar7 + 1) * 2) - uVar22);
          unaff_r7[1] = (uint *)(uint)uVar3;
          puVar27 = (uint *)(int)(short)((sVar4 + (short)puVar27 + -1) - sVar23);
          unaff_r11 = puVar17;
          if (unaff_r10 != (uint *)0x0) {
            puVar10 = (uint *)((int)unaff_r8 + iVar11 + -1);
            for (unaff_r10 = puVar27;
                (int)(short)((short)puVar27 - (short)unaff_r10) < (int)unaff_r8;
                unaff_r10 = (uint *)((int)unaff_r10 + -1)) {
              unaff_r9 = (uint *)((int)puVar10 + -1);
              puVar12 = (uint *)(uint)(byte)~(byte)*puVar10;
              if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar28)) {
                cVar5 = *(char *)((int)puVar31 + (int)unaff_r11);
                *unaff_r7 = puVar12;
                cVar5 = func_0x0c1c04e8(puVar12,cVar5);
                puVar12 = *unaff_r7;
                *(char *)((int)puVar31 + (int)unaff_r11) = cVar5;
              }
code_r0x0c1c51f6:
              if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar28)) {
                cVar5 = func_0x0c1c04e8(puVar12,*(char *)((int)puVar31 + (int)unaff_r10));
                *(char *)((int)puVar31 + (int)unaff_r10) = cVar5;
              }
              unaff_r11 = (uint *)((int)unaff_r11 + 1);
              puVar10 = unaff_r9;
            }
            puVar10 = (uint *)((int)puVar27 + 1);
            if ((int)puVar28 <= (int)puVar27 + 1) {
              puVar10 = puVar28;
            }
            uVar19 = (uint)puVar10 & ~((int)puVar10 >> 0x1f);
            if ((int)puVar17 < (int)puVar28) {
              if ((int)puVar17 < (int)uVar19) {
code_r0x0c1c5222:
                uVar30 = 0;
              }
              else {
                uVar30 = (uint)(short)((short)unaff_r7[1] - (short)uVar19);
              }
            }
            else {
              if ((int)puVar28 < (int)uVar19) goto code_r0x0c1c5222;
              uVar30 = (uint)(short)((short)puVar28 - (short)uVar19);
            }
            puVar31 = (uint *)((int)puVar31 + uVar19);
code_r0x0c1c5050:
            func_0x0c066740(puVar31,uVar30);
            return (uint *)0x2;
          }
          unaff_r9 = (uint *)(iVar11 + (int)unaff_r8);
          unaff_r10 = puVar27;
          while( true ) {
            puVar10 = (uint *)(int)(short)((short)puVar27 - (short)unaff_r10);
            bVar37 = SBORROW4((int)unaff_r8,(int)puVar10);
            bVar34 = (int)unaff_r8 - (int)puVar10 < 0;
            bVar36 = unaff_r8 == puVar10;
code_r0x0c1c515e:
            if (bVar36 || bVar34 != bVar37) break;
            unaff_r9 = (uint *)((int)unaff_r9 + -1);
            puVar24 = (uint *)(uint)*(byte *)unaff_r9;
            puVar12 = puVar17;
            if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar28)) {
code_r0x0c1c519c:
              puVar12 = puVar17;
              cVar5 = *(char *)((int)puVar31 + (int)unaff_r11);
              unaff_r7[1] = puVar24;
              cVar5 = func_0x0c1c04e8(puVar24,cVar5);
              puVar24 = unaff_r7[1];
              *(char *)((int)puVar31 + (int)unaff_r11) = cVar5;
            }
            if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar28)) {
              cVar5 = func_0x0c1c04e8(puVar24,*(char *)((int)puVar31 + (int)unaff_r10));
              *(char *)((int)puVar31 + (int)unaff_r10) = cVar5;
            }
code_r0x0c1c51c6:
            puVar17 = puVar12;
            unaff_r10 = (uint *)((int)unaff_r10 + -1);
            unaff_r11 = (uint *)((int)unaff_r11 + 1);
          }
          if (-1 < (int)unaff_r8) {
            puVar17 = (uint *)((int)puVar17 + (int)unaff_r8);
          }
          if ((int)puVar28 <= (int)puVar17) {
            puVar17 = puVar28;
          }
          uVar30 = (uint)puVar17 & ~((int)puVar17 >> 0x1f);
          func_0x0c066740((char *)((int)puVar31 + uVar30),(int)puVar28 - uVar30);
          puVar12 = (uint *)((int)puVar27 + (1 - (int)unaff_r8));
          bVar37 = SBORROW4((int)puVar12,(int)puVar28);
          bVar34 = (int)puVar12 - (int)puVar28 < 0;
code_r0x0c1c5182:
          if (bVar34 == bVar37) {
            puVar12 = puVar28;
          }
          uVar30 = (uint)puVar12 & ~((int)puVar12 >> 0x1f);
          goto code_r0x0c1c5050;
        default:
          return (uint *)0x2;
        case (uint *)0x2a:
          switch(unaff_r7[0xb]) {
          case (uint *)0x34:
            if (*(int *)(iRam200bdb24 + 0x28) == 0) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x2c];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144739;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x2c] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c14477b;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x2c] = (uint)puVar10;
LAB_0c14477e:
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
              goto LAB_0c144748;
            }
            break;
          default:
            goto LAB_0c144748;
          case (uint *)0x36:
            if (*(int *)(iRam200bdb24 + 0x28) == 0) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x2d];
            if (puVar10 != (uint *)0x0) {
              puVar33 = (undefined *)0xc14479b;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x2d] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = (undefined *)0xc1447ad;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x2d] = (uint)puVar10;
              goto LAB_0c14477e;
            }
            break;
          case (uint *)0x40:
            if ((unaff_r9[0x46] != 0) || (unaff_r9[0x46] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
              while ((puVar10 = (uint *)unaff_r9[0x46], puVar10 != (uint *)0x0 &&
                     ((int)(puVar10[4] << 0x1e) < 0))) {
                unaff_r9[0x46] = *puVar10;
              }
            }
            uVar30 = unaff_r9[0x46];
            if (uVar30 == 0) {
              puVar33 = &UNK_0c144ccf;
              uVar30 = on_create();
              unaff_r9[0x46] = uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
            }
            puVar10 = *(uint **)(uVar30 + 4);
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144ce3;
              puVar10 = (uint *)func_0x0c070790();
              *(undefined4 *)(uVar30 + 4) = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144d33;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              *(uint **)(uVar30 + 4) = puVar10;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
            }
            *(uint *)(uVar30 + 0x10) = *(uint *)(uVar30 + 0x10) | 2;
            goto LAB_0c144748;
          case (uint *)0x42:
            puVar10 = (uint *)unaff_r9[0xa6];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1447bd;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0xa6] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1447dd;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0xa6] = (uint)puVar10;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
            }
            unaff_r9[8] = unaff_r9[8] | 0x40;
            goto LAB_0c144748;
          case (uint *)0x43:
            if (unaff_r9[0x49] != 0) {
              puVar33 = &UNK_0c144805;
              func_0x0c070790();
              unaff_r9[0x49] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c14482f;
              uVar30 = func_0x0c06756c(unaff_r8);
              unaff_r9[0x49] = uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
            }
            puVar10 = (uint *)unaff_r9[0x49];
            if ((puVar10 != (uint *)0x0) && ((char)*puVar10 == '\0')) {
              puVar33 = &UNK_0c144823;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x49] = 0;
            }
            goto LAB_0c144748;
          case (uint *)0x44:
            if (*(int *)(iRam200bdb24 + 0x28) == 0) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x2b];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144873;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x2b] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144887;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x2b] = (uint)puVar10;
              goto LAB_0c14477e;
            }
            break;
          case (uint *)0x45:
            *(char *)((int)unaff_r9 + 0x26) = (char)unaff_r7[9];
            goto LAB_0c144748;
          case (uint *)0x46:
            if (*(int *)(iRam200bdb24 + 0x28) == 0) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x2a];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1448b7;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x2a] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1448cb;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x2a] = (uint)puVar10;
              goto LAB_0c14477e;
            }
            break;
          case (uint *)0x47:
            puVar33 = &UNK_0c144917;
            puVar10 = (uint *)battery_aod_mode();
            goto LAB_0c144748;
          case (uint *)0x48:
            *(char *)(unaff_r9 + 0xa7) = (char)unaff_r7[9];
            goto LAB_0c144748;
          case (uint *)0x49:
            iVar11 = func_0x0c0667a4(unaff_r8,0x2f);
            if (iVar11 == 0) {
              uVar30 = func_0x0c434888(unaff_r8);
            }
            else {
              uVar30 = iVar11 - (int)unaff_r8;
            }
            if (0x19 < uVar30) {
              return (uint *)0x11;
            }
            func_0x0c0675c0(unaff_r7 + 0x14,unaff_r8,uVar30);
            *(undefined1 *)((int)unaff_r7 + uVar30 + 0x50) = 0;
            puVar33 = &UNK_0c1449c3;
            puVar10 = (uint *)battery_brightness_state(unaff_r7 + 0x12,unaff_r7 + 0x14);
            if (puVar10 != (uint *)0x0) {
              return puVar10;
            }
            if ((int)unaff_r7[0x12] < 1) {
              return (uint *)0x4;
            }
            if (iVar11 == 0) {
code_r0x0c144a2e:
              iVar11 = 3600000;
            }
            else {
              bVar2 = *(byte *)(iVar11 + 1);
              if (bVar2 == 0x6d) {
                iVar11 = 60000;
              }
              else if (bVar2 < 0x6e) {
                if (bVar2 != 100) {
                  if (bVar2 != 0x68) goto code_r0x0c1449e2;
                  goto code_r0x0c144a2e;
                }
                iVar11 = 86400000;
              }
              else {
                if (bVar2 != 0x73) {
code_r0x0c1449e2:
                  FUN_0c1409b0();
                  return (uint *)0x4;
                }
                iVar11 = 1000;
              }
            }
            unaff_r10[10] = iVar11 / (int)unaff_r7[0x12];
            puVar10 = (uint *)0x0;
            goto LAB_0c144748;
          case (uint *)0x4a:
            *(char *)((int)unaff_r9 + 0x1e) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x4d:
            if (unaff_r11 == (uint *)0x0) {
              unaff_r9[8] = unaff_r9[8] & 0xffffffdf;
            }
            else {
              if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x10) {
                return (uint *)0xc;
              }
              unaff_r9[8] = unaff_r9[8] | 0x20;
            }
            goto LAB_0c144748;
          case (uint *)0x52:
            puVar33 = &UNK_0c144b4b;
            puVar10 = (uint *)FUN_0c14174c(unaff_r9 + 0x79,unaff_r8,8);
            if (puVar10 != (uint *)0x0) {
              return puVar10;
            }
            if (0x1ff < (int)unaff_r9[0x79]) {
              return (uint *)0x11;
            }
            puVar10 = (uint *)0x0;
            if ((int)unaff_r9[0x79] < 0) {
              return (uint *)0xb;
            }
            goto LAB_0c144748;
          case (uint *)0x56:
            puVar10 = (uint *)unaff_r9[0xaf];
            unaff_r9[8] = unaff_r9[8] | 0x80;
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144bb9;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0xaf] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144bcd;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0xaf] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x58:
            *(char *)(unaff_r9 + 0xae) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x5a:
            *(char *)((int)unaff_r9 + 0x27) = (char)unaff_r7[9];
            goto LAB_0c144748;
          case (uint *)0x63:
            puVar33 = &UNK_0c1447f3;
            puVar10 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x1a,unaff_r8);
            puVar31 = puVar10;
            goto joined_r0x0c146de2;
          case (uint *)0x64:
            puVar10 = (uint *)unaff_r9[0x4a];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144843;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x4a] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144857;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x4a] = (uint)puVar10;
              goto LAB_0c14477e;
            }
            break;
          case (uint *)0x65:
            *(char *)((int)unaff_r9 + 0x26) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x66:
            *(char *)((int)unaff_r9 + 0x2b9) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x67:
            puVar10 = (uint *)unaff_r10[4];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1448db;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r10[4] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144905;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r10[4] = (uint)puVar10;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
            }
            if (1 < *(byte *)((int)unaff_r10 + 0x19)) {
              puVar33 = &UNK_0c1448f7;
              puVar10 = (uint *)battery_aod_mode();
            }
            *(char *)((int)unaff_r10 + 0x19) = '\x01';
            goto LAB_0c144748;
          case (uint *)0x68:
            puVar10 = (uint *)unaff_r10[4];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144923;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r10[4] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144947;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r10[4] = (uint)puVar10;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
            }
            if ((*(byte *)((int)unaff_r10 + 0x19) & 0xfd) != 0) {
              puVar33 = &UNK_0c144959;
              puVar10 = (uint *)battery_aod_mode();
            }
            *(char *)((int)unaff_r10 + 0x19) = '\x02';
            goto LAB_0c144748;
          case (uint *)0x69:
            puVar33 = &UNK_0c144971;
            puVar10 = (uint *)FUN_0c1408e0();
            if (puVar10 != (uint *)0x0) {
              return puVar10;
            }
            uVar30 = (uint)unaff_r7[0x14];
            uVar19 = (uint)unaff_r7[0x15];
            unaff_r9[0x8a] = uVar30;
            unaff_r9[0x8b] = uVar19;
            unaff_r9[0x88] = uVar30;
            unaff_r9[0x89] = uVar19;
            puVar10 = (uint *)0x0;
            goto LAB_0c144748;
          case (uint *)0x6a:
            if ((unaff_r11 != (uint *)0x0) && ((*(uint *)(iRam200bdb24 + 0x10) & 0x4800008) == 0)) {
              return (uint *)0xc;
            }
            *(char *)((int)unaff_r9 + 0x1d) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x6b:
            if (unaff_r11 == (uint *)0x0) {
              unaff_r9[8] = unaff_r9[8] & 0xfffffffd;
            }
            else {
              unaff_r9[8] = unaff_r9[8] | 2;
            }
            goto LAB_0c144748;
          case (uint *)0x6c:
            if (unaff_r11 == (uint *)0x0) {
              unaff_r9[8] = unaff_r9[8] & 0xfffffffb;
            }
            else {
              if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
                return (uint *)0xc;
              }
              unaff_r9[8] = unaff_r9[8] | 4;
            }
            goto LAB_0c144748;
          case (uint *)0x6d:
            if (unaff_r11 == (uint *)0x0) {
              unaff_r9[8] = unaff_r9[8] & 0xfffffff7;
            }
            else {
              if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x1b) {
                return (uint *)0xc;
              }
              unaff_r9[8] = unaff_r9[8] | 8;
            }
            goto LAB_0c144748;
          case (uint *)0x6e:
            if (unaff_r11 == (uint *)0x0) {
              unaff_r9[8] = unaff_r9[8] & 0xfffffffe;
            }
            else {
              unaff_r9[8] = unaff_r9[8] | 1;
            }
            goto LAB_0c144748;
          case (uint *)0x6f:
            if (unaff_r11 != (uint *)0x0) {
              unaff_r9[8] = 0xffffffef;
            }
            goto LAB_0c144748;
          case (uint *)0x71:
            *(char *)(unaff_r9 + 0x6f) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x72:
            *(char *)((int)unaff_r9 + 0x1bb) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x73:
            puVar33 = &UNK_0c144b75;
            puVar10 = (uint *)FUN_0c14174c(unaff_r9 + 0x1c,unaff_r8,10);
            if (puVar10 != (uint *)0x0) {
              return puVar10;
            }
            puVar10 = (uint *)0x0;
            if ((int)(unaff_r9[0x1c] + 1) < 0 != SCARRY4(unaff_r9[0x1c],1)) {
              return (uint *)0xa;
            }
            goto LAB_0c144748;
          case (uint *)0x74:
            puVar10 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1b);
            if (-1 < (int)puVar10) {
              return (uint *)0xc;
            }
            *(char *)((int)unaff_r9 + 0x1bf) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x75:
            *(char *)(unaff_r9 + 0x66) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x76:
            iVar11 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
            if (iVar11 == 0) {
              puVar33 = &UNK_0c144c1b;
              iVar11 = func_0x0c06f4ac();
              puVar10 = (uint *)(iVar11 + 0x138);
              unaff_r10[2] = (uint)puVar10;
            }
            else {
              puVar33 = &UNK_0c144bed;
              puVar31 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c350);
              if (puVar31 == (uint *)0x0) {
                puVar33 = &UNK_0c144bfb;
                puVar10 = (uint *)battery_aod_mode();
              }
              else {
                puVar10 = puVar31;
                if ((char)unaff_r10[3] != '\0') {
                  puVar33 = &UNK_0c144c0b;
                  puVar10 = (uint *)func_0x0c06a1e0(unaff_r10[2]);
                }
                unaff_r10[2] = (uint)puVar31;
                *(char *)(unaff_r10 + 3) = '\x01';
              }
            }
            goto LAB_0c144748;
          case (uint *)0x77:
            puVar10 = (uint *)unaff_r9[0x23];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144c2f;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x23] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144c43;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x23] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x78:
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x69];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c144c5f;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x69] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c144c73;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x69] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x79:
            puVar33 = &UNK_0c144c8d;
            puVar10 = (uint *)FUN_0c1408e0();
            if (puVar10 != (uint *)0x0) {
              return puVar10;
            }
            uVar30 = (uint)unaff_r7[0x15];
            unaff_r9[0x1e] = (uint)unaff_r7[0x14];
            unaff_r9[0x1f] = uVar30;
            puVar10 = (uint *)0x0;
            goto LAB_0c144748;
          case (uint *)0x7a:
            *(char *)((int)unaff_r9 + 0x27) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x7e:
            *(char *)(unaff_r9 + 0xa2) = cVar5;
            goto LAB_0c144748;
          }
          break;
        case (uint *)0x30:
          if (unaff_r7[0xb] == (uint *)0x0) {
            unaff_r9[0x6b] = 1;
          }
          else {
            puVar24 = (uint *)((int)unaff_r7[0xb] - 0x31);
            if (((uint)puVar24 & 0xff) < 9) {
              puVar17 = (uint *)&UNK_0c145614;
              switch(puVar24) {
              case (uint *)0x0:
                *(ushort *)puVar12 = (ushort)puVar27;
                goto code_r0x0c1c5644;
              case (uint *)0x1:
                goto code_r0x0c1c564c;
              case (uint *)0x2:
                goto code_r0x0c1c5656;
              case (uint *)0x3:
                puVar33 = &UNK_0c1c5664;
                goto code_r0x0c1c5662;
              case (uint *)0x4:
              case (uint *)0x5:
              case (uint *)0x6:
              case (uint *)0x7:
code_r0x0c1c4748:
                *(byte *)(unaff_r7 + 0x11) =
                     (byte)puVar17 | (byte)(((uint)*(byte *)(*puVar24 + 0x10) << 0x1c) >> 0x1f);
                unaff_r7[3] = (uint *)((uint)puVar31 & 2);
                if ((bVar2 & 2) != 0) {
                  unaff_r8[2] = *unaff_r8;
                  unaff_r8[3] = unaff_r8[1];
                  uVar22 = (*(ushort *)((int)unaff_r8 + 10) + *(ushort *)((int)unaff_r8 + 0x12)) - 1
                  ;
                  if ((short)*(ushort *)((int)unaff_r8 + 6) <= (short)uVar22) {
                    uVar22 = *(ushort *)((int)unaff_r8 + 6);
                  }
                  *(ushort *)((int)unaff_r8 + 0xe) = uVar22;
                }
                goto code_r0x0c1c47a6;
              case (uint *)0x8:
                goto code_r0x0c1c5676;
              }
            }
          }
          goto LAB_0c144748;
        case (uint *)0x31:
          uVar30 = (uint)unaff_r7[0xb];
          if (uVar30 < 0x34) {
            if (uVar30 < 0x30) {
              if (uVar30 == 0) {
                unaff_r9[0x75] = 1;
              }
            }
            else {
              switch(unaff_r7[0xb]) {
              case (uint *)0x31:
                unaff_r9[0x75] = 5;
                break;
              case (uint *)0x32:
                unaff_r9[0x75] = 6;
                break;
              case (uint *)0x33:
                unaff_r9[0x75] = 7;
                break;
              default:
                unaff_r9[0x75] = 4;
              }
            }
            goto LAB_0c144748;
          }
          if (unaff_r7[0xb] == (uint *)0x41) {
            puVar10 = (uint *)unaff_r9[0x4c];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c14570d;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x4c] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145721;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x4c] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
          }
          else {
            if (unaff_r7[0xb] != (uint *)0x42) goto LAB_0c144748;
            puVar10 = (uint *)unaff_r9[0x4d];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1456bf;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x4d] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1456d3;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x4d] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
          }
          break;
        case (uint *)0x32:
          puVar33 = &UNK_0c145731;
          puVar10 = (uint *)battery_aod_mode();
          goto LAB_0c144748;
        case (uint *)0x33:
          puVar33 = &UNK_0c14573d;
          puVar10 = (uint *)battery_aod_mode();
          goto LAB_0c144748;
        case (uint *)0x34:
          unaff_r9[0x78] = 1;
          goto LAB_0c144748;
        case (uint *)0x36:
          unaff_r9[0x78] = 2;
          goto LAB_0c144748;
        case (uint *)0x3a:
          return (uint *)0xf;
        case (uint *)0x41:
          puVar10 = (uint *)unaff_r9[1];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c145767;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[1] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c14577b;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[1] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x42:
          *(char *)((int)unaff_r9 + 0xff) = cVar5;
          goto LAB_0c144748;
        case (uint *)0x43:
          puVar33 = &UNK_0c14586b;
          iVar11 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
          if (iVar11 == 0) {
            *(char *)((int)unaff_r9 + 0x25) = '\x01';
            unaff_r9[0x10] = 0;
            unaff_r9[0x11] = 0;
            puVar10 = (uint *)0x0;
          }
          else {
            if ((char)*unaff_r8 == '-') {
              return (uint *)0xb;
            }
            iVar11 = alarm_enable_alarm(unaff_r8,unaff_r7 + 0x14,0,unaff_r9 + 0x10);
            if (iVar11 == 1) {
              return (uint *)0x11;
            }
            if ((iVar11 == 2) || (puVar31 = unaff_r7[0x14], unaff_r8 == puVar31)) {
              return (uint *)0xa;
            }
            puVar33 = &UNK_0c145899;
            iVar11 = func_0x0c434888(unaff_r8);
            puVar10 = (uint *)(iVar11 + (int)unaff_r8);
            if (puVar31 != puVar10) {
              return (uint *)0xa;
            }
            *(char *)((int)unaff_r9 + 0x25) = '\0';
          }
          *(char *)(unaff_r9 + 9) = '\x01';
          goto LAB_0c144748;
        case (uint *)0x44:
          puVar10 = (uint *)unaff_r9[0x21];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c145bd1;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x21] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c145be5;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x21] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x45:
          switch(unaff_r7[0xb]) {
          case (uint *)0x0:
            puVar33 = &UNK_0c145d5b;
            puVar10 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4e,unaff_r9 + 0x5e);
            goto LAB_0c144748;
          default:
            return (uint *)0x2;
          case (uint *)0x30:
            puVar10 = (uint *)unaff_r9[0x5d];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1461d1;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x5d] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1461e5;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x5d] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x31:
            puVar10 = (uint *)unaff_r9[0x5f];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1461f7;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x5f] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c14620b;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x5f] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x32:
            puVar10 = (uint *)unaff_r9[0x4b];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c14621d;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x4b] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c146231;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x4b] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x33:
            puVar10 = (uint *)unaff_r9[0x57];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c14624b;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x57] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c14625f;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x57] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x34:
            puVar10 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
            if ((int)puVar10 < 0) {
              *(char *)((int)unaff_r9 + 0x291) = cVar5;
            }
            goto LAB_0c144748;
          case (uint *)0x35:
            puVar10 = (uint *)unaff_r9[0x2f];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146285;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x2f] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c146299;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x2f] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x36:
            puVar10 = (uint *)unaff_r9[0x53];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1462ab;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x53] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1462bf;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x53] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x37:
            puVar10 = (uint *)unaff_r9[0x55];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1462d1;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x55] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1462e5;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x55] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x38:
            *(char *)((int)unaff_r9 + 0x1b7) = cVar5;
            goto LAB_0c144748;
          case (uint *)0x39:
            unaff_r9[0x77] = 1;
            goto LAB_0c144748;
          case (uint *)0x41:
            if (unaff_r11 == (uint *)0x0) {
              unaff_r9[0x90] = unaff_r9[0x90] & 0xfffffffe;
            }
            else {
              unaff_r9[0x90] = unaff_r9[0x90] | 1;
            }
            goto LAB_0c144748;
          case (uint *)0x42:
            if (unaff_r11 == (uint *)0x0) {
              unaff_r9[0x90] = unaff_r9[0x90] & 0xfffffffb;
            }
            else {
              unaff_r9[0x90] = unaff_r9[0x90] | 4;
            }
            goto LAB_0c144748;
          case (uint *)0x43:
            puVar10 = (uint *)unaff_r9[100];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c14634d;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[100] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c146361;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[100] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x44:
            puVar10 = (uint *)unaff_r9[0x65];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146373;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x65] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c146387;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x65] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x45:
            puVar10 = (uint *)unaff_r9[0x68];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146399;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x68] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1463ad;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x68] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x46:
            puVar10 = (uint *)unaff_r9[0x62];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145f01;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x62] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145f15;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x62] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x4f:
            if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
              *(char *)((int)unaff_r9 + 0x296) = cVar5;
            }
            goto LAB_0c144748;
          case (uint *)0x50:
            puVar10 = (uint *)unaff_r9[0x59];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146059;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x59] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c14606d;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x59] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x51:
            *(char *)((int)unaff_r9 + 0x1ba) = '\x01';
            goto LAB_0c144748;
          case (uint *)0x53:
            if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
              *(char *)((int)unaff_r9 + 0x293) = '\x01';
            }
            goto LAB_0c144748;
          case (uint *)0x61:
            puVar10 = (uint *)unaff_r9[0x52];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145d69;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x52] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145d7d;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x52] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x62:
            puVar10 = (uint *)unaff_r9[0x50];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145d8f;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x50] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145da3;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x50] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x63:
            puVar10 = (uint *)unaff_r9[0x5a];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145db5;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x5a] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145dc9;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x5a] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x64:
            puVar10 = (uint *)unaff_r9[0x5c];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145ddb;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x5c] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145def;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x5c] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x65:
            puVar10 = (uint *)unaff_r9[0x5e];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145e01;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x5e] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145e15;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x5e] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x66:
            if (unaff_r9[99] != 0) {
              puVar33 = &UNK_0c145e27;
              func_0x0c070790();
              unaff_r9[99] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145e55;
              uVar30 = func_0x0c06756c(unaff_r8);
              unaff_r9[99] = uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
            }
            puVar10 = (uint *)unaff_r9[99];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145e43;
              puVar10 = (uint *)free_incoming_data(puVar10,0x2c625a16);
              if (puVar10 != (uint *)0x0) {
                return (uint *)0x8;
              }
            }
            goto LAB_0c144748;
          case (uint *)0x67:
            puVar10 = (uint *)unaff_r9[0x54];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145e6b;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x54] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145e7f;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x54] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x68:
            puVar10 = (uint *)unaff_r9[0x60];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145e9b;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x60] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145eaf;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x60] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x69:
            if (unaff_r9[0x61] != 0) {
              func_0x0c070790();
              unaff_r9[0x61] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              uVar30 = func_0x0c06756c(unaff_r8);
              unaff_r9[0x61] = uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
            }
            if (unaff_r9[0x61] != 0) {
              puVar33 = &UNK_0c145eef;
              puVar10 = (uint *)func_0x0c434888();
              if (puVar10 == (uint *)0x20) goto LAB_0c144748;
            }
            return (uint *)0x4;
          case (uint *)0x6a:
            puVar10 = (uint *)unaff_r9[0x56];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145f27;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x56] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145f3b;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x56] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x6b:
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x30];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145f5d;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x30] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145f71;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x30] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x6c:
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x31];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c145f8d;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x31] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c145fa1;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x31] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x6d:
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
              return (uint *)0xc;
            }
            if (unaff_r9[0x32] != 0) {
              func_0x0c070790();
              unaff_r9[0x32] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              uVar30 = func_0x0c06756c(unaff_r8);
              unaff_r9[0x32] = uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
            }
            uVar30 = unaff_r9[0x32];
            goto code_r0x0c145fce;
          case (uint *)0x6e:
            if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
              *(char *)(unaff_r9 + 0xa4) = cVar5;
            }
            goto LAB_0c144748;
          case (uint *)0x6f:
            puVar10 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
            if ((int)puVar10 < 0) {
              *(char *)((int)unaff_r9 + 0x295) = cVar5;
            }
            goto LAB_0c144748;
          case (uint *)0x70:
            puVar10 = (uint *)unaff_r9[0x58];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146033;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x58] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c146047;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x58] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x71:
            *(char *)((int)unaff_r9 + 0x1b9) = '\x01';
            goto LAB_0c144748;
          case (uint *)0x72:
            *(char *)((int)unaff_r9 + 0x2a5) = '\x01';
            goto LAB_0c144748;
          case (uint *)0x73:
            if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
              *(char *)((int)unaff_r9 + 0x292) = '\x01';
            }
            goto LAB_0c144748;
          case (uint *)0x74:
            *(char *)((int)unaff_r9 + 0x24d) = '\x01';
            goto LAB_0c144748;
          case (uint *)0x75:
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x33];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1460df;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x33] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1460f3;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x33] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x76:
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[0x34];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146111;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x34] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c146125;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x34] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x77:
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
              return (uint *)0xc;
            }
            if (unaff_r9[0x35] != 0) {
              func_0x0c070790();
              unaff_r9[0x35] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              uVar30 = func_0x0c06756c(unaff_r8);
              unaff_r9[0x35] = uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
            }
            uVar30 = unaff_r9[0x35];
code_r0x0c145fce:
            puVar33 = &UNK_0c145fd3;
            puVar10 = (uint *)free_incoming_data(uVar30,0x2c65ef27);
            if (puVar10 == (uint *)0x0) {
              return (uint *)0xc;
            }
            goto LAB_0c144748;
          case (uint *)0x78:
            puVar33 = &UNK_0c146177;
            puVar10 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4f,unaff_r9 + 0x5f);
            goto LAB_0c144748;
          case (uint *)0x79:
            puVar10 = (uint *)unaff_r9[0x51];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146185;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x51] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c146199;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x51] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            break;
          case (uint *)0x7a:
            puVar10 = (uint *)unaff_r9[0x5b];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1461ab;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x5b] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1461bf;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x5b] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
          }
          break;
        case (uint *)0x46:
          goto code_r0x0c14640c;
        case (uint *)0x47:
          if (unaff_r7[0xb] != (uint *)0x61) {
            *(char *)(unaff_r9 + 0x6d) = '\x01';
            goto LAB_0c144748;
          }
          puVar10 = (uint *)unaff_r9[0x6a];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c146981;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x6a] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c146995;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x6a] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x48:
          if ((char)*unaff_r8 == '@') {
            uVar30 = func_0x0c434c78((char *)((int)unaff_r8 + 1),0x2c62b0ac);
            unaff_r7[6] = (uint *)uVar30;
            if (uVar30 == 0) {
              iVar11 = func_0x0c06f4ac();
              iVar11 = iVar11 + 0xc4;
            }
            else {
              iVar11 = func_0x0c064ea8((char *)((int)unaff_r8 + 1),0x2c65c306);
              if (iVar11 == 0) {
                puVar33 = &UNK_0c146a59;
                puVar10 = (uint *)battery_aod_mode();
                goto LAB_0c144748;
              }
            }
            puVar33 = &UNK_0c1469fb;
            puVar31 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar11);
            if (puVar31 == (uint *)0x0) {
              uVar30 = (uint)unaff_r7[0x14];
              if (uVar30 == 0) {
                puVar10 = (uint *)0x0;
                if (unaff_r7[6] == (uint *)0x0) goto LAB_0c144748;
              }
              else {
                iVar7 = func_0x0c0669a4(uVar30,0x2c77f9e2);
                unaff_d8 = CONCAT44(unaff_r9 + 0x7f,unaff_r9 + 0x7e);
                while (puVar28 = puVar31, iVar7 != 0) {
                  puVar10 = unaff_r9 + 0x7f;
                  if (unaff_r7[0xb] != (uint *)0x70) {
                    puVar10 = unaff_r9 + 0x7e;
                  }
                  puVar28 = (uint *)read_cb(puVar10);
                  if (puVar28 != (uint *)0x0) break;
                  iVar7 = func_0x0c0669a4(0,0x2c77f9e2);
                }
                puVar33 = &UNK_0c146a2d;
                puVar10 = (uint *)func_0x0c070790(uVar30);
                puVar31 = puVar28;
                if (unaff_r7[6] == (uint *)0x0) goto joined_r0x0c146de2;
              }
            }
            else if (unaff_r7[6] == (uint *)0x0) {
              return puVar31;
            }
            puVar33 = &UNK_0c146a37;
            puVar10 = (uint *)func_0x0c06a1e0(iVar11);
            goto joined_r0x0c146de2;
          }
          if (unaff_r7[0xb] == (uint *)0x70) {
            puVar10 = unaff_r9 + 0x7f;
          }
          else {
            puVar10 = unaff_r9 + 0x7e;
          }
          puVar33 = &UNK_0c146a93;
          puVar10 = (uint *)read_cb(puVar10,unaff_r8);
          puVar31 = puVar10;
          goto joined_r0x0c146de2;
        case (uint *)0x49:
          goto code_r0x0c146aae;
        case (uint *)0x4a:
          *(char *)(unaff_r9 + 0xa0) = cVar5;
          goto LAB_0c144748;
        case (uint *)0x4b:
          puVar33 = &UNK_0c146ae3;
          puVar10 = (uint *)FUN_0c1405dc(unaff_r8);
          if (puVar10 != (uint *)0x0) {
            FUN_0c1409b0();
            return (uint *)0x15;
          }
          goto LAB_0c144748;
        case (uint *)0x4c:
          uVar30 = (uint)unaff_r7[0xb];
          *(char *)((int)unaff_r9 + 0x106) = cVar5;
          if (uVar30 == 0x74) {
            *(char *)((int)unaff_r9 + 0x107) = cVar5;
          }
          goto LAB_0c144748;
        case (uint *)0x4d:
          if (unaff_r11 != (uint *)0x0) {
            battery_aod_mode();
            return (uint *)0x2;
          }
          goto LAB_0c144748;
        case (uint *)0x4e:
          *(char *)((int)unaff_r9 + 0x1b1) = (char)unaff_r7[2];
          goto LAB_0c144748;
        case (uint *)0x4f:
          if (unaff_r7[0xb] == (uint *)0x61) {
            unaff_r9[0xa1] = (uint)unaff_r7[3];
          }
          else {
            if (unaff_r7[0xb] == (uint *)0x62) {
              puVar10 = (uint *)unaff_r9[0x20];
              if (puVar10 != (uint *)0x0) {
                puVar33 = &UNK_0c146bab;
                puVar10 = (uint *)func_0x0c070790();
                unaff_r9[0x20] = 0;
              }
              if (unaff_r8 == (uint *)0x0) break;
              puVar33 = &UNK_0c146bbf;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x20] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
            if (unaff_r7[0xb] != (uint *)0x63) goto code_r0x0c146bfc;
            *(char *)(unaff_r9 + 0xb0) = cVar5 + '\x01';
          }
          goto LAB_0c144748;
        case (uint *)0x50:
          puVar10 = (uint *)unaff_r9[0x22];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c146c99;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x22] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c146cad;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x22] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x51:
          if ((char)*unaff_r8 == '+') {
            unaff_r8 = (uint *)((int)unaff_r8 + 1);
            puVar10 = unaff_r9 + 0x74;
          }
          else if ((char)*unaff_r8 == '-') {
            unaff_r8 = (uint *)((int)unaff_r8 + 1);
            puVar10 = unaff_r9 + 0x73;
          }
          else {
            puVar10 = unaff_r9 + 0x72;
          }
          puVar33 = &UNK_0c146cd7;
          puVar10 = (uint *)read_cb(puVar10,unaff_r8);
          puVar31 = puVar10;
          goto joined_r0x0c146de2;
        case (uint *)0x52:
          *(char *)unaff_r9 = cVar5;
          goto LAB_0c144748;
        case (uint *)0x53:
          *unaff_r10 = (uint)unaff_r11;
          goto LAB_0c144748;
        case (uint *)0x54:
          if ((unaff_r9[0x48] != 0) || (unaff_r9[0x48] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
            while ((puVar31 = (uint *)unaff_r9[0x48], puVar31 != (uint *)0x0 &&
                   ((int)(puVar31[4] << 0x1c) < 0))) {
              unaff_r9[0x48] = *puVar31;
            }
          }
          puVar31 = (uint *)unaff_r9[0x48];
          if ((uint *)unaff_r9[0x48] == (uint *)0x0) {
            puVar33 = &UNK_0c146e07;
            puVar10 = (uint *)on_create();
            unaff_r9[0x48] = (uint)puVar10;
            puVar31 = puVar10;
            if (puVar10 == (uint *)0x0) {
              return (uint *)0xe;
            }
          }
          uVar30 = puVar31[4];
          puVar31[4] = uVar30 | 8;
          if ((char)*unaff_r8 != '\0') {
            if (puVar31[3] != 0) {
              func_0x0c070790();
              puVar31[3] = 0;
            }
            puVar33 = &UNK_0c146e53;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            puVar31[3] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          puVar31[4] = uVar30 | 0x18;
          goto LAB_0c144748;
        case (uint *)0x55:
          puVar10 = (uint *)unaff_r9[0x36];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c146e89;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x36] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c146e9d;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x36] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x56:
          if (unaff_r11 != (uint *)0x0) {
            return (uint *)0x7;
          }
          goto LAB_0c144748;
        case (uint *)0x58:
          puVar10 = (uint *)unaff_r9[0x67];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c147017;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x67] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c14702b;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x67] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x59:
          puVar33 = &UNK_0c147063;
          puVar10 = (uint *)battery_brightness_state(unaff_r9 + 0x28,unaff_r8);
          if (puVar10 != (uint *)0x0) {
            return puVar10;
          }
          puVar10 = (uint *)0x0;
          if (unaff_r9[0x29] == 0) {
            unaff_r9[0x29] = 0x1e;
          }
          goto LAB_0c144748;
        case (uint *)0x5a:
          uVar30 = (uint)unaff_r7[0xb];
          if (uVar30 == 0x62) {
            puVar33 = &UNK_0c1470a1;
            puVar10 = (uint *)battery_brightness_state(unaff_r10 + 0xc,unaff_r8);
            if (puVar10 != (uint *)0x0) {
              return puVar10;
            }
            puVar10 = (uint *)0x0;
            if ((int)unaff_r10[0xc] < 0x12d) {
              if ((int)unaff_r10[0xc] < 1) {
                unaff_r10[0xc] = 0x32;
              }
            }
            else {
              unaff_r10[0xc] = 300;
            }
          }
          else if (uVar30 == 99) {
            *(char *)(unaff_r10 + 0xd) = cVar5;
          }
          else if (uVar30 == 0) {
            *(char *)(unaff_r10 + 0xb) = cVar5;
          }
          goto LAB_0c144748;
        case (uint *)0x61:
          *(char *)((int)unaff_r9 + 0xfe) = cVar5;
          goto LAB_0c144748;
        case (uint *)0x62:
          if (unaff_r7[0xb] == (uint *)0x61) {
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 7) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[5];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1457c5;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[5] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c1457d9;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[5] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
          }
          else {
            if (unaff_r7[0xb] != (uint *)0x62) {
              if ((char)*unaff_r8 == '@') {
                unaff_r8 = (uint *)((int)unaff_r8 + 1);
              }
              else {
                iVar11 = func_0x0c0667a4(unaff_r8,0x3d);
                if (iVar11 != 0) {
                  puVar33 = &UNK_0c145829;
                  puVar10 = (uint *)read_cb(unaff_r9 + 2,unaff_r8);
                  puVar31 = puVar10;
                  goto joined_r0x0c146de2;
                }
              }
              puVar33 = &UNK_0c1457a3;
              puVar10 = (uint *)read_cb(unaff_r9 + 4,unaff_r8);
              puVar31 = puVar10;
              goto joined_r0x0c146de2;
            }
            if (-1 < *(int *)(iRam200bdb24 + 0x10) << 3) {
              return (uint *)0xc;
            }
            puVar10 = (uint *)unaff_r9[6];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c1457f7;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[6] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c14580b;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[6] = (uint)puVar10;
              goto code_r0x0c144bd0;
            }
          }
          break;
        case (uint *)0x63:
          puVar10 = (uint *)unaff_r9[3];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c145847;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[3] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c14585b;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[3] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x64:
          unaff_r7[0x14] = (uint *)0x0;
          unaff_r7[0x12] = (uint *)0x0;
          if (unaff_r7[0xb] == (uint *)0x65) {
            pcVar6 = (char *)func_0x0c0667a4(unaff_r8,0x3d);
            if ((pcVar6 == (char *)0x0) &&
               (pcVar6 = (char *)func_0x0c0667a4(unaff_r8,0x40), pcVar6 == (char *)0x0)) {
              if (unaff_r8 == (uint *)0x0) {
                iVar11 = 0;
              }
              else {
                iVar11 = 0;
                puVar10 = unaff_r8;
code_r0x0c1459b8:
                uVar30 = func_0x0c06756c(puVar10);
                unaff_r7[0x14] = (uint *)uVar30;
                if (uVar30 == 0) {
                  return (uint *)0xe;
                }
              }
              if (unaff_r7[0x14] != (uint *)0x0) {
                uVar30 = func_0x0c434888();
                unaff_r7[0x12] = (uint *)uVar30;
              }
            }
            else {
              puVar10 = (uint *)(pcVar6 + 1);
              iVar11 = (int)pcVar6 - (int)unaff_r8;
              if (*pcVar6 != '@') goto code_r0x0c1459b8;
              iVar7 = func_0x0c434c78(0x2c62b0ac,puVar10);
              if (iVar7 == 0) {
                iVar7 = func_0x0c06f4ac();
                iVar7 = iVar7 + 0xc4;
              }
              else {
                iVar7 = func_0x0c064ea8(puVar10,0x2c65c1cc);
                if (iVar7 == 0) {
                  battery_aod_mode();
                  goto code_r0x0c145968;
                }
              }
              puVar10 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar7);
              iVar8 = func_0x0c06f4ac();
              if (iVar7 != iVar8 + 0xc4) {
                func_0x0c06a1e0(iVar7);
              }
              if (puVar10 != (uint *)0x0) {
                return puVar10;
              }
            }
code_r0x0c145968:
            uVar30 = (uint)unaff_r7[0x14];
            if (uVar30 == 0) {
              puVar33 = &UNK_0c145973;
              puVar10 = (uint *)func_0x0c06756c(0x2c62996e);
              unaff_r7[0x14] = puVar10;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
              unaff_r7[0x12] = (uint *)0x0;
            }
            else {
              puVar10 = (uint *)func_0x0c451f24(uVar30,unaff_r7[0x12]);
              uVar19 = 0;
              func_0x0c070790(uVar30);
              unaff_r7[0x14] = (uint *)0x0;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
              uVar32 = func_0x0c434888(puVar10);
              uVar30 = 0;
              while (uVar30 < uVar32) {
                uVar9 = uVar30 + 1;
                if (((*(char *)((int)puVar10 + uVar30) == '%') &&
                    (in_r12 = (uint)*(byte *)((int)puVar10 + uVar9), in_r12 == 0x32)) &&
                   (in_r12 = (uint)*(byte *)((int)puVar10 + uVar30 + 2), in_r12 == 0x30)) {
                  *(undefined1 *)((int)puVar10 + uVar19) = 0x2b;
                  uVar9 = uVar30 + 3;
                }
                else if (uVar30 != uVar19) {
                  *(char *)((int)puVar10 + uVar19) = *(char *)((int)puVar10 + uVar30);
                }
                uVar19 = uVar19 + 1;
                uVar30 = uVar9;
              }
              *(undefined1 *)((int)puVar10 + uVar19) = 0;
              uVar30 = uVar19 + iVar11 + 2;
              unaff_r7[1] = (uint *)uVar30;
              unaff_r7[4] = (uint *)(uVar19 + iVar11);
              uVar30 = func_0x0c071170(uVar30);
              unaff_r7[6] = (uint *)uVar30;
              if (uVar30 == 0) {
                func_0x0c1235e8(puVar10);
                return (uint *)0xe;
              }
              if (iVar11 == 0) {
                func_0x0c0669b4(uVar30,puVar10);
              }
              else {
                param_5 = unaff_r8;
                param_6 = puVar10;
                FUN_0c13665c(uVar30,unaff_r7[1],0x2c6599d4,iVar11);
                uVar19 = (int)unaff_r7[4] + 1;
              }
              unaff_r7[0x12] = (uint *)uVar19;
              puVar33 = &UNK_0c145a67;
              puVar10 = (uint *)func_0x0c1235e8(puVar10);
              unaff_r7[0x14] = unaff_r7[6];
            }
          }
          else {
            if (((char)*unaff_r8 == '@') && (unaff_r7[0xb] != (uint *)0x72)) {
              unaff_r8 = (uint *)((int)unaff_r8 + 1);
              iVar11 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
              if (iVar11 == 0) {
                iVar11 = func_0x0c06f4ac();
                puVar31 = (uint *)(iVar11 + 0xc4);
code_r0x0c145a98:
                if (unaff_r7[0xb] == (uint *)0x62) {
code_r0x0c145a9e:
                  puVar28 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,puVar31);
code_r0x0c145aae:
                  puVar33 = &UNK_0c145ab3;
                  iVar11 = func_0x0c06f4ac();
                  puVar10 = (uint *)(iVar11 + 0xc4);
                  if (puVar31 != puVar10) {
                    puVar33 = &UNK_0c145abf;
                    puVar10 = (uint *)func_0x0c06a1e0(puVar31);
                  }
                }
                else {
code_r0x0c145ade:
                  if (unaff_r7[0xb] == (uint *)0x66) {
                    if (puVar31 == (uint *)0x0) goto code_r0x0c145ae8;
                    goto code_r0x0c145a9e;
                  }
                  puVar33 = &UNK_0c145b0f;
                  puVar28 = (uint *)quickapp_install_file_recv_progress(unaff_r7 + 0x14,puVar31);
                  puVar10 = unaff_r7[0x14];
                  if (puVar10 != (uint *)0x0) {
                    puVar33 = &UNK_0c145b19;
                    puVar10 = (uint *)func_0x0c434888();
                    unaff_r7[0x12] = puVar10;
                  }
                  if (puVar31 != (uint *)0x0) goto code_r0x0c145aae;
                }
                if (puVar28 != (uint *)0x0) {
                  return puVar28;
                }
                if (unaff_r7[0x14] != (uint *)0x0) goto code_r0x0c145af6;
              }
              else {
                puVar31 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c1cc);
                if (puVar31 != (uint *)0x0) goto code_r0x0c145a98;
                battery_aod_mode();
                if (unaff_r7[0xb] != (uint *)0x62) goto code_r0x0c145ade;
              }
code_r0x0c145ae8:
              puVar33 = &UNK_0c145aef;
              puVar10 = (uint *)func_0x0c06756c(0x2c62996e);
              unaff_r7[0x14] = puVar10;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
            }
            else {
              uVar30 = func_0x0c06756c(unaff_r8);
              unaff_r7[0x14] = (uint *)uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
              puVar33 = &UNK_0c145b3f;
              puVar10 = (uint *)func_0x0c434888();
              unaff_r7[0x12] = puVar10;
            }
code_r0x0c145af6:
            if (unaff_r7[0xb] == (uint *)0x66) {
              *(char *)((int)unaff_r9 + 0x1c3) = '\x01';
            }
          }
          uVar30 = unaff_r9[0x12];
          uVar32 = (uint)unaff_r7[0x14];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar30);
          uVar19 = (uint)unaff_r7[0x12];
          if (uVar30 == 0) {
            unaff_r9[0x12] = uVar32;
            unaff_r9[0x14] = uVar19;
            unaff_r9[0x15] = 0;
          }
          else {
            uVar29 = unaff_r9[0x14];
            uVar9 = func_0x0c071170(uVar29 + uVar19 + 2);
            unaff_r9[0x12] = uVar9;
            if (uVar9 == 0) {
              func_0x0c070790(uVar30);
              func_0x0c070790(uVar32);
              return (uint *)0xe;
            }
            func_0x0c4349f0(uVar9,uVar30,uVar29);
            if (unaff_r7[0xb] == (uint *)0x66) {
              func_0x0c4349f0(unaff_r9[0x12] + uVar29,uVar32,uVar19);
              *(undefined1 *)(unaff_r9[0x12] + uVar29 + uVar19) = 0;
              uVar9 = unaff_r9[0x15];
              bVar36 = CARRY4(uVar19,unaff_r9[0x14]);
              uVar19 = uVar19 + unaff_r9[0x14];
            }
            else {
              *(undefined1 *)(unaff_r9[0x12] + uVar29) = 0x26;
              func_0x0c4349f0(uVar29 + 1 + unaff_r9[0x12],uVar32,uVar19);
              uVar19 = uVar19 + 1;
              *(undefined1 *)(unaff_r9[0x12] + uVar29 + uVar19) = 0;
              uVar9 = unaff_r9[0x15];
              bVar36 = CARRY4(uVar19,unaff_r9[0x14]);
              uVar19 = uVar19 + unaff_r9[0x14];
            }
            unaff_r9[0x14] = uVar19;
            unaff_r9[0x15] = uVar9 + bVar36;
            func_0x0c070790(uVar30);
            puVar33 = &UNK_0c145b95;
            puVar10 = (uint *)func_0x0c070790(uVar32);
          }
          goto LAB_0c144748;
        case (uint *)0x65:
          puVar33 = &UNK_0c145c09;
          puVar16 = (undefined1 *)func_0x0c06683a(unaff_r8,0x2c6599dc);
          if (puVar16 == (undefined1 *)0x0) {
            *(char *)(unaff_r9 + 0x40) = '\0';
          }
          else {
            *(char *)(unaff_r9 + 0x40) = '\x01';
            *puVar16 = 0;
          }
          puVar10 = (uint *)unaff_r9[0x16];
          puVar31 = unaff_r8;
          if ((char)*unaff_r8 == '\0') {
            puVar31 = (uint *)0x0;
          }
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c145c2b;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x16] = 0;
          }
          if (puVar31 != (uint *)0x0) {
            puVar33 = &UNK_0c145c3d;
            puVar10 = (uint *)func_0x0c06756c(puVar31);
            unaff_r9[0x16] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          goto LAB_0c144748;
        case (uint *)0x66:
          switch(unaff_r7[0xb]) {
          case (uint *)0x61:
            *(char *)(unaff_r10 + 9) = cVar5;
            break;
          case (uint *)0x62:
            *(char *)((int)unaff_r10 + 0x25) = cVar5;
            break;
          case (uint *)0x63:
            *(char *)(unaff_r9 + 0x3d) = cVar5;
            break;
          case (uint *)0x64:
            *(char *)((int)unaff_r9 + 0x102) = cVar5;
            break;
          case (uint *)0x65:
            *(char *)(unaff_r9 + 0xbe) = cVar5;
            break;
          default:
            *(char *)((int)unaff_r9 + 0x101) = cVar5;
          }
          if ((*(char *)((int)unaff_r9 + 0x101) != '\0') &&
             (*(char *)((int)unaff_r9 + 0x102) != '\0')) {
            FUN_0c1409b0(unaff_r9[0xb1],0x2c6599e2);
            return (uint *)0x4;
          }
          goto LAB_0c144748;
        case (uint *)0x67:
          *(char *)((int)unaff_r9 + 0x1b3) = cVar5;
          goto LAB_0c144748;
        case (uint *)0x68:
          if (unaff_r11 != (uint *)0x0) {
            if (unaff_r8 != (uint *)0x0) {
              uVar30 = func_0x0c06756c(unaff_r8);
              unaff_r10[0xe] = uVar30;
              if (uVar30 == 0) {
                return (uint *)0xe;
              }
            }
            return (uint *)0x5;
          }
          goto LAB_0c144748;
        case (uint *)0x69:
          *(char *)((int)unaff_r9 + 0x103) = cVar5;
          goto LAB_0c144748;
        case (uint *)0x6a:
          *(char *)(unaff_r9 + 7) = cVar5;
          goto LAB_0c144748;
        case (uint *)0x6b:
          if (unaff_r7[0xb] == (uint *)0x64) {
            *(char *)((int)unaff_r9 + 0x1b6) = cVar5;
          }
          else {
            *(char *)((int)unaff_r9 + 0x1b5) = cVar5;
          }
          goto LAB_0c144748;
        case (uint *)0x6c:
          *(char *)((int)unaff_r9 + 0x105) = cVar5;
          goto LAB_0c144748;
        case (uint *)0x6d:
          puVar33 = &UNK_0c146b1f;
          puVar10 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x18,unaff_r8);
          puVar31 = puVar10;
          goto joined_r0x0c146de2;
        case (uint *)0x6e:
          if (unaff_r7[0xb] != (uint *)0x65) {
            if (unaff_r7[0xb] == (uint *)0x6f) {
              *(char *)(unaff_r9 + 0x42) = cVar5;
            }
            else {
              *(char *)((int)unaff_r9 + 0x109) = cVar5;
            }
            goto LAB_0c144748;
          }
          puVar10 = (uint *)unaff_r9[0x43];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c146b5d;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x43] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c146b71;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x43] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x6f:
code_r0x0c146bfc:
          if ((unaff_r9[0x47] != 0) || (unaff_r9[0x47] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
            while ((puVar31 = (uint *)unaff_r9[0x47], puVar31 != (uint *)0x0 &&
                   ((int)(puVar31[4] << 0x1f) < 0))) {
              unaff_r9[0x47] = *puVar31;
            }
          }
          puVar31 = (uint *)unaff_r9[0x47];
          if ((uint *)unaff_r9[0x47] == (uint *)0x0) {
            puVar33 = &UNK_0c146c19;
            puVar10 = (uint *)on_create();
            unaff_r9[0x47] = (uint)puVar10;
            puVar31 = puVar10;
            if (puVar10 == (uint *)0x0) {
              return (uint *)0xe;
            }
          }
          if (puVar28 == (uint *)0x6f) {
            if ((char)*unaff_r8 == '\0') {
              battery_aod_mode();
              return (uint *)0x4;
            }
            if (puVar31[2] != 0) {
              func_0x0c070790();
              puVar31[2] = 0;
            }
            puVar33 = &UNK_0c146c65;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            puVar31[2] = (uint)puVar10;
            if (puVar10 == (uint *)0x0) {
              return (uint *)0xe;
            }
            uVar30 = puVar31[4];
code_r0x0c146c6e:
            uVar30 = uVar30 & 0xfffffffb;
          }
          else {
            puVar31[2] = 0;
            uVar30 = puVar31[4];
            if (unaff_r11 == (uint *)0x0) goto code_r0x0c146c6e;
            uVar30 = uVar30 | 4;
          }
          puVar31[4] = uVar30 | 1;
          goto LAB_0c144748;
        case (uint *)0x70:
          *(char *)((int)unaff_r9 + 0xfd) = cVar5;
        case (uint *)0x71:
          goto LAB_0c144748;
        case (uint *)0x72:
          if ((9 < (byte)*unaff_r8 - 0x30) ||
             (puVar12 = (uint *)func_0x0c0667a4(unaff_r8,0x2d), puVar12 != (uint *)0x0)) {
            pbVar18 = (byte *)((int)unaff_r8 + -1);
            do {
              pbVar18 = pbVar18 + 1;
              uVar30 = (uint)*pbVar18;
              if (uVar30 == 0) goto code_r0x0c146d8a;
              puVar12 = (uint *)(uVar30 - 0x30);
            } while ((puVar12 < (uint *)0xa) || (uVar30 - 0x2c < 2));
            battery_aod_mode();
            puVar12 = extraout_r1;
code_r0x0c146d8a:
            if (unaff_r9[0x27] != 0) {
              func_0x0c070790(unaff_r9[0x27],puVar12);
              unaff_r9[0x27] = 0;
            }
            puVar33 = &UNK_0c146da1;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x27] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          iVar11 = alarm_enable_alarm(unaff_r8,0,10,unaff_r7 + 0x12);
          if (iVar11 != 0) {
            battery_aod_mode();
            return (uint *)0x4;
          }
          battery_aod_mode();
          param_5 = unaff_r7[0x12];
          param_6 = unaff_r7[0x13];
          FUN_0c13665c(unaff_r7 + 0x14,0x20,0x2c656bd8);
          func_0x0c070790(unaff_r9[0x27]);
          unaff_r9[0x27] = 0;
          puVar33 = &UNK_0c146d5b;
          puVar10 = (uint *)func_0x0c06756c(unaff_r7 + 0x14);
          unaff_r9[0x27] = (uint)puVar10;
          if (puVar10 == (uint *)0x0) {
            return (uint *)0xe;
          }
          goto LAB_0c144748;
        case (uint *)0x73:
          *(char *)((int)unaff_r10 + 5) = cVar5;
          *(char *)(unaff_r10 + 1) = cVar5;
          if ((int)*unaff_r10 < 0) {
            *unaff_r10 = (uint)unaff_r7[9];
          }
          goto LAB_0c144748;
        case (uint *)0x74:
          puVar33 = &UNK_0c146ddf;
          puVar10 = (uint *)read_cb(unaff_r9 + 0x83,unaff_r8);
          puVar31 = puVar10;
joined_r0x0c146de2:
          if (puVar31 != (uint *)0x0) {
            return puVar31;
          }
          goto LAB_0c144748;
        case (uint *)0x75:
          puVar10 = (uint *)unaff_r9[0x2e];
          if (puVar10 != (uint *)0x0) {
            puVar33 = &UNK_0c146e63;
            puVar10 = (uint *)func_0x0c070790();
            unaff_r9[0x2e] = 0;
          }
          if (unaff_r8 != (uint *)0x0) {
            puVar33 = &UNK_0c146e77;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x2e] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          break;
        case (uint *)0x76:
          if (unaff_r11 == (uint *)0x0) {
            *(char *)((int)unaff_r10 + 0x19) = cVar5;
          }
          else {
            func_0x0c070790(unaff_r10[4]);
            unaff_r10[4] = 0;
            puVar33 = &UNK_0c146ebf;
            puVar10 = (uint *)func_0x0c06756c(0x2c63643d);
            unaff_r10[4] = (uint)puVar10;
            if (puVar10 == (uint *)0x0) {
              return (uint *)0xe;
            }
            if ((*(char *)((int)unaff_r10 + 0x19) != '\0') &&
               (*(char *)((int)unaff_r10 + 0x19) != '\x03')) {
              puVar33 = &UNK_0c146edb;
              puVar10 = (uint *)battery_aod_mode();
            }
            *(char *)((int)unaff_r10 + 0x19) = '\x03';
          }
          goto LAB_0c144748;
        case (uint *)0x77:
          if ((char)*unaff_r8 != '@') {
            if (unaff_r9[0x71] != 0) {
              func_0x0c070790();
              unaff_r9[0x71] = 0;
            }
            puVar33 = &UNK_0c146fa7;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x71] = (uint)puVar10;
            goto code_r0x0c144bd0;
          }
          unaff_r8 = (uint *)((int)unaff_r8 + 1);
          iVar11 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
          if (iVar11 == 0) {
            iVar11 = func_0x0c06f4ac();
            puVar31 = (uint *)(iVar11 + 0xc4);
          }
          else {
            puVar31 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c306);
          }
          func_0x0c070790(unaff_r9[0x71]);
          unaff_r9[0x71] = 0;
          puVar33 = &UNK_0c146f51;
          puVar28 = (uint *)quickapp_install_file_recv_progress(unaff_r9 + 0x71,puVar31);
          puVar10 = puVar28;
          if (puVar31 != (uint *)0x0) {
            puVar33 = &UNK_0c146f59;
            iVar11 = func_0x0c06f4ac();
            puVar10 = (uint *)(iVar11 + 0xc4);
            if (puVar31 != puVar10) {
              puVar33 = &UNK_0c146f65;
              puVar10 = (uint *)func_0x0c06a1e0(puVar31);
            }
          }
          if (puVar28 != (uint *)0x0) {
            return puVar28;
          }
          if (unaff_r9[0x71] == 0) {
            puVar33 = &UNK_0c146f7f;
            puVar10 = (uint *)battery_aod_mode();
          }
          goto LAB_0c144748;
        case (uint *)0x78:
          if (unaff_r7[0xb] == (uint *)0x61) {
            puVar10 = (uint *)unaff_r9[0x8e];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146fbf;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x8e] = 0;
            }
            if (unaff_r8 == (uint *)0x0) break;
            puVar33 = &UNK_0c146fd3;
            puVar10 = (uint *)func_0x0c06756c(unaff_r8);
            unaff_r9[0x8e] = (uint)puVar10;
code_r0x0c144bd0:
            if (puVar10 == (uint *)0x0) {
              return (uint *)0xe;
            }
          }
          else {
            puVar10 = (uint *)unaff_r9[0x37];
            if (puVar10 != (uint *)0x0) {
              puVar33 = &UNK_0c146fe5;
              puVar10 = (uint *)func_0x0c070790();
              unaff_r9[0x37] = 0;
            }
            if (unaff_r8 != (uint *)0x0) {
              puVar33 = &UNK_0c147001;
              puVar10 = (uint *)func_0x0c06756c(unaff_r8);
              unaff_r9[0x37] = (uint)puVar10;
              if (puVar10 == (uint *)0x0) {
                return (uint *)0xe;
              }
            }
            unaff_r9[0x38] = 0;
          }
          goto LAB_0c144748;
        case (uint *)0x79:
          puVar33 = &UNK_0c14703d;
          puVar10 = (uint *)battery_brightness_state(unaff_r9 + 0x29,unaff_r8);
          if (puVar10 != (uint *)0x0) {
            return puVar10;
          }
          puVar10 = (uint *)0x0;
          if (unaff_r9[0x28] == 0) {
            unaff_r9[0x28] = 1;
          }
          goto LAB_0c144748;
        case (uint *)0x7a:
          cVar5 = (char)*unaff_r8;
          if (cVar5 == '-') {
            cVar21 = '\x02';
            unaff_r8 = (uint *)((int)unaff_r8 + 1);
          }
          else if (cVar5 == '=') {
            cVar21 = '\x03';
            unaff_r8 = (uint *)((int)unaff_r8 + 1);
          }
          else {
            cVar21 = '\x01';
            if (cVar5 == '+') {
              unaff_r8 = (uint *)((int)unaff_r8 + 1);
            }
          }
          *(char *)(unaff_r9 + 0x7a) = cVar21;
          func_0x0c06b470(0);
          unaff_r7[0x14] = (uint *)0xffffffff;
          unaff_r7[0x15] = (uint *)0xffffffff;
          puVar33 = &UNK_0c14710f;
          puVar10 = (uint *)func_0x0c45798c(unaff_r8,unaff_r7 + 0x14);
          if (puVar10 == (uint *)0x0) {
            if (unaff_r7[0x15] == (uint *)0xffffffff && unaff_r7[0x14] == (uint *)0xffffffff) {
              unaff_r7[0x14] = (uint *)0x0;
              unaff_r7[0x15] = (uint *)0x0;
            }
            uVar30 = (uint)unaff_r7[0x14];
            uVar19 = (uint)unaff_r7[0x15];
          }
          else {
            uVar30 = 0xffffffff;
            uVar19 = 0xffffffff;
          }
          unaff_r9[0x7c] = uVar30;
          unaff_r9[0x7d] = uVar19;
          if (uVar19 == 0xffffffff && uVar30 == 0xffffffff) {
            puVar33 = &UNK_0c147149;
            iVar11 = func_0x0c2ffc38(unaff_r8,unaff_r7 + 0x14);
            puVar10 = (uint *)(iVar11 + 1);
            if (puVar10 == (uint *)0x0) {
              piVar13 = (int *)func_0x0c064120();
              if (*piVar13 != 2) {
                puVar14 = (undefined4 *)func_0x0c064120();
                func_0x0c068494(*puVar14);
                battery_aod_mode();
              }
            }
            else {
              uVar30 = (uint)unaff_r7[0x21];
              if (-1 < (int)uVar30) {
                unaff_r9[0x7c] = (uint)unaff_r7[0x20];
                unaff_r9[0x7d] = uVar30;
                goto LAB_0c144748;
              }
            }
            *(char *)(unaff_r9 + 0x7a) = '\0';
            puVar33 = &UNK_0c147163;
            puVar10 = (uint *)battery_aod_mode();
          }
          goto LAB_0c144748;
        }
        unaff_r8 = (uint *)0x0;
        goto LAB_0c144748;
      }
      func_0x0c070790(iVar11);
    }
    battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
    func_0x0c1242c4(unaff_r7[0x14]);
    func_0x0c070790(unaff_r4);
  }
  else {
    param_8 = (uint *)(unaff_r7 + 0x14);
    param_7 = (uint *)(unaff_r7 + 0x12);
    param_6 = (uint *)(unaff_r7 + 0x11);
    param_5 = (uint *)(unaff_r7 + 0x10);
    uVar30 = FUN_0c143608();
    unaff_r7[0xb] = (uint *)uVar30;
    if (-1 < (int)uVar30) goto LAB_0c146852;
    func_0x0c070790(unaff_r4);
  }
  return (uint *)0x4;
code_r0x0c146aae:
  *(char *)(unaff_r9 + 0x41) = cVar5;
  *(char *)((int)unaff_r9 + 0x103) = cVar5;
  goto code_r0x0c14658a;
code_r0x0c14640c:
  uVar30 = unaff_r9[0x81];
  unaff_r7[0x10] = (uint *)0x0;
  unaff_r7[0x11] = (uint *)0x0;
  unaff_r7[0x12] = (uint *)0x0;
  unaff_r7[0x14] = (uint *)0x0;
  if (uVar30 == 0) {
    uVar30 = FUN_0c142e70(0,1);
    unaff_r9[0x80] = uVar30;
    if (uVar30 == 0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(0);
      return (uint *)0x4;
    }
    unaff_r9[0x81] = uVar30;
  }
  unaff_r4 = (undefined1 *)func_0x0c06756c(unaff_r8);
  if (unaff_r4 == (undefined1 *)0x0) {
    battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
    func_0x0c1242c4(unaff_r7[0x14]);
    func_0x0c070790(0);
    return (uint *)0x4;
  }
  puVar16 = (undefined1 *)func_0x0c0667a4(unaff_r4,0x3d);
  unaff_r7[0xe] = (uint *)puVar16;
  if (puVar16 == (undefined1 *)0x0) {
    battery_aod_mode(unaff_r9[0xb1],0x2c659a9b);
    func_0x0c070790(unaff_r4);
    return (uint *)0x4;
  }
  puVar25 = unaff_r4;
  if (puVar16 <= unaff_r4) {
    puVar25 = (undefined1 *)0x0;
  }
  unaff_r7[6] = (uint *)puVar25;
  unaff_r7[0xe] = (uint *)(puVar16 + 1);
  *puVar16 = 0;
  if ((*(char *)unaff_r7[0xe] == '(') && (unaff_r7[0xb] != (uint *)0x73)) {
    param_8 = (uint *)(unaff_r7 + 0x14);
    param_7 = (uint *)0x0;
    param_5 = (uint *)(unaff_r7 + 0x10);
    param_6 = (uint *)0x0;
    iVar11 = FUN_0c143608();
    if (iVar11 < 0) {
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    uVar30 = FUN_0c142e70(unaff_r9[0x81],1);
    if (uVar30 == 0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    uVar19 = (uint)unaff_r7[0x14];
    unaff_r9[0x81] = uVar30;
    *(uint *)(uVar30 + 0x20) = uVar19;
    unaff_r7[0x14] = (uint *)0x0;
    if (unaff_r7[0x10] != (uint *)0x0) {
      iVar11 = func_0x0c06756c();
      *(int *)(uVar30 + 0x18) = iVar11;
      if (iVar11 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(unaff_r4);
        return (uint *)0x4;
      }
    }
    goto LAB_0c146726;
  }
  if (((unaff_r7[6] == (uint *)0x0) &&
      (iVar11 = func_0x0c434c78(unaff_r7[0xe],0x2c6dfa30), iVar11 == 0)) &&
     (unaff_r7[0xb] != (uint *)0x73)) {
    if (unaff_r9[0x81] == unaff_r9[0x80]) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a30);
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    unaff_r9[0x81] = *(uint *)(unaff_r9[0x81] + 4);
    goto LAB_0c14657e;
  }
  param_4 = (char *)unaff_r7[0xe];
  if (*param_4 != '@') {
    param_3 = (uint)unaff_r7[0xb];
    if (*param_4 != '<') goto code_r0x0c146848;
    if (param_3 == 0x73) goto code_r0x0c14684c;
    unaff_r7[0xe] = (uint *)(param_4 + 1);
    param_8 = (uint *)(unaff_r7 + 0x14);
    param_7 = (uint *)(unaff_r7 + 0x12);
    param_5 = (uint *)(unaff_r7 + 0x10);
    param_6 = (uint *)0x0;
    uVar30 = FUN_0c143608();
    unaff_r7[0xb] = (uint *)uVar30;
    if ((int)uVar30 < 0) {
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    uVar30 = FUN_0c1442d4(unaff_r9[0x81],unaff_r7[0xf],0,(int)unaff_r7 + 0x37);
    if (uVar30 == 0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    *(uint **)(uVar30 + 0x20) = unaff_r7[0x14];
    uVar19 = unaff_r9[0xb1];
    unaff_r7[0x14] = (uint *)0x0;
    *(uint *)(uVar30 + 0x40) = uVar19;
    if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
      if ((int)(uint)(*(int *)(uVar30 + 0x30) == 0) <= *(int *)(uVar30 + 0x34)) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
        func_0x0c070790(unaff_r4);
        return (uint *)0x4;
      }
      func_0x0c070790(*(undefined4 *)(uVar30 + 0xc));
      *(undefined4 *)(uVar30 + 0x30) = 0xffffffff;
      *(undefined4 *)(uVar30 + 0x34) = 0xffffffff;
      *(undefined4 *)(uVar30 + 0xc) = 0;
      *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
    }
    goto LAB_0c14681c;
  }
  if (unaff_r7[0xb] == (uint *)0x73) goto code_r0x0c14684c;
  uVar30 = 0;
  unaff_d8 = 0xffffffffffffffff;
  do {
    unaff_r7[0xe] = (uint *)((int)unaff_r7[0xe] + 1);
    param_8 = (uint *)(unaff_r7 + 0x14);
    param_7 = (uint *)(unaff_r7 + 0x12);
    param_6 = (uint *)(unaff_r7 + 0x11);
    param_5 = (uint *)(unaff_r7 + 0x10);
    uVar19 = FUN_0c143608();
    unaff_r7[0xb] = (uint *)uVar19;
    if ((int)uVar19 < 0) {
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    if (((uVar30 == 0) && (uVar30 = unaff_r9[0x81], unaff_r7[0xb] == (uint *)0x2c)) &&
       (uVar30 = FUN_0c142e70(uVar30,1), uVar30 == 0)) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    iVar11 = FUN_0c1442d4(uVar30,unaff_r7[0xf],1,(int)unaff_r7 + 0x37);
    if (iVar11 == 0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(unaff_r4);
      return (uint *)0x4;
    }
    *(uint **)(iVar11 + 0x20) = unaff_r7[0x14];
    uVar19 = unaff_r9[0xb1];
    unaff_r7[0x14] = (uint *)0x0;
    *(uint *)(iVar11 + 0x40) = uVar19;
    if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
      if ((int)(uint)(*(int *)(iVar11 + 0x30) == 0) <= *(int *)(iVar11 + 0x34)) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
        func_0x0c070790(unaff_r4);
        return (uint *)0x4;
      }
      func_0x0c070790(*(undefined4 *)(iVar11 + 0xc));
      *(undefined8 *)(iVar11 + 0x30) = 0xffffffffffffffff;
      *(undefined4 *)(iVar11 + 0xc) = 0;
      *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
    }
    if (unaff_r7[0x11] != (uint *)0x0) {
      iVar7 = func_0x0c06756c();
      *(int *)(iVar11 + 0x14) = iVar7;
      if (iVar7 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(unaff_r4);
        return (uint *)0x4;
      }
    }
    if (unaff_r7[0x10] != (uint *)0x0) {
      iVar7 = func_0x0c06756c();
      *(int *)(iVar11 + 0x18) = iVar7;
      if (iVar7 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(unaff_r4);
        return (uint *)0x4;
      }
    }
    if (unaff_r7[0x12] != (uint *)0x0) {
      iVar7 = func_0x0c06756c();
      *(int *)(iVar11 + 0x1c) = iVar7;
      if (iVar7 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(unaff_r4);
        return (uint *)0x4;
      }
    }
  } while (unaff_r7[0xb] != (uint *)0x0);
  uVar30 = *(uint *)(unaff_r9[0x81] + 0x24);
  goto LAB_0c146726;
code_r0x0c1c4ec4:
  *(char *)((int)puVar31 + (int)puVar28) = *(char *)((int)puVar31 + (int)puVar28) << 4;
  puVar12 = puVar24;
  do {
    unaff_r7[7] = (uint *)((int)unaff_r7[7] + 1);
    if ((int)unaff_r10 < (int)unaff_r8) {
code_r0x0c1c4d3e:
      pcVar6 = (char *)((int)puVar12 + 0x7fffffff);
      iVar11 = (short)unaff_r11 * 0x2d3 >> 10;
      if (((short)*(ushort *)((int)puVar10 + (int)pcVar6 * 2) != iVar11) ||
         (iVar11 != *(short *)((int)unaff_r7[9] + (int)pcVar6 * 2))) {
        uVar30 = (uint)((short)unaff_r11 * -0x4b400000) >> 0x16;
        if (uVar30 < 0x201) {
          uVar19 = uVar30 * uVar30;
        }
        else {
          uVar19 = (0x400 - uVar30) * (0x400 - uVar30);
        }
        uVar32 = (uint)unaff_r7[9];
        iVar7 = (int)pcVar6 * 2 + 2;
        *(short *)((int)puVar10 + iVar7) = (short)iVar11;
        *(short *)(uVar32 + iVar7) = (short)iVar11;
        if (uVar30 < 0x201) {
          cVar5 = (char)(uVar19 >> 0xf);
        }
        else {
          cVar5 = '\x0f' - (char)((int)uVar19 >> 0xf);
        }
        *(char *)(puVar27[1] + (int)puVar12) = cVar5;
        *(char *)(puVar27[1] + (int)puVar12) = *(char *)(puVar27[1] + (int)puVar12) << 4;
        puVar12 = (uint *)(int)(short)((short)puVar12 + 1);
      }
      puVar28 = (uint *)((int)puVar12 + -2);
      puVar24 = puVar12;
      goto code_r0x0c1c4da4;
    }
    puVar24 = unaff_r8 + 1;
    puVar31 = (uint *)(unaff_r7 + 0xe);
    puVar28 = (uint *)(unaff_r7 + 10);
    do {
      if ((int)unaff_r7[6] < 1) {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 3 + (short)((int)unaff_r8 << 1));
      }
      else {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 5 +
                                          ((short)unaff_r8 - (short)unaff_r10) * 2);
        unaff_r10 = (uint *)(int)(short)((short)unaff_r10 + -1);
      }
      uVar22 = (short)unaff_r8 + 1;
      unaff_r8 = (uint *)(int)(short)uVar22;
      if ((int)unaff_r10 < (int)unaff_r8) goto code_r0x0c1c4d3e;
      *puVar28 = (int)unaff_r10 >> 2;
      *puVar31 = (uint)unaff_r10 & 3;
      puVar31 = puVar31 + 1;
      puVar28 = puVar28 + 1;
    } while ((uint)uVar22 != ((uint)puVar24 & 0xffff));
    puVar31 = unaff_r7[10];
    in_r12 = (int)puVar12 * 2;
    unaff_r7[5] = (uint *)(int)(short)puVar31;
    unaff_r7[8] = (uint *)(int)(short)unaff_r7[7];
    unaff_r7[1] = (uint *)(uint)(byte)unaff_r7[0xf];
    unaff_r7[4] = (uint *)(uint)(byte)unaff_r7[0x10];
    *unaff_r7 = (uint *)((uint)puVar12 & 0xffff);
    bVar2 = (byte)unaff_r7[0xe];
    puVar33 = (undefined *)(uint)bVar2;
    puVar28 = (uint *)(int)(short)((short)puVar12 + 1);
    unaff_r7[3] = (uint *)(uint)(byte)unaff_r7[0x11];
    if (puVar31 != unaff_r7[0xd]) break;
    uVar30 = (uint)unaff_r7[1];
    *(ushort *)((int)puVar10 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar27[1] + (int)puVar12) =
         (char)unaff_r7[3] + (char)unaff_r7[4] + (char)uVar30 + bVar2;
    *(char *)(puVar27[1] + (int)puVar12) = *(char *)(puVar27[1] + (int)puVar12) << 4;
    puVar12 = puVar28;
  } while( true );
  unaff_r7[2] = (uint *)(int)(short)((short)puVar31 + -1);
  puVar24 = (uint *)(int)(short)((short)*unaff_r7 + 2);
  if (puVar31 == unaff_r7[0xb]) {
code_r0x0c1c4ecc:
    uVar38 = CONCAT44(puVar12,puVar10);
    cVar5 = (char)puVar33 + (char)unaff_r7[1];
    puVar17 = unaff_r7[0xc];
    *(short *)((int)puVar10 + in_r12) = (short)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    if (puVar31 == puVar17) {
      *(char *)(puVar27[1] + (int)puVar12) = cVar5 + (char)unaff_r7[4];
      in_r12 = puVar27[1];
code_r0x0c1c4f20:
      iVar11 = (int)(uVar38 >> 0x20);
      puVar10 = (uint *)uVar38;
      *(char *)(in_r12 + iVar11) = *(char *)(in_r12 + iVar11) << 4;
      *(ushort *)((int)puVar10 + (int)puVar28 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar28 * 2) = (short)unaff_r7[8];
      uVar30 = puVar27[1];
      cVar5 = (char)unaff_r7[3] + '\f';
    }
    else {
      *(char *)(puVar27[1] + (int)puVar12) = cVar5;
      in_r12 = puVar27[1];
code_r0x0c1c4ef2:
      iVar11 = (int)(uVar38 >> 0x20);
      puVar10 = (uint *)uVar38;
      *(char *)(in_r12 + iVar11) = *(char *)(in_r12 + iVar11) << 4;
      *(ushort *)((int)puVar10 + (int)puVar28 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar28 * 2) = (short)unaff_r7[8];
      uVar30 = puVar27[1];
      cVar5 = (char)unaff_r7[4] + (char)unaff_r7[3] + '\b';
    }
  }
  else {
    *(ushort *)((int)puVar10 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar27[1] + (int)puVar12) = bVar2;
    *(char *)(puVar27[1] + (int)puVar12) = *(char *)(puVar27[1] + (int)puVar12) << 4;
    *(ushort *)((int)puVar10 + (int)puVar28 * 2) = (ushort)unaff_r7[2];
    *(short *)((int)unaff_r7[9] + (int)puVar28 * 2) = (short)unaff_r7[8];
    uVar30 = puVar27[1];
    cVar5 = (char)unaff_r7[3] + (char)unaff_r7[1] + (char)unaff_r7[4] + '\x04';
  }
  *(char *)(uVar30 + (int)puVar28) = cVar5;
  puVar31 = (uint *)puVar27[1];
  goto code_r0x0c1c4ec4;
code_r0x0c1c4f48:
  while( true ) {
    iVar11 = (int)(uVar38 >> 0x20);
    puVar10 = (uint *)uVar38;
    *(ushort *)((int)puVar17 + iVar11 * 2) = *(ushort *)((int)puVar10 + (int)puVar28 * 2);
    pcVar6 = (char *)(puVar27[1] + (int)puVar28);
    puVar28 = (uint *)((int)puVar28 + -1);
    *(char *)(puVar27[1] + iVar11) = *pcVar6;
    puVar12 = (uint *)(int)(short)((short)(uVar38 >> 0x20) + 1);
code_r0x0c1c4da4:
    uVar38 = CONCAT44(puVar12,puVar10);
    if ((int)puVar28 < 0) break;
    puVar17 = unaff_r7[9];
    *(ushort *)((int)puVar10 + (int)puVar12 * 2) = *(ushort *)((int)puVar17 + (int)puVar28 * 2);
  }
  puVar31 = puVar24;
  if (0 < (int)puVar24) {
    puVar31 = (uint *)(((uint)puVar24 & 0xffff) - 1);
  }
  sVar23 = (short)puVar31;
  if ((int)puVar24 < 1) {
    sVar23 = 0;
  }
  sVar4 = (short)puVar24;
  puVar24 = (uint *)0x0;
  uVar38 = CONCAT44((int)(short)(sVar4 + sVar23),puVar10);
  *(undefined2 *)puVar27[3] = 0;
  goto code_r0x0c1c4dc0;
code_r0x0c1c4f78:
  do {
    if (((int)(short)*(ushort *)((int)puVar17 + (int)puVar24 * 2) == in_r12) &&
       ((int)puVar24 < (int)(uVar38 >> 0x20))) {
      uVar22 = *(ushort *)((int)uVar38 + (int)puVar24 * 2);
      puVar24 = (uint *)((int)puVar24 + 1);
      if ((int)(uint)*(ushort *)(puVar33 + puVar27[2]) <= (int)(short)uVar22) {
        uVar22 = *(ushort *)(puVar33 + puVar27[2]);
      }
      *(ushort *)(puVar33 + puVar27[2]) = uVar22;
    }
    else {
      unaff_r9 = (uint *)((int)unaff_r9 + 1);
code_r0x0c1c4dc0:
      in_r12 = (uint)(short)unaff_r9;
      if ((int)(uVar38 >> 0x20) <= (int)puVar24) {
        puVar10 = (uint *)func_0x0c1d99dc();
        return puVar10;
      }
      puVar33 = (undefined *)(in_r12 << 1);
      *(short *)(puVar27[3] + in_r12 * 2) = (short)puVar24;
      *(undefined2 *)(puVar27[2] + in_r12 * 2) = *(undefined2 *)((int)uVar38 + (int)puVar24 * 2);
    }
    puVar17 = unaff_r7[9];
  } while( true );
code_r0x0c1c47a6:
  if (*(short *)((int)unaff_r7 + 0x16) < (short)*(ushort *)((int)unaff_r8 + 10)) {
code_r0x0c1c484e:
    func_0x0c1c13e0(puVar27);
    puVar27[1] = unaff_r8[8];
    puVar27[2] = unaff_r8[7];
    puVar27[3] = unaff_r8[6];
    *(byte *)(*(int *)*unaff_r10 + 0x10) =
         *(byte *)(*(int *)*unaff_r10 + 0x10) & 0xbf |
         (byte)((*(byte *)((int)unaff_r8 + 0x25) & 1) << 6);
    if ((code *)puVar27[0x12] != (code *)0x0) {
      (*(code *)puVar27[0x12])(puVar27,unaff_r8);
    }
    puVar10 = (uint *)func_0x0c1d8498(unaff_r8);
    return puVar10;
  }
  if (unaff_r7[3] != (uint *)0x0) {
    cVar5 = '\0';
    if (puVar31 != (uint *)0x2) {
      iVar11 = func_0x0c1d7bd4(unaff_r8 + 2);
      if (iVar11 != 0) {
        *(undefined1 *)(unaff_r7 + 10) = 0;
        unaff_r7[0xb] = unaff_r8 + 2;
        func_0x0c1c0ad4(puVar28,0x13,unaff_r7 + 10);
        cVar5 = (char)unaff_r7[10];
        if (cVar5 == '\0') goto code_r0x0c1c47f8;
      }
      cVar5 = '\x01';
      *(ushort *)((int)unaff_r8 + 0xe) = (*(ushort *)((int)unaff_r8 + 10) + (ushort)unaff_r8[4]) - 1
      ;
    }
code_r0x0c1c47f8:
    if ((short)*(ushort *)((int)unaff_r8 + 6) < (short)*(ushort *)((int)unaff_r8 + 0xe)) {
      *(ushort *)((int)unaff_r8 + 0xe) = *(ushort *)((int)unaff_r8 + 6);
    }
    if ((code *)puVar27[0x10] != (code *)0x0) {
      (*(code *)puVar27[0x10])(puVar27,unaff_r8,cVar5);
    }
  }
  func_0x0c1c48f0(puVar27,puVar28);
  psVar20 = (short *)puVar27[2];
  *(ushort *)(unaff_r7 + 0xd) = ((ushort)puVar28[5] + (short)unaff_r7[1]) - *psVar20;
  *(ushort *)((int)unaff_r7 + 0x36) =
       (*(ushort *)((int)puVar28 + 0x16) + (short)unaff_r7[2]) - psVar20[1];
  func_0x0c1c13e0(puVar27);
  if ((code *)puVar27[0x11] != (code *)0x0) {
    (*(code *)puVar27[0x11])(puVar27,unaff_r8,unaff_r7 + 0xc);
  }
  if (unaff_r7[3] == (uint *)0x0) goto code_r0x0c1c484e;
  uVar22 = *(ushort *)((int)unaff_r8 + 0xe) + 1;
  *(ushort *)((int)unaff_r8 + 10) = uVar22;
  *(ushort *)((int)unaff_r8 + 0xe) = uVar22 + (*(ushort *)((int)unaff_r8 + 0x12) - 1);
  goto code_r0x0c1c47a6;
code_r0x0c1c5226:
  puStack_14 = unaff_r8;
  uStack_34 = unaff_d8;
  puVar16 = auStack_190;
  unaff_r7 = (uint **)auStack_188;
  puStack_164 = puVar24;
  puVar28 = (uint *)&UNK_0c144d4c;
  unaff_r9 = (uint *)((uint)param_5 & 0xffff);
  puVar27 = (uint *)((uint)param_6 & 0xffff);
  puStack_178 = puVar12;
  puVar31 = puVar10;
  if ((byte)puVar12[4] < 3) {
    return puVar10;
  }
code_r0x0c1c524a:
  puVar24 = (uint *)(int)(short)(ushort)puVar12[1];
  unaff_r7[5] = puVar24;
  bVar36 = puVar24 == (uint *)0x0;
code_r0x0c1c5252:
  if (bVar36) {
    return puVar10;
  }
  register0x00000054 = (BADSPACEBASE *)puVar16;
  if (unaff_r9 == puVar27) {
    return puVar10;
  }
code_r0x0c1c525c:
  puVar12 = unaff_r7[9];
  puVar10 = (uint *)(unaff_r7 + 0x25);
  bVar37 = SBORROW4((int)puVar24,(int)puVar12);
  bVar34 = (int)puVar24 - (int)puVar12 < 0;
  bVar36 = puVar24 == puVar12;
code_r0x0c1c5264:
  if (!bVar36 && bVar34 == bVar37) {
    puVar24 = (uint *)(int)(short)unaff_r7[9];
  }
  if (!bVar36 && bVar34 == bVar37) {
    unaff_r7[5] = puVar24;
  }
code_r0x0c1c526c:
  func_0x0c1c3e7c(puVar10);
  *(byte *)((int)unaff_r7 + 0x96) =
       (byte)(((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1e) >> 0x1e);
  puVar17 = *(uint **)((int)unaff_r7[4] + 0xc);
  puVar24 = (uint *)(uint)*(byte *)((int)unaff_r7[4] + 0x10);
code_r0x0c1c5282:
  if (puVar17 == (uint *)0x0) {
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar24;
    unaff_r7[0x26] = (uint *)*unaff_r7[4];
  }
  else {
    puVar12 = (uint *)0x0;
code_r0x0c1c528a:
    unaff_r7[0x2c] = puVar17;
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar12;
    *(char *)(unaff_r7 + 0x2f) = (char)puVar24;
  }
  puVar17 = (uint *)(uint)(ushort)*puVar28;
  uVar22 = *(ushort *)((int)puVar28 + 2);
  *(ushort *)(unaff_r7 + 0xd) = (ushort)*puVar28 - (short)unaff_r7[9];
  uVar38 = (ulonglong)CONCAT24(uVar22,unaff_r7 + 0xb);
  *(ushort *)((int)unaff_r7 + 0x36) = uVar22 - (short)unaff_r7[9];
  puVar24 = (uint *)((int)unaff_r7[9] - 1);
code_r0x0c1c52ae:
  puVar10 = (uint *)uVar38;
  puVar17 = (uint *)((int)puVar17 + ((uint)puVar24 & 0xffff));
  puVar24 = (uint *)((int)(uVar38 >> 0x20) + ((uint)puVar24 & 0xffff));
code_r0x0c1c52b6:
  *(short *)(unaff_r7 + 0xe) = (short)puVar17;
  *(short *)((int)unaff_r7 + 0x3a) = (short)puVar24;
  func_0x0c1ba580(puVar10,unaff_r7 + 0xd);
  uVar32 = (uint)*(ushort *)((int)unaff_r7[4] + 4);
  uVar19 = (ushort)unaff_r7[0xc] - uVar32;
  uVar30 = (ushort)unaff_r7[0xb] + uVar32;
  *(short *)(unaff_r7 + 0xc) = (short)uVar19;
  puVar17 = (uint *)(((uVar19 & 0xffff) + 1) - (uVar30 & 0xffff));
  uVar38 = CONCAT44(*(ushort *)((int)unaff_r7 + 0x2e) + uVar32,uVar30) & 0xffffffff0000ffff;
  puVar24 = (uint *)(*(ushort *)((int)unaff_r7 + 0x32) - uVar32);
code_r0x0c1c52e6:
  sVar23 = (short)(uVar38 >> 0x20);
  *(short *)(unaff_r7 + 0xb) = (short)uVar38;
  *(short *)((int)unaff_r7 + 0x2e) = sVar23;
  *(short *)((int)unaff_r7 + 0x32) = (short)puVar24;
  if ((short)puVar17 < 1) {
code_r0x0c1c53ac:
    unaff_r7[2] = (uint *)0x0;
    unaff_r7[3] = (uint *)0xffffffff;
  }
  else {
    puVar24 = (uint *)(int)(short)(((short)puVar24 + 1) - sVar23);
code_r0x0c1c52fc:
    if ((int)puVar24 < 1) goto code_r0x0c1c53ac;
    func_0x0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
    uVar30 = func_0x0c1c191c(unaff_r7 + 0x19,0);
    puVar24 = (uint *)0x1;
    unaff_r7[3] = (uint *)uVar30;
code_r0x0c1c5320:
    unaff_r7[2] = puVar24;
  }
  func_0x0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
  puVar12 = (uint *)0x0;
code_r0x0c1c5336:
  puVar10 = (uint *)func_0x0c1c191c(unaff_r7 + 0x13,puVar12);
code_r0x0c1c533e:
  unaff_d9 = ZEXT48(puVar10);
  if ((unaff_r9 + 0x5a == puVar27) || (unaff_r9 == puVar27 + 0x5a)) {
    puVar24 = (uint *)0x7fff;
    puVar17 = (uint *)(unaff_r7 + 0xd);
    uVar38 = CONCAT44(unaff_r7 + 0x25,puVar31);
code_r0x0c1c5360:
    *(short *)(unaff_r7 + 0x25) = (short)puVar24;
    func_0x0c1c1a90((int)uVar38,(int)(uVar38 >> 0x20),puVar17);
    func_0x0c1c19b0((int)unaff_d9);
    if (unaff_r7[3] != (uint *)0xffffffff) {
      func_0x0c1c19b0(unaff_r7[3]);
    }
    puVar10 = (uint *)(unaff_r7 + 0x13);
code_r0x0c1c5380:
    puVar10 = (uint *)func_0x0c1c1a0c(puVar10);
    if (unaff_r7[2] != (uint *)0x0) {
      puVar10 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x19);
      return puVar10;
    }
    return puVar10;
  }
  for (; (uint *)0x167 < unaff_r9; unaff_r9 = (uint *)((uint)(unaff_r9 + -0x5a) & 0xffff)) {
  }
  for (; (uint *)0x167 < puVar27; puVar27 = (uint *)((uint)(puVar27 + -0x5a) & 0xffff)) {
  }
code_r0x0c1c53d0:
  puVar24 = (uint *)(int)(short)unaff_r9;
  *(int *)register0x00000054 = (int)(short)puVar27;
  unaff_d8 = CONCAT44(puVar24,(int)(short)puVar27);
  func_0x0c1c3724(unaff_r7 + 0x39,(int)(short)(ushort)*puVar28,
                  (int)(short)*(ushort *)((int)puVar28 + 2));
  puVar10 = (uint *)func_0x0c1c191c(unaff_r7 + 0x39,0);
  bVar35 = puVar27 <= unaff_r9;
  if (!bVar35) {
    puVar24 = (uint *)(0x168 - ((int)puVar27 - (int)unaff_r9));
  }
code_r0x0c1c540a:
  if (bVar35) {
    puVar24 = (uint *)((int)unaff_r9 - (int)puVar27);
  }
  unaff_d9 = CONCAT44(puVar10,(int)unaff_d9);
  unaff_r8 = (uint *)puVar31[3];
  if (((int)puVar24 < 0x3d) || (unaff_r7[9] < 0xb)) {
    func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
    goto code_r0x0c1c56ea;
  }
code_r0x0c1c5424:
  unaff_r7[8] = (uint *)(int)(short)unaff_r7[9];
  unaff_r7[6] = (uint *)((uint)unaff_r9 / 0x5a);
  unaff_r7[7] = (uint *)((uint)puVar27 / 0x5a);
  if (unaff_r9 < (uint *)0x5a) {
code_r0x0c1c5442:
    iVar11 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    uVar30 = (uint)unaff_r7[5];
    uVar19 = (uint)unaff_r7[8];
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar28 + 2);
    unaff_r7[1] = (uint *)(uVar19 - uVar30);
    iVar7 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    puVar17 = (uint *)(uint)(ushort)*puVar28;
    puVar10 = (uint *)((int)unaff_r7[8] * iVar7);
    unaff_r11 = (uint *)((int)unaff_r10 + ((int)((uVar19 - uVar30) * iVar11) >> 0xf));
code_r0x0c1c546e:
    sVar23 = (short)puVar17 + (short)((int)puVar10 >> 0xf);
    if ((puVar27 < (uint *)0x5a) && (unaff_r9 < puVar27)) {
      *(short *)(unaff_r7 + 0x20) = sVar23;
      *unaff_r7 = puVar17;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      puVar10 = (uint *)func_0x0c1d8000((int)unaff_d8);
      puVar24 = unaff_r7[8];
code_r0x0c1c549c:
      *(short *)((int)unaff_r7 + 0x82) =
           (short)unaff_r10 + (short)((int)puVar24 * (int)puVar10 >> 0xf);
      iVar11 = func_0x0c1d8000((int)(short)((short)puVar27 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)(iVar11 * (int)unaff_r7[1] >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)*puVar28;
      *(short *)(unaff_r7 + 0x20) = sVar23;
      *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + (short)unaff_r10;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      iVar11 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar11 != 0) {
        puVar31[3] = (uint)(unaff_r7 + 0x1f);
        func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if ((uint *)0x59 < puVar27) goto code_r0x0c1c54e0;
code_r0x0c1c585c:
      uVar30 = *puVar28;
      uVar22 = *(ushort *)((int)puVar28 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + (ushort)uVar30;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22;
      iVar11 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)((int)unaff_r7[8] * iVar11 >> 0xf);
      iVar11 = func_0x0c1d8000((int)(short)((short)puVar27 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) =
           (ushort)uVar30 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar11 >> 0xf);
    }
code_r0x0c1c54be:
    puVar12 = (uint *)(unaff_r7 + 0x1f);
code_r0x0c1c54c2:
    iVar11 = func_0x0c1d7a44(puVar12,puVar12,unaff_r8);
    if (iVar11 != 0) {
      puVar31[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (puVar27 < (uint *)0x5a) goto code_r0x0c1c585c;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar27 < unaff_r9)) {
code_r0x0c1c58f8:
      uVar30 = *puVar28;
      uVar22 = *(ushort *)((int)puVar28 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar30;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar30 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)unaff_r7[9];
      goto code_r0x0c1c54be;
    }
    if (unaff_r7[6] == (uint *)0x2) {
      if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c58f8;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (((int)unaff_r7[7] - 1U & 0xffff) < 2))
    goto code_r0x0c1c58f8;
  }
code_r0x0c1c54e0:
  uVar30 = (uint)unaff_r7[6];
  puVar31[3] = (uint)unaff_r8;
  if (uVar30 == 1) {
    iVar11 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar28 + 2);
    uVar22 = *(ushort *)((int)puVar28 + 2);
    unaff_r7[1] = (uint *)(int)(short)(*(ushort *)((int)puVar28 + 2) +
                                      (short)(iVar11 * (int)unaff_r7[8] >> 0xf));
    puVar10 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
    unaff_r11 = (uint *)((int)unaff_r7[8] - (int)unaff_r7[5]);
    *unaff_r7 = (uint *)(int)(short)uVar22;
code_r0x0c1c5518:
    iVar11 = func_0x0c1d8000(puVar10);
    puVar17 = (uint *)(uint)(ushort)*puVar28;
    bVar36 = unaff_r7[7] == (uint *)0x1;
    in_r12 = (uint)(short)((ushort)*puVar28 + (short)(iVar11 * (int)unaff_r11 >> 0xf));
code_r0x0c1c552e:
    uVar30 = (uint)unaff_r7[1];
    if ((bVar36) && (unaff_r9 < puVar27)) {
      unaff_r7[1] = puVar17;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar30;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar11 = func_0x0c1d8000((int)unaff_d8);
      unaff_r10 = (uint *)((int)unaff_r10 + ((int)unaff_r11 * iVar11 >> 0xf));
      puVar10 = (uint *)(int)(short)((short)puVar27 + 0x5a);
code_r0x0c1c555c:
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r10;
      iVar11 = func_0x0c1d8000(puVar10);
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)unaff_r7[8] * iVar11 >> 0xf);
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(short *)(unaff_r7 + 0x1f) = (short)puVar17 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar30;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar11 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar11 != 0) {
        puVar31[3] = (uint)(unaff_r7 + 0x1f);
        func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x1) goto code_r0x0c1c5594;
code_r0x0c1c5934:
      uVar30 = *puVar28;
      uVar22 = *(ushort *)((int)puVar28 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar30 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar22;
      iVar11 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar22 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar11 >> 0xf);
      iVar11 = func_0x0c1d8000((int)(short)((short)puVar27 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar30 + (short)((int)unaff_r7[8] * iVar11 >> 0xf);
    }
code_r0x0c1c5572:
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar11 != 0) {
code_r0x0c1c5580:
      puVar31[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c5934;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar27 < unaff_r9)) {
code_r0x0c1c59da:
      uVar30 = *puVar28;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar30 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar30 - 1;
      uVar22 = *(ushort *)((int)puVar28 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)unaff_r7[9];
      goto code_r0x0c1c5572;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (((int)unaff_r7[7] - 2U & 0xffff) < 2) goto code_r0x0c1c59da;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (unaff_r7[7] == (uint *)0x2)) goto code_r0x0c1c59da;
  }
code_r0x0c1c5594:
  uVar30 = (uint)unaff_r7[6];
  puVar31[3] = (uint)unaff_r8;
  if (uVar30 == 2) {
code_r0x0c1c55a0:
    iVar11 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    unaff_r10 = (uint *)(uint)(ushort)*puVar28;
    unaff_r7[1] = (uint *)(int)(short)((ushort)*puVar28 + (short)((int)unaff_r7[8] * iVar11 >> 0xf))
    ;
    puVar10 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
code_r0x0c1c55c6:
    puVar17 = unaff_r7[5];
    puVar24 = unaff_r7[8];
    unaff_r11 = (uint *)(uint)*(ushort *)((int)puVar28 + 2);
code_r0x0c1c55ce:
    sVar4 = (short)unaff_r11;
    sVar23 = sVar4 + (short)(((int)puVar24 - (int)puVar17) * (int)puVar10 >> 0xf);
    uVar30 = (uint)unaff_r7[1];
    if ((unaff_r7[7] == (uint *)0x2) && (unaff_r9 < puVar27)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar23;
      unaff_r7[1] = (uint *)((int)puVar24 - (int)puVar17);
      *(short *)(unaff_r7 + 0x1f) = (short)uVar30;
      iVar11 = func_0x0c1d8000((int)unaff_d8);
      *(short *)((int)unaff_r7 + 0x7e) = sVar4 + (short)((int)unaff_r7[8] * iVar11 >> 0xf);
      iVar11 = func_0x0c1d8000((int)(short)((short)puVar27 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[1] * iVar11 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar30;
      *(short *)((int)unaff_r7 + 0x7e) = sVar4 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar23;
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + -1;
      iVar11 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar11 != 0) {
        puVar31[3] = (uint)(unaff_r7 + 0x1f);
        func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x2) goto code_r0x0c1c563e;
code_r0x0c1c5a14:
      uVar30 = *puVar28;
      uVar22 = *(ushort *)((int)puVar28 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar30 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
      iVar11 = func_0x0c1d8000((int)(short)((short)puVar27 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) =
           (ushort)uVar30 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar11 >> 0xf);
      iVar11 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 + (short)((int)unaff_r7[8] * iVar11 >> 0xf);
    }
code_r0x0c1c561c:
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar11 != 0) {
      puVar31[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x2) goto code_r0x0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar27 < unaff_r9)) {
code_r0x0c1c5abe:
      uVar30 = *puVar28;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar30 - (short)unaff_r7[9];
      uVar22 = *(ushort *)((int)puVar28 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar30 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
      goto code_r0x0c1c561c;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5abe;
    }
    else if ((unaff_r7[6] == (uint *)0x1) && ((int)((9U >> ((uint)unaff_r7[7] & 0xff)) << 0x1f) < 0)
            ) goto code_r0x0c1c5abe;
  }
code_r0x0c1c563e:
  puVar24 = unaff_r7[6];
  puVar31[3] = (uint)unaff_r8;
code_r0x0c1c5644:
  if (puVar24 == (uint *)0x3) {
    puVar17 = unaff_r7[5];
code_r0x0c1c564c:
    puVar24 = (uint *)((int)unaff_r7[8] - (int)puVar17);
    puVar10 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
code_r0x0c1c5656:
    unaff_r7[6] = puVar24;
    puVar33 = (undefined *)func_0x0c1d8000(puVar10);
    puVar24 = unaff_r7[6];
    unaff_r10 = (uint *)(uint)(ushort)*puVar28;
code_r0x0c1c5662:
    unaff_r7[1] = (uint *)(int)(short)((short)unaff_r10 +
                                      (short)((int)puVar33 * (int)puVar24 >> 0xf));
    puVar10 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    puVar24 = unaff_r7[8];
code_r0x0c1c5676:
    uVar22 = *(ushort *)((int)puVar28 + 2);
    sVar23 = uVar22 + (short)((int)puVar24 * (int)puVar10 >> 0xf);
    if ((unaff_r7[7] == (uint *)0x3) && (unaff_r9 < puVar27)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar23;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar11 = func_0x0c1d8000((int)(short)((short)puVar27 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[8] * iVar11 >> 0xf);
      iVar11 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)((int)unaff_r7[6] * iVar11 >> 0xf);
      goto code_r0x0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar23;
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar11 != 0) {
      puVar31[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
    if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5afc;
  }
  else {
    if (unaff_r7[7] == (uint *)0x3) {
code_r0x0c1c5afc:
      uVar22 = *(ushort *)((int)puVar28 + 2);
      uVar30 = *puVar28;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar30;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 - (short)unaff_r7[9];
      iVar11 = func_0x0c1d8000((int)(short)((short)puVar27 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar30 + (short)((int)unaff_r7[8] * iVar11 >> 0xf);
      iVar11 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar22 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar11 >> 0xf);
    }
    else {
      if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= puVar27)) {
        if (unaff_r7[6] == (uint *)0x2) {
          bVar35 = (uint *)0xb2 < puVar27;
          bVar36 = puVar27 == (uint *)0xb3;
        }
        else {
          if (unaff_r7[6] != (uint *)0x1) goto code_r0x0c1c56e6;
          bVar35 = (uint *)0x58 < puVar27;
          bVar36 = puVar27 == (uint *)0x59;
        }
        if (bVar35 && !bVar36) goto code_r0x0c1c56e6;
      }
      uVar22 = *(ushort *)((int)puVar28 + 2);
      uVar30 = *puVar28;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar30;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar30 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
    }
code_r0x0c1c56c4:
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar11 != 0) {
      puVar31[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
code_r0x0c1c56e6:
  puVar31[3] = (uint)unaff_r8;
code_r0x0c1c56ea:
  func_0x0c1c1a0c(unaff_r7 + 0x39);
  func_0x0c1c1a0c(unaff_r7 + 0x13);
  if (unaff_r7[2] != (uint *)0x0) {
    func_0x0c1c1a0c(unaff_r7 + 0x19);
  }
  func_0x0c1c19b0((int)(unaff_d9 >> 0x20));
  puVar10 = (uint *)func_0x0c1c19b0((int)unaff_d9);
  if (unaff_r7[3] != (uint *)0xffffffff) {
    puVar10 = (uint *)func_0x0c1c19b0(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1d) < 0) {
    uVar30 = (uint)unaff_r7[9];
    uVar19 = (uint)unaff_r7[5];
    func_0x0c1c05d4((int)((ulonglong)unaff_d8 >> 0x20),(int)(short)uVar30,(char)uVar19,
                    unaff_r7 + 0x11);
    uVar32 = *puVar28;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar32;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar32 + (short)unaff_r7[0x12];
    uVar22 = *(ushort *)((int)puVar28 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar22;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar22 + *(short *)((int)unaff_r7 + 0x4a);
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
    if (iVar11 != 0) {
      func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar15 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
      puVar31[3] = (uint)(unaff_r7 + 0xf);
      func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
      func_0x0c1c19b0(uVar15);
      func_0x0c1c1a0c(unaff_r7 + 0x1f);
    }
    func_0x0c1c05d4((int)unaff_d8,(int)(short)uVar30,(char)uVar19,unaff_r7 + 0x11);
    uVar30 = *puVar28;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar30;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar30 + (short)unaff_r7[0x12];
    uVar22 = *(ushort *)((int)puVar28 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar22;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar22 + *(short *)((int)unaff_r7 + 0x4a);
    puVar10 = (uint *)func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
    if (puVar10 != (uint *)0x0) {
      func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar15 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
      puVar31[3] = (uint)(unaff_r7 + 0xf);
      func_0x0c1c1a90(puVar31,unaff_r7 + 0x25,unaff_r7 + 0xd);
      func_0x0c1c19b0(uVar15);
      puVar10 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x1f);
    }
    puVar31[3] = (uint)unaff_r8;
  }
code_r0x0c1c5396:
  return puVar10;
}


