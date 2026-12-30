// FUN_0c147098 @ 0xc147098  (thumb)

/* WARNING: Instruction at (ram,0x0c1c51c2) overlaps instruction at (ram,0x0c1c51c0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c147098(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
                   uint *param_5,uint *param_6,uint *param_7,uint *param_8)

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
  undefined1 *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  uint *extraout_r1;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  short *psVar21;
  char cVar22;
  ushort uVar23;
  short sVar24;
  uint uVar25;
  uint *puVar26;
  undefined1 *puVar27;
  uint *puVar28;
  uint *puVar29;
  uint *puVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  uint **unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint in_r12;
  undefined *puVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  ulonglong uVar39;
  uint *in_stack_00000024;
  undefined1 auStack_190 [8];
  uint auStack_188 [4];
  uint *puStack_178;
  uint *puStack_164;
  undefined8 uStack_34;
  uint *puStack_14;
  
code_r0x0c147098:
  puVar34 = (undefined *)0xc1470a1;
  puVar12 = (uint *)battery_brightness_state(unaff_r10 + 0xc,param_2);
  if (puVar12 != (uint *)0x0) {
    return puVar12;
  }
  puVar12 = (uint *)0x0;
  param_2 = unaff_r8;
  if ((int)unaff_r10[0xc] < 0x12d) {
    if ((int)unaff_r10[0xc] < 1) {
      unaff_r10[0xc] = 0x32;
    }
  }
  else {
    unaff_r10[0xc] = 300;
  }
LAB_0c144748:
  if (unaff_r7[10] != (uint *)0x0) {
    return (uint *)0x0;
  }
  if (unaff_r7[7] != (uint *)0x0) {
    return unaff_r7[10];
  }
  bVar2 = *(byte *)unaff_r7[8];
  puVar32 = (uint *)(uint)bVar2;
  if (puVar32 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (*(char *)unaff_r7[5] != '\0') {
    return unaff_r7[7];
  }
  puVar30 = (uint *)(uint)*(byte *)unaff_r7[8];
  unaff_r7[8] = (uint *)((int)unaff_r7[8] + 1);
  if (unaff_r7[10] == (uint *)0x0) {
    uVar25 = (uint)unaff_r7[10];
  }
  else {
    uVar25 = (uint)*(byte *)unaff_r7[8];
  }
  unaff_r7[0xb] = (uint *)uVar25;
  puVar29 = (uint *)0x0;
  while ((uint *)(uint)**(byte **)((int)puVar29 * 0xc + 0x2c65cb08) != puVar30) {
    puVar29 = (uint *)((int)puVar29 + 1);
    if (puVar29 == (uint *)0xfe) {
      return (uint *)0x2;
    }
  }
  puVar17 = (undefined1 *)0x2c65cb08;
  uVar39 = CONCAT44(0x2c65cb08,puVar12);
  bVar1 = *(byte *)((int)puVar29 * 0xc + 0x2c65cb10);
  if (bVar1 < 2) {
    if ((bVar1 == 0) && (unaff_r11 == (uint *)0x0)) {
      return (uint *)0x10;
    }
    unaff_r7[7] = (uint *)0x0;
  }
  else {
    if ((unaff_r7[10] == (uint *)0x0) && (*(char *)unaff_r7[8] != '\0')) {
      uVar25 = 1;
      param_2 = unaff_r7[8];
    }
    else {
      if (param_2 == (uint *)0x0) {
        return (uint *)0x3;
      }
      puVar17 = (undefined1 *)unaff_r7[5];
      *puVar17 = 1;
      uVar25 = 0;
    }
    unaff_r7[7] = (uint *)uVar25;
    uVar39 = CONCAT44(puVar17,puVar12);
    if (((bVar1 == 3) && (uVar39 = CONCAT44(puVar17,puVar12), (char)*param_2 == '-')) &&
       (uVar39 = CONCAT44(puVar17,puVar12), *(char *)((int)param_2 + 1) != '\0')) {
      puVar34 = (undefined *)0xc144599;
      uVar39 = battery_aod_mode();
    }
  }
  puVar11 = (uint *)(uVar39 >> 0x20);
  puVar12 = (uint *)uVar39;
  cVar5 = (char)unaff_r11;
  switch(puVar30) {
  case (uint *)0x23:
    uVar25 = (uint)unaff_r7[0xb];
    bVar37 = uVar25 == 0x6d;
    if (bVar37) {
      uVar25 = (uint)unaff_r7[9];
    }
    if (bVar37) {
      *(char *)((int)unaff_r10 + 5) = (char)uVar25;
    }
    else {
      unaff_r10[7] = (uint)unaff_r11;
    }
    goto LAB_0c144748;
  case (uint *)0x24:
    uVar25 = (uint)unaff_r7[0xb];
    puVar26 = (uint *)(uVar25 - 0x21);
    bVar36 = (uint *)0x5c < puVar26;
    bVar38 = SBORROW4((int)puVar26,0x5d);
    bVar35 = (int)(uVar25 - 0x7e) < 0;
    bVar37 = puVar26 == (uint *)0x5d;
    puVar18 = (uint *)0xc144d4c;
    puVar28 = puVar26;
    puVar17 = (undefined1 *)register0x00000054;
    switch(puVar26) {
    case (uint *)0x0:
      goto FUN_0c1c501a;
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
      goto FUN_0c1c4748;
    case (uint *)0x2:
      goto FUN_0c1c524a;
    case (uint *)0xf:
      goto FUN_0c1c5252;
    case (uint *)0x10:
      *(undefined2 *)(uVar25 - 0x1d) = 0x4d4c;
      goto code_r0x0c1c525c;
    case (uint *)0x11:
      goto FUN_0c1c4f78;
    case (uint *)0x12:
      goto rest_total_label;
    case (uint *)0x13:
      puVar12 = (uint *)((int)puVar12 + 0x96);
      goto code_r0x0c1c526c;
    case (uint *)0x14:
      goto FUN_0c1c528a;
    case (uint *)0x15:
      goto FUN_0c1c540a;
    case (uint *)0x16:
      goto FUN_0c1c52ae;
    case (uint *)0x17:
      goto FUN_0c1c52b6;
    case (uint *)0x18:
      goto FUN_0c1c52e6;
    case (uint *)0x20:
      goto FUN_0c1c52fc;
    case (uint *)0x21:
      goto FUN_0c1c5320;
    case (uint *)0x22:
      goto FUN_0c1c5336;
    case (uint *)0x23:
      goto FUN_0c1c533e;
    case (uint *)0x24:
      goto rest_total_time_label;
    case (uint *)0x25:
      goto FUN_0c1c5380;
    case (uint *)0x26:
      goto FUN_0c1c5396;
    case (uint *)0x27:
      goto code_r0x0c1c53d0;
    case (uint *)0x28:
      goto FUN_0c1c5282;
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
      goto FUN_0c1c546e;
    case (uint *)0x2e:
      puVar12 = (uint *)((int)puVar12 >> 0x20);
      goto FUN_0c1c546e;
    case (uint *)0x2f:
      goto FUN_0c1c549c;
    case (uint *)0x30:
      goto FUN_0c1c54c2;
    case (uint *)0x31:
      goto FUN_0c1c5518;
    case (uint *)0x32:
      goto FUN_0c1c552e;
    case (uint *)0x33:
      goto FUN_0c1c4f48;
    case (uint *)0x34:
      goto FUN_0c1c555c;
    case (uint *)0x35:
      uVar39 = CONCAT44(puVar11,(uint)puVar12 >> 0x1c);
      break;
    case (uint *)0x36:
      goto info_btn;
    case (uint *)0x37:
      puVar29 = (uint *)0x5135300;
      goto code_r0x0c1c5580;
    case (uint *)0x38:
      goto code_r0x0c1c55a0;
    case (uint *)0x39:
      goto FUN_0c1c55c6;
    case (uint *)0x40:
      goto FUN_0c1c4ec4;
    case (uint *)0x41:
      puVar12 = (uint *)0xc;
      goto code_r0x0c1c4ecc;
    case (uint *)0x42:
      goto code_r0x0c1c4ef2;
    case (uint *)0x43:
      unaff_r7 = &puStack_14;
      param_2 = (uint *)0xc144d4c;
      puVar18 = in_stack_00000024;
    case (uint *)0x44:
      unaff_r10 = (uint *)(uint)*(byte *)((int)puVar18 + 0x12);
      puVar32 = puVar12;
      unaff_r9 = puVar11;
FUN_0c1c4fb8:
      uVar39 = CONCAT44(puVar18 + 2,unaff_r7 + 2);
      break;
    case (uint *)0x45:
      goto FUN_0c1c4fb8;
    case (uint *)0x46:
      break;
    case (uint *)0x47:
      goto FUN_0c1c4fde;
    case (uint *)0x48:
      puVar29 = puVar11;
      goto code_r0x0c1c5000;
    case (uint *)0x49:
      goto code_r0x0c1c51f6;
    case (uint *)0x4a:
      goto FUN_0c1c5022;
    case (uint *)0x4b:
      goto FUN_0c1c5036;
    case (uint *)0x4c:
      goto FUN_0c1c5058;
    case (uint *)0x4d:
    case (uint *)0x4e:
      goto focus_total_time_label;
    case (uint *)0x4f:
      goto FUN_0c1c508c;
    case (uint *)0x50:
      goto FUN_0c1c5094;
    case (uint *)0x51:
      uVar25 = (uint)puVar12 >> 4;
      goto code_r0x0c1c509e;
    case (uint *)0x52:
      goto FUN_0c1c50d8;
    case (uint *)0x53:
      goto code_r0x0c1c4f20;
    case (uint *)0x54:
      goto FUN_0c1c515e;
    case (uint *)0x55:
      goto FUN_0c1c5182;
    case (uint *)0x56:
      goto FUN_0c1c519c;
    case (uint *)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (uint *)0x58:
      HintPreloadInstruction(uVar25 + 0x7e5);
      goto code_r0x0c1c51c6;
    case (uint *)0x59:
      goto FUN_0c1c5226;
    case (uint *)0x5d:
      goto FUN_0c1c55ce;
    default:
      goto LAB_0c144748;
    }
    unaff_r10 = (uint *)((uint)unaff_r10 & 1);
    unaff_r11 = (uint *)(int)(short)(ushort)puVar18[4];
    FUN_0c1ba580((int)uVar39,(int)(uVar39 >> 0x20));
    puVar28 = (uint *)(int)*(short *)((int)unaff_r7 + 10);
    puVar18 = unaff_r7[0xe];
    puVar30 = puVar26;
    if (unaff_r10 == (uint *)0x0) {
      if ((int)param_2 < (int)puVar28) {
        return (uint *)0x0;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)param_2) {
        return (uint *)0x0;
      }
    }
    else {
      bVar38 = SBORROW4((int)puVar28,(int)param_2);
      bVar35 = (int)puVar28 - (int)param_2 < 0;
      bVar37 = puVar28 == param_2;
FUN_0c1c5058:
      if (!bVar37 && bVar35 == bVar38) {
        return (uint *)0x1;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)param_2) {
        return (uint *)0x1;
      }
    }
    puVar11 = (uint *)(int)(short)unaff_r7[2];
    puVar29 = (uint *)((int)puVar11 - (int)unaff_r9);
    puVar26 = puVar28;
    if ((int)((int)puVar11 + (int)unaff_r11) <= (int)unaff_r9) {
code_r0x0c1c5000:
      if ((int)(short)unaff_r7[3] - (int)unaff_r11 < (int)((int)unaff_r9 + (int)puVar30))
      goto code_r0x0c1c5010;
code_r0x0c1c5024:
      uVar39 = CONCAT44(puVar29,puVar32);
      if (unaff_r10 == (uint *)0x0) {
        if ((int)puVar30 < (int)puVar29) {
FUN_0c1c4fde:
          return (uint *)0x0;
        }
        if (-1 < (int)puVar29) {
FUN_0c1c5036:
          FUN_0c066740((int)uVar39,(int)(uVar39 >> 0x20));
        }
        puVar12 = (uint *)(((int)(short)unaff_r7[3] - (int)unaff_r9) + 1);
        if ((int)puVar12 < 1) {
          return (uint *)0x0;
        }
        if ((int)puVar30 <= (int)puVar12) {
          if (puVar29 != (uint *)0x0) {
            return (uint *)0x2;
          }
          if (puVar12 != puVar30) {
            return (uint *)0x2;
          }
          return (uint *)0x1;
        }
        uVar25 = (int)puVar30 - (int)puVar12;
      }
      else {
        puVar12 = (uint *)((uint)puVar29 & ~((int)puVar29 >> 0x1f));
        if ((int)puVar30 < (int)puVar12) {
          return (uint *)0x2;
        }
focus_total_time_label:
FUN_0c1c508c:
        uVar25 = (int)puVar30 - (int)puVar12;
        if ((int)uVar25 < 0) {
          return (uint *)0x2;
        }
      }
      puVar32 = (uint *)((int)puVar12 + (int)puVar32);
      goto code_r0x0c1c5050;
    }
code_r0x0c1c5010:
    bVar38 = SBORROW4((int)param_2,(int)puVar26 + (int)unaff_r11);
    bVar35 = (int)param_2 - (int)((int)puVar26 + (int)unaff_r11) < 0;
    in_r12 = (uint)*(short *)((int)unaff_r7 + 0xe);
FUN_0c1c501a:
    if (bVar35 == bVar38) {
      puVar12 = (uint *)(in_r12 - (int)unaff_r11);
      bVar38 = SBORROW4((int)param_2,(int)puVar12);
      bVar35 = (int)param_2 - (int)puVar12 < 0;
      bVar37 = param_2 == puVar12;
FUN_0c1c5022:
      if (bVar37 || bVar35 != bVar38) goto code_r0x0c1c5024;
    }
FUN_0c1c5094:
    param_2 = (uint *)((uint)param_2 & 0xffff);
    uVar25 = (uint)puVar26 & 0xffff;
    unaff_r9 = (uint *)((int)param_2 - uVar25);
code_r0x0c1c509e:
    iVar7 = (int)(short)unaff_r9;
    iVar13 = uVar25 - 1;
    if ((int)unaff_r11 <= iVar7) {
      iVar13 = iVar13 - in_r12;
    }
    sVar24 = (short)iVar13;
    if ((int)unaff_r11 <= iVar7) {
      in_r12 = ((uint)unaff_r9 & 0xffff) + iVar13;
    }
    puVar18 = (uint *)puVar18[5];
    if (iVar7 < (int)unaff_r11) {
      sVar24 = sVar24 - (short)param_2;
    }
    iVar13 = ((ushort)unaff_r7[3] + 1) - (int)puVar11;
    uVar39 = CONCAT44(unaff_r11,iVar13) & 0xffffffffffff;
    if (iVar7 < (int)unaff_r11) {
      in_r12 = (uint)(short)(sVar24 + (short)unaff_r11);
    }
    else {
      in_r12 = in_r12 + ((uint)unaff_r11 & 0xffff);
      uVar39 = CONCAT44(unaff_r11,iVar13) & 0xffffffffffff;
    }
FUN_0c1c50d8:
    iVar7 = (int)(short)in_r12;
    puVar12 = puVar18 + 3;
    uVar23 = *(ushort *)(*puVar12 + iVar7 * 2);
    sVar24 = *(short *)(puVar18[2] + iVar7 * 2);
    iVar13 = puVar18[1] + (uint)uVar23;
    sVar4 = (short)(uVar39 >> 0x20);
    uVar3 = (((short)uVar39 + (short)puVar29) - sVar4) + sVar24;
    puVar18 = (uint *)(int)(short)uVar3;
    param_2 = (uint *)(int)(short)(*(short *)(*puVar12 + (iVar7 + 1) * 2) - uVar23);
    unaff_r7[1] = (uint *)(uint)uVar3;
    puVar29 = (uint *)(int)(short)((sVar4 + (short)puVar29 + -1) - sVar24);
    unaff_r11 = puVar18;
    if (unaff_r10 != (uint *)0x0) {
      puVar12 = (uint *)((int)param_2 + iVar13 + -1);
      for (unaff_r10 = puVar29; (int)(short)((short)puVar29 - (short)unaff_r10) < (int)param_2;
          unaff_r10 = (uint *)((int)unaff_r10 + -1)) {
        unaff_r9 = (uint *)((int)puVar12 + -1);
        puVar11 = (uint *)(uint)(byte)~(byte)*puVar12;
        if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
          cVar5 = *(char *)((int)puVar32 + (int)unaff_r11);
          *unaff_r7 = puVar11;
          cVar5 = FUN_0c1c04e8(puVar11,cVar5);
          puVar11 = *unaff_r7;
          *(char *)((int)puVar32 + (int)unaff_r11) = cVar5;
        }
code_r0x0c1c51f6:
        if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
          cVar5 = FUN_0c1c04e8(puVar11,*(char *)((int)puVar32 + (int)unaff_r10));
          *(char *)((int)puVar32 + (int)unaff_r10) = cVar5;
        }
        unaff_r11 = (uint *)((int)unaff_r11 + 1);
        puVar12 = unaff_r9;
      }
      puVar12 = (uint *)((int)puVar29 + 1);
      if ((int)puVar30 <= (int)puVar29 + 1) {
        puVar12 = puVar30;
      }
      uVar20 = (uint)puVar12 & ~((int)puVar12 >> 0x1f);
      if ((int)puVar18 < (int)puVar30) {
        if ((int)puVar18 < (int)uVar20) {
code_r0x0c1c5222:
          uVar25 = 0;
        }
        else {
          uVar25 = (uint)(short)((short)unaff_r7[1] - (short)uVar20);
        }
      }
      else {
        if ((int)puVar30 < (int)uVar20) goto code_r0x0c1c5222;
        uVar25 = (uint)(short)((short)puVar30 - (short)uVar20);
      }
      puVar32 = (uint *)((int)puVar32 + uVar20);
code_r0x0c1c5050:
      FUN_0c066740(puVar32,uVar25);
      return (uint *)0x2;
    }
    unaff_r9 = (uint *)(iVar13 + (int)param_2);
    unaff_r10 = puVar29;
    while( true ) {
      puVar12 = (uint *)(int)(short)((short)puVar29 - (short)unaff_r10);
      bVar38 = SBORROW4((int)param_2,(int)puVar12);
      bVar35 = (int)param_2 - (int)puVar12 < 0;
      bVar37 = param_2 == puVar12;
FUN_0c1c515e:
      if (bVar37 || bVar35 != bVar38) break;
      unaff_r9 = (uint *)((int)unaff_r9 + -1);
      puVar26 = (uint *)(uint)*(byte *)unaff_r9;
      puVar11 = puVar18;
      if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
FUN_0c1c519c:
        puVar11 = puVar18;
        cVar5 = *(char *)((int)puVar32 + (int)unaff_r11);
        unaff_r7[1] = puVar26;
        cVar5 = FUN_0c1c04e8(puVar26,cVar5);
        puVar26 = unaff_r7[1];
        *(char *)((int)puVar32 + (int)unaff_r11) = cVar5;
      }
      if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
        cVar5 = FUN_0c1c04e8(puVar26,*(char *)((int)puVar32 + (int)unaff_r10));
        *(char *)((int)puVar32 + (int)unaff_r10) = cVar5;
      }
code_r0x0c1c51c6:
      puVar18 = puVar11;
      unaff_r10 = (uint *)((int)unaff_r10 + -1);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
    }
    if (-1 < (int)param_2) {
      puVar18 = (uint *)((int)puVar18 + (int)param_2);
    }
    if ((int)puVar30 <= (int)puVar18) {
      puVar18 = puVar30;
    }
    uVar25 = (uint)puVar18 & ~((int)puVar18 >> 0x1f);
    FUN_0c066740((char *)((int)puVar32 + uVar25),(int)puVar30 - uVar25);
    puVar11 = (uint *)((int)puVar29 + (1 - (int)param_2));
    bVar38 = SBORROW4((int)puVar11,(int)puVar30);
    bVar35 = (int)puVar11 - (int)puVar30 < 0;
FUN_0c1c5182:
    if (bVar35 == bVar38) {
      puVar11 = puVar30;
    }
    uVar25 = (uint)puVar11 & ~((int)puVar11 >> 0x1f);
    goto code_r0x0c1c5050;
  default:
    return (uint *)0x2;
  case (uint *)0x2a:
    switch(unaff_r7[0xb]) {
    case (uint *)0x34:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[0x2c];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144739;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x2c] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14477b;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x2c] = (uint)puVar12;
LAB_0c14477e:
        if (puVar12 == (uint *)0x0) {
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
      puVar12 = (uint *)unaff_r9[0x2d];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14479b;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x2d] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1447ad;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x2d] = (uint)puVar12;
        goto LAB_0c14477e;
      }
      break;
    case (uint *)0x40:
      if ((unaff_r9[0x46] != 0) || (unaff_r9[0x46] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
        while ((puVar12 = (uint *)unaff_r9[0x46], puVar12 != (uint *)0x0 &&
               ((int)(puVar12[4] << 0x1e) < 0))) {
          unaff_r9[0x46] = *puVar12;
        }
      }
      uVar25 = unaff_r9[0x46];
      if (uVar25 == 0) {
        puVar34 = (undefined *)0xc144ccf;
        uVar25 = FUN_0c13d3cc();
        unaff_r9[0x46] = uVar25;
        if (uVar25 == 0) {
          return (uint *)0xe;
        }
      }
      puVar12 = *(uint **)(uVar25 + 4);
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144ce3;
        puVar12 = (uint *)FUN_0c070790();
        *(undefined4 *)(uVar25 + 4) = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144d33;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        *(uint **)(uVar25 + 4) = puVar12;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      *(uint *)(uVar25 + 0x10) = *(uint *)(uVar25 + 0x10) | 2;
      goto LAB_0c144748;
    case (uint *)0x42:
      puVar12 = (uint *)unaff_r9[0xa6];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1447bd;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0xa6] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1447dd;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0xa6] = (uint)puVar12;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      unaff_r9[8] = unaff_r9[8] | 0x40;
      goto LAB_0c144748;
    case (uint *)0x43:
      if (unaff_r9[0x49] != 0) {
        puVar34 = (undefined *)0xc144805;
        FUN_0c070790();
        unaff_r9[0x49] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14482f;
        uVar25 = FUN_0c06756c(param_2);
        unaff_r9[0x49] = uVar25;
        if (uVar25 == 0) {
          return (uint *)0xe;
        }
      }
      puVar12 = (uint *)unaff_r9[0x49];
      if ((puVar12 != (uint *)0x0) && ((char)*puVar12 == '\0')) {
        puVar34 = (undefined *)0xc144823;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x49] = 0;
      }
      goto LAB_0c144748;
    case (uint *)0x44:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[0x2b];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144873;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x2b] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144887;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x2b] = (uint)puVar12;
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
      puVar12 = (uint *)unaff_r9[0x2a];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1448b7;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x2a] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1448cb;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x2a] = (uint)puVar12;
        goto LAB_0c14477e;
      }
      break;
    case (uint *)0x47:
      puVar34 = (undefined *)0xc144917;
      puVar12 = (uint *)battery_aod_mode();
      goto LAB_0c144748;
    case (uint *)0x48:
      *(char *)(unaff_r9 + 0xa7) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x49:
      iVar13 = FUN_0c0667a4(param_2,0x2f);
      if (iVar13 == 0) {
        uVar25 = func_0x0c434888(param_2);
      }
      else {
        uVar25 = iVar13 - (int)param_2;
      }
      if (0x19 < uVar25) {
        return (uint *)0x11;
      }
      FUN_0c0675c0(unaff_r7 + 0x14,param_2,uVar25);
      *(undefined1 *)((int)unaff_r7 + uVar25 + 0x50) = 0;
      puVar34 = (undefined *)0xc1449c3;
      puVar12 = (uint *)battery_brightness_state(unaff_r7 + 0x12,unaff_r7 + 0x14);
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      if ((int)unaff_r7[0x12] < 1) {
        return (uint *)0x4;
      }
      if (iVar13 == 0) {
LAB_0c144a2e:
        iVar13 = 3600000;
      }
      else {
        bVar2 = *(byte *)(iVar13 + 1);
        if (bVar2 == 0x6d) {
          iVar13 = 60000;
        }
        else if (bVar2 < 0x6e) {
          if (bVar2 != 100) {
            if (bVar2 != 0x68) goto LAB_0c1449e2;
            goto LAB_0c144a2e;
          }
          iVar13 = 86400000;
        }
        else {
          if (bVar2 != 0x73) {
LAB_0c1449e2:
            FUN_0c1409b0();
            return (uint *)0x4;
          }
          iVar13 = 1000;
        }
      }
      unaff_r10[10] = iVar13 / (int)unaff_r7[0x12];
      puVar12 = (uint *)0x0;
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
      puVar34 = (undefined *)0xc144b4b;
      puVar12 = (uint *)FUN_0c14174c(unaff_r9 + 0x79,param_2,8);
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      if (0x1ff < (int)unaff_r9[0x79]) {
        return (uint *)0x11;
      }
      puVar12 = (uint *)0x0;
      if ((int)unaff_r9[0x79] < 0) {
        return (uint *)0xb;
      }
      goto LAB_0c144748;
    case (uint *)0x56:
      puVar12 = (uint *)unaff_r9[0xaf];
      unaff_r9[8] = unaff_r9[8] | 0x80;
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144bb9;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0xaf] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144bcd;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0xaf] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x58:
      *(char *)(unaff_r9 + 0xae) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x5a:
      *(char *)((int)unaff_r9 + 0x27) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x63:
      puVar34 = (undefined *)0xc1447f3;
      puVar12 = (uint *)FUN_0c44cdb0(unaff_r9 + 0x1a,param_2);
      puVar32 = puVar12;
      goto joined_r0x0c146de2;
    case (uint *)0x64:
      puVar12 = (uint *)unaff_r9[0x4a];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144843;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x4a] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144857;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x4a] = (uint)puVar12;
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
      puVar12 = (uint *)unaff_r10[4];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1448db;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r10[4] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144905;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r10[4] = (uint)puVar12;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if (1 < *(byte *)((int)unaff_r10 + 0x19)) {
        puVar34 = (undefined *)0xc1448f7;
        puVar12 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x68:
      puVar12 = (uint *)unaff_r10[4];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144923;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r10[4] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144947;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r10[4] = (uint)puVar12;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if ((*(byte *)((int)unaff_r10 + 0x19) & 0xfd) != 0) {
        puVar34 = (undefined *)0xc144959;
        puVar12 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x02';
      goto LAB_0c144748;
    case (uint *)0x69:
      puVar34 = (undefined *)0xc144971;
      puVar12 = (uint *)FUN_0c1408e0();
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      uVar25 = (uint)unaff_r7[0x14];
      uVar20 = (uint)unaff_r7[0x15];
      unaff_r9[0x8a] = uVar25;
      unaff_r9[0x8b] = uVar20;
      unaff_r9[0x88] = uVar25;
      unaff_r9[0x89] = uVar20;
      puVar12 = (uint *)0x0;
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
      puVar34 = (undefined *)0xc144b75;
      puVar12 = (uint *)FUN_0c14174c(unaff_r9 + 0x1c,param_2,10);
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      puVar12 = (uint *)0x0;
      if ((int)(unaff_r9[0x1c] + 1) < 0 != SCARRY4(unaff_r9[0x1c],1)) {
        return (uint *)0xa;
      }
      goto LAB_0c144748;
    case (uint *)0x74:
      puVar12 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1b);
      if (-1 < (int)puVar12) {
        return (uint *)0xc;
      }
      *(char *)((int)unaff_r9 + 0x1bf) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x75:
      *(char *)(unaff_r9 + 0x66) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x76:
      iVar13 = func_0x0c434c78(param_2,0x2c62b0ac);
      if (iVar13 == 0) {
        puVar34 = (undefined *)0xc144c1b;
        iVar13 = FUN_0c06f4ac();
        puVar12 = (uint *)(iVar13 + 0x138);
        unaff_r10[2] = (uint)puVar12;
      }
      else {
        puVar34 = (undefined *)0xc144bed;
        puVar32 = (uint *)FUN_0c064ea8(param_2,0x2c65c350);
        if (puVar32 == (uint *)0x0) {
          puVar34 = (undefined *)0xc144bfb;
          puVar12 = (uint *)battery_aod_mode();
        }
        else {
          puVar12 = puVar32;
          if ((char)unaff_r10[3] != '\0') {
            puVar34 = (undefined *)0xc144c0b;
            puVar12 = (uint *)FUN_0c06a1e0(unaff_r10[2]);
          }
          unaff_r10[2] = (uint)puVar32;
          *(char *)(unaff_r10 + 3) = '\x01';
        }
      }
      goto LAB_0c144748;
    case (uint *)0x77:
      puVar12 = (uint *)unaff_r9[0x23];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144c2f;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x23] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144c43;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x23] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x78:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[0x69];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144c5f;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x69] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc144c73;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x69] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x79:
      puVar34 = (undefined *)0xc144c8d;
      puVar12 = (uint *)FUN_0c1408e0();
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      uVar25 = (uint)unaff_r7[0x15];
      unaff_r9[0x1e] = (uint)unaff_r7[0x14];
      unaff_r9[0x1f] = uVar25;
      puVar12 = (uint *)0x0;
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
      puVar26 = (uint *)((int)unaff_r7[0xb] - 0x31);
      if (((uint)puVar26 & 0xff) < 9) {
        puVar18 = (uint *)0xc145614;
        switch(puVar26) {
        case (uint *)0x0:
          *(ushort *)puVar11 = (ushort)puVar29;
          goto code_r0x0c1c5644;
        case (uint *)0x1:
          goto FUN_0c1c564c;
        case (uint *)0x2:
          goto FUN_0c1c5656;
        case (uint *)0x3:
          puVar34 = &UNK_0c1c5664;
          goto code_r0x0c1c5662;
        case (uint *)0x4:
        case (uint *)0x5:
        case (uint *)0x6:
        case (uint *)0x7:
FUN_0c1c4748:
          *(byte *)(unaff_r7 + 0x11) =
               (byte)puVar18 | (byte)(((uint)*(byte *)(*puVar26 + 0x10) << 0x1c) >> 0x1f);
          unaff_r7[3] = (uint *)((uint)puVar32 & 2);
          if ((bVar2 & 2) != 0) {
            param_2[2] = *param_2;
            param_2[3] = param_2[1];
            uVar23 = (*(ushort *)((int)param_2 + 10) + *(ushort *)((int)param_2 + 0x12)) - 1;
            if ((short)*(ushort *)((int)param_2 + 6) <= (short)uVar23) {
              uVar23 = *(ushort *)((int)param_2 + 6);
            }
            *(ushort *)((int)param_2 + 0xe) = uVar23;
          }
          goto code_r0x0c1c47a6;
        case (uint *)0x8:
          goto FUN_0c1c5676;
        }
      }
    }
    goto LAB_0c144748;
  case (uint *)0x31:
    uVar25 = (uint)unaff_r7[0xb];
    if (uVar25 < 0x34) {
      if (uVar25 < 0x30) {
        if (uVar25 == 0) {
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
      puVar12 = (uint *)unaff_r9[0x4c];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14570d;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x4c] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145721;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x4c] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
    }
    else {
      if (unaff_r7[0xb] != (uint *)0x42) goto LAB_0c144748;
      puVar12 = (uint *)unaff_r9[0x4d];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1456bf;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x4d] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1456d3;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x4d] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
    }
    break;
  case (uint *)0x32:
    puVar34 = (undefined *)0xc145731;
    puVar12 = (uint *)battery_aod_mode();
    goto LAB_0c144748;
  case (uint *)0x33:
    puVar34 = (undefined *)0xc14573d;
    puVar12 = (uint *)battery_aod_mode();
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
    puVar12 = (uint *)unaff_r9[1];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc145767;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[1] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc14577b;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[1] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x42:
    *(char *)((int)unaff_r9 + 0xff) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x43:
    puVar34 = (undefined *)0xc14586b;
    iVar13 = func_0x0c434c78(param_2,0x2c62b0ac);
    if (iVar13 == 0) {
      *(char *)((int)unaff_r9 + 0x25) = '\x01';
      unaff_r9[0x10] = 0;
      unaff_r9[0x11] = 0;
      puVar12 = (uint *)0x0;
    }
    else {
      if ((char)*param_2 == '-') {
        return (uint *)0xb;
      }
      iVar13 = alarm_enable_alarm(param_2,unaff_r7 + 0x14,0,unaff_r9 + 0x10);
      if (iVar13 == 1) {
        return (uint *)0x11;
      }
      if ((iVar13 == 2) || (puVar32 = unaff_r7[0x14], param_2 == puVar32)) {
        return (uint *)0xa;
      }
      puVar34 = (undefined *)0xc145899;
      iVar13 = func_0x0c434888(param_2);
      puVar12 = (uint *)(iVar13 + (int)param_2);
      if (puVar32 != puVar12) {
        return (uint *)0xa;
      }
      *(char *)((int)unaff_r9 + 0x25) = '\0';
    }
    *(char *)(unaff_r9 + 9) = '\x01';
    goto LAB_0c144748;
  case (uint *)0x44:
    puVar12 = (uint *)unaff_r9[0x21];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc145bd1;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x21] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc145be5;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x21] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x45:
    switch(unaff_r7[0xb]) {
    case (uint *)0x0:
      puVar34 = (undefined *)0xc145d5b;
      puVar12 = (uint *)FUN_0c1400e8(param_2,unaff_r9 + 0x4e,unaff_r9 + 0x5e);
      goto LAB_0c144748;
    default:
      return (uint *)0x2;
    case (uint *)0x30:
      puVar12 = (uint *)unaff_r9[0x5d];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1461d1;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x5d] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1461e5;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x5d] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x31:
      puVar12 = (uint *)unaff_r9[0x5f];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1461f7;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x5f] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14620b;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x5f] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x32:
      puVar12 = (uint *)unaff_r9[0x4b];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14621d;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x4b] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146231;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x4b] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x33:
      puVar12 = (uint *)unaff_r9[0x57];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14624b;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x57] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14625f;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x57] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x34:
      puVar12 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)puVar12 < 0) {
        *(char *)((int)unaff_r9 + 0x291) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x35:
      puVar12 = (uint *)unaff_r9[0x2f];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146285;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x2f] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146299;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x2f] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x36:
      puVar12 = (uint *)unaff_r9[0x53];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1462ab;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x53] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1462bf;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x53] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x37:
      puVar12 = (uint *)unaff_r9[0x55];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1462d1;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x55] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1462e5;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x55] = (uint)puVar12;
        goto LAB_0c144bd0;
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
      puVar12 = (uint *)unaff_r9[100];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14634d;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[100] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146361;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[100] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x44:
      puVar12 = (uint *)unaff_r9[0x65];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146373;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x65] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146387;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x65] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x45:
      puVar12 = (uint *)unaff_r9[0x68];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146399;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x68] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1463ad;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x68] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x46:
      puVar12 = (uint *)unaff_r9[0x62];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145f01;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x62] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145f15;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x62] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x4f:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x296) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x50:
      puVar12 = (uint *)unaff_r9[0x59];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146059;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x59] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14606d;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x59] = (uint)puVar12;
        goto LAB_0c144bd0;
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
      puVar12 = (uint *)unaff_r9[0x52];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145d69;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x52] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145d7d;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x52] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x62:
      puVar12 = (uint *)unaff_r9[0x50];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145d8f;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x50] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145da3;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x50] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x63:
      puVar12 = (uint *)unaff_r9[0x5a];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145db5;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x5a] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145dc9;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x5a] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x64:
      puVar12 = (uint *)unaff_r9[0x5c];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145ddb;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x5c] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145def;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x5c] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x65:
      puVar12 = (uint *)unaff_r9[0x5e];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145e01;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x5e] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145e15;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x5e] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x66:
      if (unaff_r9[99] != 0) {
        puVar34 = (undefined *)0xc145e27;
        FUN_0c070790();
        unaff_r9[99] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145e55;
        uVar25 = FUN_0c06756c(param_2);
        unaff_r9[99] = uVar25;
        if (uVar25 == 0) {
          return (uint *)0xe;
        }
      }
      puVar12 = (uint *)unaff_r9[99];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145e43;
        puVar12 = (uint *)free_incoming_data(puVar12,0x2c625a16);
        if (puVar12 != (uint *)0x0) {
          return (uint *)0x8;
        }
      }
      goto LAB_0c144748;
    case (uint *)0x67:
      puVar12 = (uint *)unaff_r9[0x54];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145e6b;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x54] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145e7f;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x54] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x68:
      puVar12 = (uint *)unaff_r9[0x60];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145e9b;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x60] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145eaf;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x60] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x69:
      if (unaff_r9[0x61] != 0) {
        FUN_0c070790();
        unaff_r9[0x61] = 0;
      }
      if (param_2 != (uint *)0x0) {
        uVar25 = FUN_0c06756c(param_2);
        unaff_r9[0x61] = uVar25;
        if (uVar25 == 0) {
          return (uint *)0xe;
        }
      }
      if (unaff_r9[0x61] != 0) {
        puVar34 = (undefined *)0xc145eef;
        puVar12 = (uint *)func_0x0c434888();
        if (puVar12 == (uint *)0x20) goto LAB_0c144748;
      }
      return (uint *)0x4;
    case (uint *)0x6a:
      puVar12 = (uint *)unaff_r9[0x56];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145f27;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x56] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145f3b;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x56] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6b:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[0x30];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145f5d;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x30] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145f71;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x30] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6c:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[0x31];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145f8d;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x31] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc145fa1;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x31] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6d:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (unaff_r9[0x32] != 0) {
        FUN_0c070790();
        unaff_r9[0x32] = 0;
      }
      if (param_2 != (uint *)0x0) {
        uVar25 = FUN_0c06756c(param_2);
        unaff_r9[0x32] = uVar25;
        if (uVar25 == 0) {
          return (uint *)0xe;
        }
      }
      uVar25 = unaff_r9[0x32];
      goto LAB_0c145fce;
    case (uint *)0x6e:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)(unaff_r9 + 0xa4) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x6f:
      puVar12 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)puVar12 < 0) {
        *(char *)((int)unaff_r9 + 0x295) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x70:
      puVar12 = (uint *)unaff_r9[0x58];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146033;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x58] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146047;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x58] = (uint)puVar12;
        goto LAB_0c144bd0;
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
      puVar12 = (uint *)unaff_r9[0x33];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1460df;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x33] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1460f3;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x33] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x76:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[0x34];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146111;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x34] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146125;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x34] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x77:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (unaff_r9[0x35] != 0) {
        FUN_0c070790();
        unaff_r9[0x35] = 0;
      }
      if (param_2 != (uint *)0x0) {
        uVar25 = FUN_0c06756c(param_2);
        unaff_r9[0x35] = uVar25;
        if (uVar25 == 0) {
          return (uint *)0xe;
        }
      }
      uVar25 = unaff_r9[0x35];
LAB_0c145fce:
      puVar34 = (undefined *)0xc145fd3;
      puVar12 = (uint *)free_incoming_data(uVar25,0x2c65ef27);
      if (puVar12 == (uint *)0x0) {
        return (uint *)0xc;
      }
      goto LAB_0c144748;
    case (uint *)0x78:
      puVar34 = (undefined *)0xc146177;
      puVar12 = (uint *)FUN_0c1400e8(param_2,unaff_r9 + 0x4f,unaff_r9 + 0x5f);
      goto LAB_0c144748;
    case (uint *)0x79:
      puVar12 = (uint *)unaff_r9[0x51];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146185;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x51] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146199;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x51] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x7a:
      puVar12 = (uint *)unaff_r9[0x5b];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1461ab;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x5b] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1461bf;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x5b] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
    }
    break;
  case (uint *)0x46:
    uVar25 = unaff_r9[0x81];
    unaff_r7[0x10] = (uint *)0x0;
    unaff_r7[0x11] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    unaff_r7[0x14] = (uint *)0x0;
    if (uVar25 == 0) {
      uVar25 = FUN_0c142e70(0,1);
      unaff_r9[0x80] = uVar25;
      if (uVar25 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        FUN_0c1242c4(unaff_r7[0x14]);
        FUN_0c070790(0);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = uVar25;
    }
    puVar17 = (undefined1 *)FUN_0c06756c(param_2);
    if (puVar17 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      FUN_0c1242c4(unaff_r7[0x14]);
      FUN_0c070790(0);
      return (uint *)0x4;
    }
    puVar10 = (undefined1 *)FUN_0c0667a4(puVar17,0x3d);
    unaff_r7[0xe] = (uint *)puVar10;
    if (puVar10 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a9b);
      FUN_0c070790(puVar17);
      return (uint *)0x4;
    }
    puVar27 = puVar17;
    if (puVar10 <= puVar17) {
      puVar27 = (undefined1 *)0x0;
    }
    unaff_r7[6] = (uint *)puVar27;
    unaff_r7[0xe] = (uint *)(puVar10 + 1);
    *puVar10 = 0;
    if ((*(char *)unaff_r7[0xe] == '(') && (unaff_r7[0xb] != (uint *)0x73)) {
      param_8 = (uint *)(unaff_r7 + 0x14);
      param_7 = (uint *)0x0;
      param_5 = (uint *)(unaff_r7 + 0x10);
      param_6 = (uint *)0x0;
      iVar13 = FUN_0c143608();
      if (iVar13 < 0) {
        FUN_0c070790(puVar17);
        return (uint *)0x4;
      }
      uVar25 = FUN_0c142e70(unaff_r9[0x81],1);
      if (uVar25 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        FUN_0c1242c4(unaff_r7[0x14]);
        FUN_0c070790(puVar17);
        return (uint *)0x4;
      }
      uVar20 = (uint)unaff_r7[0x14];
      unaff_r9[0x81] = uVar25;
      *(uint *)(uVar25 + 0x20) = uVar20;
      unaff_r7[0x14] = (uint *)0x0;
      if (unaff_r7[0x10] != (uint *)0x0) {
        iVar13 = FUN_0c06756c();
        *(int *)(uVar25 + 0x18) = iVar13;
        if (iVar13 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          FUN_0c1242c4(unaff_r7[0x14]);
          FUN_0c070790(puVar17);
          return (uint *)0x4;
        }
      }
LAB_0c146726:
      if (unaff_r7[6] != (uint *)0x0) {
        iVar13 = FUN_0c06756c(unaff_r7[6]);
        *(int *)(uVar25 + 0x10) = iVar13;
        if (iVar13 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          FUN_0c1242c4(unaff_r7[0x14]);
          FUN_0c070790(puVar17);
          return (uint *)0x4;
        }
      }
    }
    else {
      if ((unaff_r7[6] != (uint *)0x0) ||
         ((iVar13 = func_0x0c434c78(unaff_r7[0xe],0x2c6dfa30), iVar13 != 0 ||
          (unaff_r7[0xb] == (uint *)0x73)))) {
        pcVar6 = (char *)unaff_r7[0xe];
        if (*pcVar6 == '@') {
          if (unaff_r7[0xb] == (uint *)0x73) goto LAB_0c14684c;
          uVar25 = 0;
          unaff_d8 = 0xffffffffffffffff;
          do {
            unaff_r7[0xe] = (uint *)((int)unaff_r7[0xe] + 1);
            param_8 = (uint *)(unaff_r7 + 0x14);
            param_7 = (uint *)(unaff_r7 + 0x12);
            param_6 = (uint *)(unaff_r7 + 0x11);
            param_5 = (uint *)(unaff_r7 + 0x10);
            uVar20 = FUN_0c143608();
            unaff_r7[0xb] = (uint *)uVar20;
            if ((int)uVar20 < 0) {
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            if (((uVar25 == 0) && (uVar25 = unaff_r9[0x81], unaff_r7[0xb] == (uint *)0x2c)) &&
               (uVar25 = FUN_0c142e70(uVar25,1), uVar25 == 0)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              FUN_0c1242c4(unaff_r7[0x14]);
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            iVar13 = FUN_0c1442d4(uVar25,unaff_r7[0xf],1,(int)unaff_r7 + 0x37);
            if (iVar13 == 0) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              FUN_0c1242c4(unaff_r7[0x14]);
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            *(uint **)(iVar13 + 0x20) = unaff_r7[0x14];
            uVar20 = unaff_r9[0xb1];
            unaff_r7[0x14] = (uint *)0x0;
            *(uint *)(iVar13 + 0x40) = uVar20;
            if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
              if ((int)(uint)(*(int *)(iVar13 + 0x30) == 0) <= *(int *)(iVar13 + 0x34)) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
              FUN_0c070790(*(undefined4 *)(iVar13 + 0xc));
              *(undefined8 *)(iVar13 + 0x30) = 0xffffffffffffffff;
              *(undefined4 *)(iVar13 + 0xc) = 0;
              *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
            }
            if (unaff_r7[0x11] != (uint *)0x0) {
              iVar7 = FUN_0c06756c();
              *(int *)(iVar13 + 0x14) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                FUN_0c1242c4(unaff_r7[0x14]);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x10] != (uint *)0x0) {
              iVar7 = FUN_0c06756c();
              *(int *)(iVar13 + 0x18) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                FUN_0c1242c4(unaff_r7[0x14]);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x12] != (uint *)0x0) {
              iVar7 = FUN_0c06756c();
              *(int *)(iVar13 + 0x1c) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                FUN_0c1242c4(unaff_r7[0x14]);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
            }
          } while (unaff_r7[0xb] != (uint *)0x0);
          uVar25 = *(uint *)(unaff_r9[0x81] + 0x24);
          goto LAB_0c146726;
        }
        if (*pcVar6 == '<') {
          if (unaff_r7[0xb] == (uint *)0x73) {
LAB_0c14684c:
            unaff_r7[0xf] = (uint *)pcVar6;
            unaff_r7[0xb] = (uint *)0x0;
            goto LAB_0c146852;
          }
          unaff_r7[0xe] = (uint *)(pcVar6 + 1);
          param_8 = (uint *)(unaff_r7 + 0x14);
          param_7 = (uint *)(unaff_r7 + 0x12);
          param_5 = (uint *)(unaff_r7 + 0x10);
          param_6 = (uint *)0x0;
          uVar25 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar25;
          if ((int)uVar25 < 0) {
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
          uVar25 = FUN_0c1442d4(unaff_r9[0x81],unaff_r7[0xf],0,(int)unaff_r7 + 0x37);
          if (uVar25 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
          *(uint **)(uVar25 + 0x20) = unaff_r7[0x14];
          uVar20 = unaff_r9[0xb1];
          unaff_r7[0x14] = (uint *)0x0;
          *(uint *)(uVar25 + 0x40) = uVar20;
          if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
            if ((int)(uint)(*(int *)(uVar25 + 0x30) == 0) <= *(int *)(uVar25 + 0x34)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            FUN_0c070790(*(undefined4 *)(uVar25 + 0xc));
            *(undefined4 *)(uVar25 + 0x30) = 0xffffffff;
            *(undefined4 *)(uVar25 + 0x34) = 0xffffffff;
            *(undefined4 *)(uVar25 + 0xc) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
          }
        }
        else {
          if (unaff_r7[0xb] == (uint *)0x73) goto LAB_0c14684c;
          param_8 = (uint *)(unaff_r7 + 0x14);
          param_7 = (uint *)(unaff_r7 + 0x12);
          param_6 = (uint *)(unaff_r7 + 0x11);
          param_5 = (uint *)(unaff_r7 + 0x10);
          uVar25 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar25;
          if ((int)uVar25 < 0) {
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
LAB_0c146852:
          uVar25 = unaff_r9[0x81];
          iVar13 = FUN_0c06756c(unaff_r7[0xf]);
          if (iVar13 == 0) {
LAB_0c146874:
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
          uVar25 = FUN_0c142e70(uVar25,2);
          if (uVar25 == 0) {
            FUN_0c070790(iVar13);
            goto LAB_0c146874;
          }
          *(int *)(uVar25 + 0xc) = iVar13;
          *(uint **)(uVar25 + 0x20) = unaff_r7[0x14];
          unaff_r7[0x14] = (uint *)0x0;
        }
        if (unaff_r7[0x11] != (uint *)0x0) {
          iVar13 = FUN_0c06756c();
          *(int *)(uVar25 + 0x14) = iVar13;
          if (iVar13 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x10] != (uint *)0x0) {
          iVar13 = FUN_0c06756c();
          *(int *)(uVar25 + 0x18) = iVar13;
          if (iVar13 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x12] != (uint *)0x0) {
          iVar13 = FUN_0c06756c();
          *(int *)(uVar25 + 0x1c) = iVar13;
          if (iVar13 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0xb] != (uint *)0x0) {
          *(char *)unaff_r7[0xe] = (char)unaff_r7[0xb];
          battery_aod_mode(unaff_r9[0xb1],0x2c659a70,unaff_r7[0xe]);
        }
        goto LAB_0c146726;
      }
      if (unaff_r9[0x81] == unaff_r9[0x80]) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a30);
        FUN_0c070790(puVar17);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = *(uint *)(unaff_r9[0x81] + 4);
    }
    FUN_0c070790(puVar17);
    goto LAB_0c14658a;
  case (uint *)0x47:
    if (unaff_r7[0xb] != (uint *)0x61) {
      *(char *)(unaff_r9 + 0x6d) = '\x01';
      goto LAB_0c144748;
    }
    puVar12 = (uint *)unaff_r9[0x6a];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146981;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x6a] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146995;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x6a] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x48:
    if ((char)*param_2 == '@') {
      uVar25 = func_0x0c434c78((char *)((int)param_2 + 1),0x2c62b0ac);
      unaff_r7[6] = (uint *)uVar25;
      if (uVar25 == 0) {
        iVar13 = FUN_0c06f4ac();
        iVar13 = iVar13 + 0xc4;
      }
      else {
        iVar13 = FUN_0c064ea8((char *)((int)param_2 + 1),0x2c65c306);
        if (iVar13 == 0) {
          puVar34 = (undefined *)0xc146a59;
          puVar12 = (uint *)battery_aod_mode();
          goto LAB_0c144748;
        }
      }
      puVar34 = (undefined *)0xc1469fb;
      puVar32 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar13);
      if (puVar32 == (uint *)0x0) {
        uVar25 = (uint)unaff_r7[0x14];
        if (uVar25 == 0) {
          puVar12 = (uint *)0x0;
          if (unaff_r7[6] == (uint *)0x0) goto LAB_0c144748;
        }
        else {
          iVar7 = FUN_0c0669a4(uVar25,0x2c77f9e2);
          unaff_d8 = CONCAT44(unaff_r9 + 0x7f,unaff_r9 + 0x7e);
          while (puVar30 = puVar32, iVar7 != 0) {
            puVar12 = unaff_r9 + 0x7f;
            if (unaff_r7[0xb] != (uint *)0x70) {
              puVar12 = unaff_r9 + 0x7e;
            }
            puVar30 = (uint *)read_cb(puVar12);
            if (puVar30 != (uint *)0x0) break;
            iVar7 = FUN_0c0669a4(0,0x2c77f9e2);
          }
          puVar34 = (undefined *)0xc146a2d;
          puVar12 = (uint *)FUN_0c070790(uVar25);
          puVar32 = puVar30;
          if (unaff_r7[6] == (uint *)0x0) goto joined_r0x0c146de2;
        }
      }
      else if (unaff_r7[6] == (uint *)0x0) {
        return puVar32;
      }
      puVar34 = (undefined *)0xc146a37;
      puVar12 = (uint *)FUN_0c06a1e0(iVar13);
      goto joined_r0x0c146de2;
    }
    if (unaff_r7[0xb] == (uint *)0x70) {
      puVar12 = unaff_r9 + 0x7f;
    }
    else {
      puVar12 = unaff_r9 + 0x7e;
    }
    puVar34 = (undefined *)0xc146a93;
    puVar12 = (uint *)read_cb(puVar12,param_2);
    puVar32 = puVar12;
    goto joined_r0x0c146de2;
  case (uint *)0x49:
    *(char *)(unaff_r9 + 0x41) = cVar5;
    *(char *)((int)unaff_r9 + 0x103) = cVar5;
LAB_0c14658a:
    puVar34 = (undefined *)0xc146591;
    puVar12 = (uint *)FUN_0c142c30();
    if (puVar12 != (uint *)0x0) {
      return (uint *)0x4;
    }
    goto LAB_0c144748;
  case (uint *)0x4a:
    *(char *)(unaff_r9 + 0xa0) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x4b:
    puVar34 = (undefined *)0xc146ae3;
    puVar12 = (uint *)FUN_0c1405dc(param_2);
    if (puVar12 != (uint *)0x0) {
      FUN_0c1409b0();
      return (uint *)0x15;
    }
    goto LAB_0c144748;
  case (uint *)0x4c:
    uVar25 = (uint)unaff_r7[0xb];
    *(char *)((int)unaff_r9 + 0x106) = cVar5;
    if (uVar25 == 0x74) {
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
        puVar12 = (uint *)unaff_r9[0x20];
        if (puVar12 != (uint *)0x0) {
          puVar34 = (undefined *)0xc146bab;
          puVar12 = (uint *)FUN_0c070790();
          unaff_r9[0x20] = 0;
        }
        if (param_2 == (uint *)0x0) break;
        puVar34 = (undefined *)0xc146bbf;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x20] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
      if (unaff_r7[0xb] != (uint *)0x63) goto LAB_0c146bfc;
      *(char *)(unaff_r9 + 0xb0) = cVar5 + '\x01';
    }
    goto LAB_0c144748;
  case (uint *)0x50:
    puVar12 = (uint *)unaff_r9[0x22];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146c99;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x22] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146cad;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x22] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x51:
    if ((char)*param_2 == '+') {
      param_2 = (uint *)((int)param_2 + 1);
      puVar12 = unaff_r9 + 0x74;
    }
    else if ((char)*param_2 == '-') {
      param_2 = (uint *)((int)param_2 + 1);
      puVar12 = unaff_r9 + 0x73;
    }
    else {
      puVar12 = unaff_r9 + 0x72;
    }
    puVar34 = (undefined *)0xc146cd7;
    puVar12 = (uint *)read_cb(puVar12,param_2);
    puVar32 = puVar12;
    goto joined_r0x0c146de2;
  case (uint *)0x52:
    *(char *)unaff_r9 = cVar5;
    goto LAB_0c144748;
  case (uint *)0x53:
    *unaff_r10 = (uint)unaff_r11;
    goto LAB_0c144748;
  case (uint *)0x54:
    if ((unaff_r9[0x48] != 0) || (unaff_r9[0x48] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
      while ((puVar32 = (uint *)unaff_r9[0x48], puVar32 != (uint *)0x0 &&
             ((int)(puVar32[4] << 0x1c) < 0))) {
        unaff_r9[0x48] = *puVar32;
      }
    }
    puVar32 = (uint *)unaff_r9[0x48];
    if ((uint *)unaff_r9[0x48] == (uint *)0x0) {
      puVar34 = (undefined *)0xc146e07;
      puVar12 = (uint *)FUN_0c13d3cc();
      unaff_r9[0x48] = (uint)puVar12;
      puVar32 = puVar12;
      if (puVar12 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    uVar25 = puVar32[4];
    puVar32[4] = uVar25 | 8;
    if ((char)*param_2 != '\0') {
      if (puVar32[3] != 0) {
        FUN_0c070790();
        puVar32[3] = 0;
      }
      puVar34 = (undefined *)0xc146e53;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      puVar32[3] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    puVar32[4] = uVar25 | 0x18;
    goto LAB_0c144748;
  case (uint *)0x55:
    puVar12 = (uint *)unaff_r9[0x36];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146e89;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x36] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146e9d;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x36] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x56:
    if (unaff_r11 != (uint *)0x0) {
      return (uint *)0x7;
    }
    goto LAB_0c144748;
  case (uint *)0x58:
    puVar12 = (uint *)unaff_r9[0x67];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc147017;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x67] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc14702b;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x67] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x59:
    puVar34 = &UNK_0c147063;
    puVar12 = (uint *)battery_brightness_state(unaff_r9 + 0x28,param_2);
    if (puVar12 != (uint *)0x0) {
      return puVar12;
    }
    puVar12 = (uint *)0x0;
    if (unaff_r9[0x29] == 0) {
      unaff_r9[0x29] = 0x1e;
    }
    goto LAB_0c144748;
  case (uint *)0x5a:
    goto code_r0x0c14707e;
  case (uint *)0x61:
    *(char *)((int)unaff_r9 + 0xfe) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x62:
    if (unaff_r7[0xb] == (uint *)0x61) {
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 7) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[5];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1457c5;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[5] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1457d9;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[5] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
    }
    else {
      if (unaff_r7[0xb] != (uint *)0x62) {
        if ((char)*param_2 == '@') {
          param_2 = (uint *)((int)param_2 + 1);
        }
        else {
          iVar13 = FUN_0c0667a4(param_2,0x3d);
          if (iVar13 != 0) {
            puVar34 = (undefined *)0xc145829;
            puVar12 = (uint *)read_cb(unaff_r9 + 2,param_2);
            puVar32 = puVar12;
            goto joined_r0x0c146de2;
          }
        }
        puVar34 = (undefined *)0xc1457a3;
        puVar12 = (uint *)read_cb(unaff_r9 + 4,param_2);
        puVar32 = puVar12;
        goto joined_r0x0c146de2;
      }
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 3) {
        return (uint *)0xc;
      }
      puVar12 = (uint *)unaff_r9[6];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1457f7;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[6] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14580b;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[6] = (uint)puVar12;
        goto LAB_0c144bd0;
      }
    }
    break;
  case (uint *)0x63:
    puVar12 = (uint *)unaff_r9[3];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc145847;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[3] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc14585b;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[3] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x64:
    unaff_r7[0x14] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    if (unaff_r7[0xb] == (uint *)0x65) {
      pcVar6 = (char *)FUN_0c0667a4(param_2,0x3d);
      if ((pcVar6 == (char *)0x0) &&
         (pcVar6 = (char *)FUN_0c0667a4(param_2,0x40), pcVar6 == (char *)0x0)) {
        if (param_2 == (uint *)0x0) {
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          puVar12 = param_2;
LAB_0c1459b8:
          uVar25 = FUN_0c06756c(puVar12);
          unaff_r7[0x14] = (uint *)uVar25;
          if (uVar25 == 0) {
            return (uint *)0xe;
          }
        }
        if (unaff_r7[0x14] != (uint *)0x0) {
          uVar25 = func_0x0c434888();
          unaff_r7[0x12] = (uint *)uVar25;
        }
      }
      else {
        puVar12 = (uint *)(pcVar6 + 1);
        iVar13 = (int)pcVar6 - (int)param_2;
        if (*pcVar6 != '@') goto LAB_0c1459b8;
        iVar7 = func_0x0c434c78(0x2c62b0ac,puVar12);
        if (iVar7 == 0) {
          iVar7 = FUN_0c06f4ac();
          iVar7 = iVar7 + 0xc4;
        }
        else {
          iVar7 = FUN_0c064ea8(puVar12,0x2c65c1cc);
          if (iVar7 == 0) {
            battery_aod_mode();
            goto LAB_0c145968;
          }
        }
        puVar12 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar7);
        iVar8 = FUN_0c06f4ac();
        if (iVar7 != iVar8 + 0xc4) {
          FUN_0c06a1e0(iVar7);
        }
        if (puVar12 != (uint *)0x0) {
          return puVar12;
        }
      }
LAB_0c145968:
      uVar25 = (uint)unaff_r7[0x14];
      if (uVar25 == 0) {
        puVar34 = (undefined *)0xc145973;
        puVar12 = (uint *)FUN_0c06756c(0x2c62996e);
        unaff_r7[0x14] = puVar12;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
        unaff_r7[0x12] = (uint *)0x0;
      }
      else {
        puVar12 = (uint *)FUN_0c451f24(uVar25,unaff_r7[0x12]);
        uVar20 = 0;
        FUN_0c070790(uVar25);
        unaff_r7[0x14] = (uint *)0x0;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
        uVar33 = func_0x0c434888(puVar12);
        uVar25 = 0;
        while (uVar25 < uVar33) {
          uVar9 = uVar25 + 1;
          if (((*(char *)((int)puVar12 + uVar25) == '%') &&
              (in_r12 = (uint)*(byte *)((int)puVar12 + uVar9), in_r12 == 0x32)) &&
             (in_r12 = (uint)*(byte *)((int)puVar12 + uVar25 + 2), in_r12 == 0x30)) {
            *(undefined1 *)((int)puVar12 + uVar20) = 0x2b;
            uVar9 = uVar25 + 3;
          }
          else if (uVar25 != uVar20) {
            *(char *)((int)puVar12 + uVar20) = *(char *)((int)puVar12 + uVar25);
          }
          uVar20 = uVar20 + 1;
          uVar25 = uVar9;
        }
        *(undefined1 *)((int)puVar12 + uVar20) = 0;
        uVar25 = uVar20 + iVar13 + 2;
        unaff_r7[1] = (uint *)uVar25;
        unaff_r7[4] = (uint *)(uVar20 + iVar13);
        uVar25 = FUN_0c071170(uVar25);
        unaff_r7[6] = (uint *)uVar25;
        if (uVar25 == 0) {
          FUN_0c1235e8(puVar12);
          return (uint *)0xe;
        }
        if (iVar13 == 0) {
          FUN_0c0669b4(uVar25,puVar12);
        }
        else {
          param_5 = param_2;
          param_6 = puVar12;
          FUN_0c13665c(uVar25,unaff_r7[1],0x2c6599d4,iVar13);
          uVar20 = (int)unaff_r7[4] + 1;
        }
        unaff_r7[0x12] = (uint *)uVar20;
        puVar34 = (undefined *)0xc145a67;
        puVar12 = (uint *)FUN_0c1235e8(puVar12);
        unaff_r7[0x14] = unaff_r7[6];
      }
    }
    else {
      if (((char)*param_2 == '@') && (unaff_r7[0xb] != (uint *)0x72)) {
        param_2 = (uint *)((int)param_2 + 1);
        iVar13 = func_0x0c434c78(0x2c62b0ac,param_2);
        if (iVar13 == 0) {
          iVar13 = FUN_0c06f4ac();
          puVar32 = (uint *)(iVar13 + 0xc4);
LAB_0c145a98:
          if (unaff_r7[0xb] == (uint *)0x62) {
LAB_0c145a9e:
            puVar30 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,puVar32);
LAB_0c145aae:
            puVar34 = (undefined *)0xc145ab3;
            iVar13 = FUN_0c06f4ac();
            puVar12 = (uint *)(iVar13 + 0xc4);
            if (puVar32 != puVar12) {
              puVar34 = (undefined *)0xc145abf;
              puVar12 = (uint *)FUN_0c06a1e0(puVar32);
            }
          }
          else {
LAB_0c145ade:
            if (unaff_r7[0xb] == (uint *)0x66) {
              if (puVar32 == (uint *)0x0) goto LAB_0c145ae8;
              goto LAB_0c145a9e;
            }
            puVar34 = (undefined *)0xc145b0f;
            puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r7 + 0x14,puVar32);
            puVar12 = unaff_r7[0x14];
            if (puVar12 != (uint *)0x0) {
              puVar34 = (undefined *)0xc145b19;
              puVar12 = (uint *)func_0x0c434888();
              unaff_r7[0x12] = puVar12;
            }
            if (puVar32 != (uint *)0x0) goto LAB_0c145aae;
          }
          if (puVar30 != (uint *)0x0) {
            return puVar30;
          }
          if (unaff_r7[0x14] != (uint *)0x0) goto LAB_0c145af6;
        }
        else {
          puVar32 = (uint *)FUN_0c064ea8(param_2,0x2c65c1cc);
          if (puVar32 != (uint *)0x0) goto LAB_0c145a98;
          battery_aod_mode();
          if (unaff_r7[0xb] != (uint *)0x62) goto LAB_0c145ade;
        }
LAB_0c145ae8:
        puVar34 = (undefined *)0xc145aef;
        puVar12 = (uint *)FUN_0c06756c(0x2c62996e);
        unaff_r7[0x14] = puVar12;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      else {
        uVar25 = FUN_0c06756c(param_2);
        unaff_r7[0x14] = (uint *)uVar25;
        if (uVar25 == 0) {
          return (uint *)0xe;
        }
        puVar34 = (undefined *)0xc145b3f;
        puVar12 = (uint *)func_0x0c434888();
        unaff_r7[0x12] = puVar12;
      }
LAB_0c145af6:
      if (unaff_r7[0xb] == (uint *)0x66) {
        *(char *)((int)unaff_r9 + 0x1c3) = '\x01';
      }
    }
    uVar25 = unaff_r9[0x12];
    uVar33 = (uint)unaff_r7[0x14];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar25);
    uVar20 = (uint)unaff_r7[0x12];
    if (uVar25 == 0) {
      unaff_r9[0x12] = uVar33;
      unaff_r9[0x14] = uVar20;
      unaff_r9[0x15] = 0;
    }
    else {
      uVar31 = unaff_r9[0x14];
      uVar9 = FUN_0c071170(uVar31 + uVar20 + 2);
      unaff_r9[0x12] = uVar9;
      if (uVar9 == 0) {
        FUN_0c070790(uVar25);
        FUN_0c070790(uVar33);
        return (uint *)0xe;
      }
      func_0x0c4349f0(uVar9,uVar25,uVar31);
      if (unaff_r7[0xb] == (uint *)0x66) {
        func_0x0c4349f0(unaff_r9[0x12] + uVar31,uVar33,uVar20);
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar20) = 0;
        uVar9 = unaff_r9[0x15];
        bVar37 = CARRY4(uVar20,unaff_r9[0x14]);
        uVar20 = uVar20 + unaff_r9[0x14];
      }
      else {
        *(undefined1 *)(unaff_r9[0x12] + uVar31) = 0x26;
        func_0x0c4349f0(uVar31 + 1 + unaff_r9[0x12],uVar33,uVar20);
        uVar20 = uVar20 + 1;
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar20) = 0;
        uVar9 = unaff_r9[0x15];
        bVar37 = CARRY4(uVar20,unaff_r9[0x14]);
        uVar20 = uVar20 + unaff_r9[0x14];
      }
      unaff_r9[0x14] = uVar20;
      unaff_r9[0x15] = uVar9 + bVar37;
      FUN_0c070790(uVar25);
      puVar34 = (undefined *)0xc145b95;
      puVar12 = (uint *)FUN_0c070790(uVar33);
    }
    goto LAB_0c144748;
  case (uint *)0x65:
    puVar34 = (undefined *)0xc145c09;
    puVar17 = (undefined1 *)FUN_0c06683a(param_2,0x2c6599dc);
    if (puVar17 == (undefined1 *)0x0) {
      *(char *)(unaff_r9 + 0x40) = '\0';
    }
    else {
      *(char *)(unaff_r9 + 0x40) = '\x01';
      *puVar17 = 0;
    }
    puVar12 = (uint *)unaff_r9[0x16];
    puVar32 = param_2;
    if ((char)*param_2 == '\0') {
      puVar32 = (uint *)0x0;
    }
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc145c2b;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x16] = 0;
    }
    if (puVar32 != (uint *)0x0) {
      puVar34 = (undefined *)0xc145c3d;
      puVar12 = (uint *)FUN_0c06756c(puVar32);
      unaff_r9[0x16] = (uint)puVar12;
      goto LAB_0c144bd0;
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
    if ((*(char *)((int)unaff_r9 + 0x101) != '\0') && (*(char *)((int)unaff_r9 + 0x102) != '\0')) {
      FUN_0c1409b0(unaff_r9[0xb1],0x2c6599e2);
      return (uint *)0x4;
    }
    goto LAB_0c144748;
  case (uint *)0x67:
    *(char *)((int)unaff_r9 + 0x1b3) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x68:
    if (unaff_r11 != (uint *)0x0) {
      if (param_2 != (uint *)0x0) {
        uVar25 = FUN_0c06756c(param_2);
        unaff_r10[0xe] = uVar25;
        if (uVar25 == 0) {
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
    puVar34 = (undefined *)0xc146b1f;
    puVar12 = (uint *)FUN_0c44cdb0(unaff_r9 + 0x18,param_2);
    puVar32 = puVar12;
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
    puVar12 = (uint *)unaff_r9[0x43];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146b5d;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x43] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146b71;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x43] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x6f:
LAB_0c146bfc:
    if ((unaff_r9[0x47] != 0) || (unaff_r9[0x47] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
      while ((puVar32 = (uint *)unaff_r9[0x47], puVar32 != (uint *)0x0 &&
             ((int)(puVar32[4] << 0x1f) < 0))) {
        unaff_r9[0x47] = *puVar32;
      }
    }
    puVar32 = (uint *)unaff_r9[0x47];
    if ((uint *)unaff_r9[0x47] == (uint *)0x0) {
      puVar34 = (undefined *)0xc146c19;
      puVar12 = (uint *)FUN_0c13d3cc();
      unaff_r9[0x47] = (uint)puVar12;
      puVar32 = puVar12;
      if (puVar12 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    if (puVar30 == (uint *)0x6f) {
      if ((char)*param_2 == '\0') {
        battery_aod_mode();
        return (uint *)0x4;
      }
      if (puVar32[2] != 0) {
        FUN_0c070790();
        puVar32[2] = 0;
      }
      puVar34 = (undefined *)0xc146c65;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      puVar32[2] = (uint)puVar12;
      if (puVar12 == (uint *)0x0) {
        return (uint *)0xe;
      }
      uVar25 = puVar32[4];
LAB_0c146c6e:
      uVar25 = uVar25 & 0xfffffffb;
    }
    else {
      puVar32[2] = 0;
      uVar25 = puVar32[4];
      if (unaff_r11 == (uint *)0x0) goto LAB_0c146c6e;
      uVar25 = uVar25 | 4;
    }
    puVar32[4] = uVar25 | 1;
    goto LAB_0c144748;
  case (uint *)0x70:
    *(char *)((int)unaff_r9 + 0xfd) = cVar5;
  case (uint *)0x71:
    goto LAB_0c144748;
  case (uint *)0x72:
    if ((9 < (byte)*param_2 - 0x30) ||
       (puVar11 = (uint *)FUN_0c0667a4(param_2,0x2d), puVar11 != (uint *)0x0)) {
      pbVar19 = (byte *)((int)param_2 + -1);
      do {
        pbVar19 = pbVar19 + 1;
        uVar25 = (uint)*pbVar19;
        if (uVar25 == 0) goto LAB_0c146d8a;
        puVar11 = (uint *)(uVar25 - 0x30);
      } while ((puVar11 < (uint *)0xa) || (uVar25 - 0x2c < 2));
      battery_aod_mode();
      puVar11 = extraout_r1;
LAB_0c146d8a:
      if (unaff_r9[0x27] != 0) {
        FUN_0c070790(unaff_r9[0x27],puVar11);
        unaff_r9[0x27] = 0;
      }
      puVar34 = (undefined *)0xc146da1;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x27] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    iVar13 = alarm_enable_alarm(param_2,0,10,unaff_r7 + 0x12);
    if (iVar13 != 0) {
      battery_aod_mode();
      return (uint *)0x4;
    }
    battery_aod_mode();
    param_5 = unaff_r7[0x12];
    param_6 = unaff_r7[0x13];
    FUN_0c13665c(unaff_r7 + 0x14,0x20,0x2c656bd8);
    FUN_0c070790(unaff_r9[0x27]);
    unaff_r9[0x27] = 0;
    puVar34 = (undefined *)0xc146d5b;
    puVar12 = (uint *)FUN_0c06756c(unaff_r7 + 0x14);
    unaff_r9[0x27] = (uint)puVar12;
    if (puVar12 == (uint *)0x0) {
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
    puVar34 = (undefined *)0xc146ddf;
    puVar12 = (uint *)read_cb(unaff_r9 + 0x83,param_2);
    puVar32 = puVar12;
joined_r0x0c146de2:
    if (puVar32 != (uint *)0x0) {
      return puVar32;
    }
    goto LAB_0c144748;
  case (uint *)0x75:
    puVar12 = (uint *)unaff_r9[0x2e];
    if (puVar12 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146e63;
      puVar12 = (uint *)FUN_0c070790();
      unaff_r9[0x2e] = 0;
    }
    if (param_2 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146e77;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x2e] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x76:
    if (unaff_r11 == (uint *)0x0) {
      *(char *)((int)unaff_r10 + 0x19) = cVar5;
    }
    else {
      FUN_0c070790(unaff_r10[4]);
      unaff_r10[4] = 0;
      puVar34 = (undefined *)0xc146ebf;
      puVar12 = (uint *)FUN_0c06756c(0x2c63643d);
      unaff_r10[4] = (uint)puVar12;
      if (puVar12 == (uint *)0x0) {
        return (uint *)0xe;
      }
      if ((*(char *)((int)unaff_r10 + 0x19) != '\0') && (*(char *)((int)unaff_r10 + 0x19) != '\x03')
         ) {
        puVar34 = (undefined *)0xc146edb;
        puVar12 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x03';
    }
    goto LAB_0c144748;
  case (uint *)0x77:
    if ((char)*param_2 != '@') {
      if (unaff_r9[0x71] != 0) {
        FUN_0c070790();
        unaff_r9[0x71] = 0;
      }
      puVar34 = (undefined *)0xc146fa7;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x71] = (uint)puVar12;
      goto LAB_0c144bd0;
    }
    param_2 = (uint *)((int)param_2 + 1);
    iVar13 = func_0x0c434c78(0x2c62b0ac,param_2);
    if (iVar13 == 0) {
      iVar13 = FUN_0c06f4ac();
      puVar32 = (uint *)(iVar13 + 0xc4);
    }
    else {
      puVar32 = (uint *)FUN_0c064ea8(param_2,0x2c65c306);
    }
    FUN_0c070790(unaff_r9[0x71]);
    unaff_r9[0x71] = 0;
    puVar34 = (undefined *)0xc146f51;
    puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r9 + 0x71,puVar32);
    puVar12 = puVar30;
    if (puVar32 != (uint *)0x0) {
      puVar34 = (undefined *)0xc146f59;
      iVar13 = FUN_0c06f4ac();
      puVar12 = (uint *)(iVar13 + 0xc4);
      if (puVar32 != puVar12) {
        puVar34 = (undefined *)0xc146f65;
        puVar12 = (uint *)FUN_0c06a1e0(puVar32);
      }
    }
    if (puVar30 != (uint *)0x0) {
      return puVar30;
    }
    if (unaff_r9[0x71] == 0) {
      puVar34 = (undefined *)0xc146f7f;
      puVar12 = (uint *)battery_aod_mode();
    }
    goto LAB_0c144748;
  case (uint *)0x78:
    if (unaff_r7[0xb] == (uint *)0x61) {
      puVar12 = (uint *)unaff_r9[0x8e];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146fbf;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x8e] = 0;
      }
      if (param_2 == (uint *)0x0) break;
      puVar34 = (undefined *)0xc146fd3;
      puVar12 = (uint *)FUN_0c06756c(param_2);
      unaff_r9[0x8e] = (uint)puVar12;
LAB_0c144bd0:
      if (puVar12 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    else {
      puVar12 = (uint *)unaff_r9[0x37];
      if (puVar12 != (uint *)0x0) {
        puVar34 = (undefined *)0xc146fe5;
        puVar12 = (uint *)FUN_0c070790();
        unaff_r9[0x37] = 0;
      }
      if (param_2 != (uint *)0x0) {
        puVar34 = (undefined *)0xc147001;
        puVar12 = (uint *)FUN_0c06756c(param_2);
        unaff_r9[0x37] = (uint)puVar12;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      unaff_r9[0x38] = 0;
    }
    goto LAB_0c144748;
  case (uint *)0x79:
    puVar34 = &UNK_0c14703d;
    puVar12 = (uint *)battery_brightness_state(unaff_r9 + 0x29,param_2);
    if (puVar12 != (uint *)0x0) {
      return puVar12;
    }
    puVar12 = (uint *)0x0;
    if (unaff_r9[0x28] == 0) {
      unaff_r9[0x28] = 1;
    }
    goto LAB_0c144748;
  case (uint *)0x7a:
    cVar5 = (char)*param_2;
    if (cVar5 == '-') {
      cVar22 = '\x02';
      param_2 = (uint *)((int)param_2 + 1);
    }
    else if (cVar5 == '=') {
      cVar22 = '\x03';
      param_2 = (uint *)((int)param_2 + 1);
    }
    else {
      cVar22 = '\x01';
      if (cVar5 == '+') {
        param_2 = (uint *)((int)param_2 + 1);
      }
    }
    *(char *)(unaff_r9 + 0x7a) = cVar22;
    num_connects(0);
    unaff_r7[0x14] = (uint *)0xffffffff;
    unaff_r7[0x15] = (uint *)0xffffffff;
    puVar34 = &UNK_0c14710f;
    puVar12 = (uint *)FUN_0c45798c(param_2,unaff_r7 + 0x14);
    if (puVar12 == (uint *)0x0) {
      if (unaff_r7[0x15] == (uint *)0xffffffff && unaff_r7[0x14] == (uint *)0xffffffff) {
        unaff_r7[0x14] = (uint *)0x0;
        unaff_r7[0x15] = (uint *)0x0;
      }
      uVar25 = (uint)unaff_r7[0x14];
      uVar20 = (uint)unaff_r7[0x15];
    }
    else {
      uVar25 = 0xffffffff;
      uVar20 = 0xffffffff;
    }
    unaff_r9[0x7c] = uVar25;
    unaff_r9[0x7d] = uVar20;
    if (uVar20 == 0xffffffff && uVar25 == 0xffffffff) {
      puVar34 = &UNK_0c147149;
      iVar13 = maxSize(param_2,unaff_r7 + 0x14);
      puVar12 = (uint *)(iVar13 + 1);
      if (puVar12 == (uint *)0x0) {
        piVar14 = (int *)nfc_app_bridge_sem_timedwait();
        if (*piVar14 != 2) {
          puVar15 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          CURL_SSLVERSION_TLSv1_3(*puVar15);
          battery_aod_mode();
        }
      }
      else {
        uVar25 = (uint)unaff_r7[0x21];
        if (-1 < (int)uVar25) {
          unaff_r9[0x7c] = (uint)unaff_r7[0x20];
          unaff_r9[0x7d] = uVar25;
          goto LAB_0c144748;
        }
      }
      *(char *)(unaff_r9 + 0x7a) = '\0';
      puVar34 = &UNK_0c147163;
      puVar12 = (uint *)battery_aod_mode();
    }
    goto LAB_0c144748;
  }
  param_2 = (uint *)0x0;
  goto LAB_0c144748;
code_r0x0c14707e:
  uVar25 = (uint)unaff_r7[0xb];
  unaff_r8 = param_2;
  if (uVar25 != 0x62) {
    if (uVar25 == 99) {
      *(char *)(unaff_r10 + 0xd) = cVar5;
    }
    else if (uVar25 == 0) {
      *(char *)(unaff_r10 + 0xb) = cVar5;
    }
    goto LAB_0c144748;
  }
  goto code_r0x0c147098;
FUN_0c1c4ec4:
  *(char *)((int)puVar32 + (int)puVar30) = *(char *)((int)puVar32 + (int)puVar30) << 4;
  puVar11 = puVar26;
  do {
    unaff_r7[7] = (uint *)((int)unaff_r7[7] + 1);
    if ((int)unaff_r10 < (int)param_2) {
code_r0x0c1c4d3e:
      pcVar6 = (char *)((int)puVar11 + 0x7fffffff);
      iVar13 = (short)unaff_r11 * 0x2d3 >> 10;
      if (((short)*(ushort *)((int)puVar12 + (int)pcVar6 * 2) != iVar13) ||
         (iVar13 != *(short *)((int)unaff_r7[9] + (int)pcVar6 * 2))) {
        uVar25 = (uint)((short)unaff_r11 * -0x4b400000) >> 0x16;
        if (uVar25 < 0x201) {
          uVar20 = uVar25 * uVar25;
        }
        else {
          uVar20 = (0x400 - uVar25) * (0x400 - uVar25);
        }
        uVar33 = (uint)unaff_r7[9];
        iVar7 = (int)pcVar6 * 2 + 2;
        *(short *)((int)puVar12 + iVar7) = (short)iVar13;
        *(short *)(uVar33 + iVar7) = (short)iVar13;
        if (uVar25 < 0x201) {
          cVar5 = (char)(uVar20 >> 0xf);
        }
        else {
          cVar5 = '\x0f' - (char)((int)uVar20 >> 0xf);
        }
        *(char *)(puVar29[1] + (int)puVar11) = cVar5;
        *(char *)(puVar29[1] + (int)puVar11) = *(char *)(puVar29[1] + (int)puVar11) << 4;
        puVar11 = (uint *)(int)(short)((short)puVar11 + 1);
      }
      puVar30 = (uint *)((int)puVar11 + -2);
      puVar26 = puVar11;
      goto code_r0x0c1c4da4;
    }
    puVar26 = param_2 + 1;
    puVar32 = (uint *)(unaff_r7 + 0xe);
    puVar30 = (uint *)(unaff_r7 + 10);
    do {
      if ((int)unaff_r7[6] < 1) {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 3 + (short)((int)param_2 << 1));
      }
      else {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 5 +
                                          ((short)param_2 - (short)unaff_r10) * 2);
        unaff_r10 = (uint *)(int)(short)((short)unaff_r10 + -1);
      }
      uVar23 = (short)param_2 + 1;
      param_2 = (uint *)(int)(short)uVar23;
      if ((int)unaff_r10 < (int)param_2) goto code_r0x0c1c4d3e;
      *puVar30 = (int)unaff_r10 >> 2;
      *puVar32 = (uint)unaff_r10 & 3;
      puVar32 = puVar32 + 1;
      puVar30 = puVar30 + 1;
    } while ((uint)uVar23 != ((uint)puVar26 & 0xffff));
    puVar32 = unaff_r7[10];
    in_r12 = (int)puVar11 * 2;
    unaff_r7[5] = (uint *)(int)(short)puVar32;
    unaff_r7[8] = (uint *)(int)(short)unaff_r7[7];
    unaff_r7[1] = (uint *)(uint)(byte)unaff_r7[0xf];
    unaff_r7[4] = (uint *)(uint)(byte)unaff_r7[0x10];
    *unaff_r7 = (uint *)((uint)puVar11 & 0xffff);
    bVar2 = (byte)unaff_r7[0xe];
    puVar34 = (undefined *)(uint)bVar2;
    puVar30 = (uint *)(int)(short)((short)puVar11 + 1);
    unaff_r7[3] = (uint *)(uint)(byte)unaff_r7[0x11];
    if (puVar32 != unaff_r7[0xd]) break;
    uVar25 = (uint)unaff_r7[1];
    *(ushort *)((int)puVar12 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar29[1] + (int)puVar11) =
         (char)unaff_r7[3] + (char)unaff_r7[4] + (char)uVar25 + bVar2;
    *(char *)(puVar29[1] + (int)puVar11) = *(char *)(puVar29[1] + (int)puVar11) << 4;
    puVar11 = puVar30;
  } while( true );
  unaff_r7[2] = (uint *)(int)(short)((short)puVar32 + -1);
  puVar26 = (uint *)(int)(short)((short)*unaff_r7 + 2);
  if (puVar32 == unaff_r7[0xb]) {
code_r0x0c1c4ecc:
    uVar39 = CONCAT44(puVar11,puVar12);
    cVar5 = (char)puVar34 + (char)unaff_r7[1];
    puVar18 = unaff_r7[0xc];
    *(short *)((int)puVar12 + in_r12) = (short)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    if (puVar32 == puVar18) {
      *(char *)(puVar29[1] + (int)puVar11) = cVar5 + (char)unaff_r7[4];
      in_r12 = puVar29[1];
code_r0x0c1c4f20:
      iVar13 = (int)(uVar39 >> 0x20);
      puVar12 = (uint *)uVar39;
      *(char *)(in_r12 + iVar13) = *(char *)(in_r12 + iVar13) << 4;
      *(ushort *)((int)puVar12 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar25 = puVar29[1];
      cVar5 = (char)unaff_r7[3] + '\f';
    }
    else {
      *(char *)(puVar29[1] + (int)puVar11) = cVar5;
      in_r12 = puVar29[1];
code_r0x0c1c4ef2:
      iVar13 = (int)(uVar39 >> 0x20);
      puVar12 = (uint *)uVar39;
      *(char *)(in_r12 + iVar13) = *(char *)(in_r12 + iVar13) << 4;
      *(ushort *)((int)puVar12 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar25 = puVar29[1];
      cVar5 = (char)unaff_r7[4] + (char)unaff_r7[3] + '\b';
    }
  }
  else {
    *(ushort *)((int)puVar12 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar29[1] + (int)puVar11) = bVar2;
    *(char *)(puVar29[1] + (int)puVar11) = *(char *)(puVar29[1] + (int)puVar11) << 4;
    *(ushort *)((int)puVar12 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
    *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
    uVar25 = puVar29[1];
    cVar5 = (char)unaff_r7[3] + (char)unaff_r7[1] + (char)unaff_r7[4] + '\x04';
  }
  *(char *)(uVar25 + (int)puVar30) = cVar5;
  puVar32 = (uint *)puVar29[1];
  goto FUN_0c1c4ec4;
FUN_0c1c4f48:
  while( true ) {
    iVar13 = (int)(uVar39 >> 0x20);
    puVar12 = (uint *)uVar39;
    *(ushort *)((int)puVar18 + iVar13 * 2) = *(ushort *)((int)puVar12 + (int)puVar30 * 2);
    pcVar6 = (char *)(puVar29[1] + (int)puVar30);
    puVar30 = (uint *)((int)puVar30 + -1);
    *(char *)(puVar29[1] + iVar13) = *pcVar6;
    puVar11 = (uint *)(int)(short)((short)(uVar39 >> 0x20) + 1);
code_r0x0c1c4da4:
    uVar39 = CONCAT44(puVar11,puVar12);
    if ((int)puVar30 < 0) break;
    puVar18 = unaff_r7[9];
    *(ushort *)((int)puVar12 + (int)puVar11 * 2) = *(ushort *)((int)puVar18 + (int)puVar30 * 2);
  }
  puVar32 = puVar26;
  if (0 < (int)puVar26) {
    puVar32 = (uint *)(((uint)puVar26 & 0xffff) - 1);
  }
  sVar24 = (short)puVar32;
  if ((int)puVar26 < 1) {
    sVar24 = 0;
  }
  sVar4 = (short)puVar26;
  puVar26 = (uint *)0x0;
  uVar39 = CONCAT44((int)(short)(sVar4 + sVar24),puVar12);
  *(undefined2 *)puVar29[3] = 0;
  goto code_r0x0c1c4dc0;
FUN_0c1c4f78:
  do {
    if (((int)(short)*(ushort *)((int)puVar18 + (int)puVar26 * 2) == in_r12) &&
       ((int)puVar26 < (int)(uVar39 >> 0x20))) {
      uVar23 = *(ushort *)((int)uVar39 + (int)puVar26 * 2);
      puVar26 = (uint *)((int)puVar26 + 1);
      if ((int)(uint)*(ushort *)(puVar34 + puVar29[2]) <= (int)(short)uVar23) {
        uVar23 = *(ushort *)(puVar34 + puVar29[2]);
      }
      *(ushort *)(puVar34 + puVar29[2]) = uVar23;
    }
    else {
      unaff_r9 = (uint *)((int)unaff_r9 + 1);
code_r0x0c1c4dc0:
      in_r12 = (uint)(short)unaff_r9;
      if ((int)(uVar39 >> 0x20) <= (int)puVar26) {
        puVar12 = (uint *)FUN_0c1d99dc();
        return puVar12;
      }
      puVar34 = (undefined *)(in_r12 << 1);
      *(short *)(puVar29[3] + in_r12 * 2) = (short)puVar26;
      *(undefined2 *)(puVar29[2] + in_r12 * 2) = *(undefined2 *)((int)uVar39 + (int)puVar26 * 2);
    }
    puVar18 = unaff_r7[9];
  } while( true );
code_r0x0c1c47a6:
  if (*(short *)((int)unaff_r7 + 0x16) < (short)*(ushort *)((int)param_2 + 10)) {
code_r0x0c1c484e:
    FUN_0c1c13e0(puVar29);
    puVar29[1] = param_2[8];
    puVar29[2] = param_2[7];
    puVar29[3] = param_2[6];
    *(byte *)(*(int *)*unaff_r10 + 0x10) =
         *(byte *)(*(int *)*unaff_r10 + 0x10) & 0xbf |
         (byte)((*(byte *)((int)param_2 + 0x25) & 1) << 6);
    if ((code *)puVar29[0x12] != (code *)0x0) {
      (*(code *)puVar29[0x12])(puVar29,param_2);
    }
    puVar12 = (uint *)FUN_0c1d8498(param_2);
    return puVar12;
  }
  if (unaff_r7[3] != (uint *)0x0) {
    cVar5 = '\0';
    if (puVar32 != (uint *)0x2) {
      iVar13 = FUN_0c1d7bd4(param_2 + 2);
      if (iVar13 != 0) {
        *(undefined1 *)(unaff_r7 + 10) = 0;
        unaff_r7[0xb] = param_2 + 2;
        FUN_0c1c0ad4(puVar30,0x13,unaff_r7 + 10);
        cVar5 = (char)unaff_r7[10];
        if (cVar5 == '\0') goto code_r0x0c1c47f8;
      }
      cVar5 = '\x01';
      *(ushort *)((int)param_2 + 0xe) = (*(ushort *)((int)param_2 + 10) + (ushort)param_2[4]) - 1;
    }
code_r0x0c1c47f8:
    if ((short)*(ushort *)((int)param_2 + 6) < (short)*(ushort *)((int)param_2 + 0xe)) {
      *(ushort *)((int)param_2 + 0xe) = *(ushort *)((int)param_2 + 6);
    }
    if ((code *)puVar29[0x10] != (code *)0x0) {
      (*(code *)puVar29[0x10])(puVar29,param_2,cVar5);
    }
  }
  FUN_0c1c48f0(puVar29,puVar30);
  psVar21 = (short *)puVar29[2];
  *(ushort *)(unaff_r7 + 0xd) = ((ushort)puVar30[5] + (short)unaff_r7[1]) - *psVar21;
  *(ushort *)((int)unaff_r7 + 0x36) =
       (*(ushort *)((int)puVar30 + 0x16) + (short)unaff_r7[2]) - psVar21[1];
  FUN_0c1c13e0(puVar29);
  if ((code *)puVar29[0x11] != (code *)0x0) {
    (*(code *)puVar29[0x11])(puVar29,param_2,unaff_r7 + 0xc);
  }
  if (unaff_r7[3] == (uint *)0x0) goto code_r0x0c1c484e;
  uVar23 = *(ushort *)((int)param_2 + 0xe) + 1;
  *(ushort *)((int)param_2 + 10) = uVar23;
  *(ushort *)((int)param_2 + 0xe) = uVar23 + (*(ushort *)((int)param_2 + 0x12) - 1);
  goto code_r0x0c1c47a6;
FUN_0c1c5226:
  puStack_14 = param_2;
  uStack_34 = unaff_d8;
  puVar17 = auStack_190;
  unaff_r7 = (uint **)auStack_188;
  puStack_164 = puVar26;
  puVar30 = (uint *)0xc144d4c;
  unaff_r9 = (uint *)((uint)param_5 & 0xffff);
  puVar29 = (uint *)((uint)param_6 & 0xffff);
  puStack_178 = puVar11;
  puVar32 = puVar12;
  if ((byte)puVar11[4] < 3) {
    return puVar12;
  }
FUN_0c1c524a:
  puVar26 = (uint *)(int)(short)(ushort)puVar11[1];
  unaff_r7[5] = puVar26;
  bVar37 = puVar26 == (uint *)0x0;
FUN_0c1c5252:
  if (bVar37) {
    return puVar12;
  }
  register0x00000054 = (BADSPACEBASE *)puVar17;
  if (unaff_r9 == puVar29) {
    return puVar12;
  }
code_r0x0c1c525c:
  puVar11 = unaff_r7[9];
  puVar12 = (uint *)(unaff_r7 + 0x25);
  bVar38 = SBORROW4((int)puVar26,(int)puVar11);
  bVar35 = (int)puVar26 - (int)puVar11 < 0;
  bVar37 = puVar26 == puVar11;
rest_total_label:
  if (!bVar37 && bVar35 == bVar38) {
    puVar26 = (uint *)(int)(short)unaff_r7[9];
  }
  if (!bVar37 && bVar35 == bVar38) {
    unaff_r7[5] = puVar26;
  }
code_r0x0c1c526c:
  long_label(puVar12);
  *(byte *)((int)unaff_r7 + 0x96) =
       (byte)(((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1e) >> 0x1e);
  puVar18 = *(uint **)((int)unaff_r7[4] + 0xc);
  puVar26 = (uint *)(uint)*(byte *)((int)unaff_r7[4] + 0x10);
FUN_0c1c5282:
  if (puVar18 == (uint *)0x0) {
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar26;
    unaff_r7[0x26] = (uint *)*unaff_r7[4];
  }
  else {
    puVar11 = (uint *)0x0;
FUN_0c1c528a:
    unaff_r7[0x2c] = puVar18;
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar11;
    *(char *)(unaff_r7 + 0x2f) = (char)puVar26;
  }
  puVar18 = (uint *)(uint)(ushort)*puVar30;
  uVar23 = *(ushort *)((int)puVar30 + 2);
  *(ushort *)(unaff_r7 + 0xd) = (ushort)*puVar30 - (short)unaff_r7[9];
  uVar39 = (ulonglong)CONCAT24(uVar23,unaff_r7 + 0xb);
  *(ushort *)((int)unaff_r7 + 0x36) = uVar23 - (short)unaff_r7[9];
  puVar26 = (uint *)((int)unaff_r7[9] - 1);
FUN_0c1c52ae:
  puVar12 = (uint *)uVar39;
  puVar18 = (uint *)((int)puVar18 + ((uint)puVar26 & 0xffff));
  puVar26 = (uint *)((int)(uVar39 >> 0x20) + ((uint)puVar26 & 0xffff));
FUN_0c1c52b6:
  *(short *)(unaff_r7 + 0xe) = (short)puVar18;
  *(short *)((int)unaff_r7 + 0x3a) = (short)puVar26;
  FUN_0c1ba580(puVar12,unaff_r7 + 0xd);
  uVar33 = (uint)*(ushort *)((int)unaff_r7[4] + 4);
  uVar20 = (ushort)unaff_r7[0xc] - uVar33;
  uVar25 = (ushort)unaff_r7[0xb] + uVar33;
  *(short *)(unaff_r7 + 0xc) = (short)uVar20;
  puVar18 = (uint *)(((uVar20 & 0xffff) + 1) - (uVar25 & 0xffff));
  uVar39 = CONCAT44(*(ushort *)((int)unaff_r7 + 0x2e) + uVar33,uVar25) & 0xffffffff0000ffff;
  puVar26 = (uint *)(*(ushort *)((int)unaff_r7 + 0x32) - uVar33);
FUN_0c1c52e6:
  sVar24 = (short)(uVar39 >> 0x20);
  *(short *)(unaff_r7 + 0xb) = (short)uVar39;
  *(short *)((int)unaff_r7 + 0x2e) = sVar24;
  *(short *)((int)unaff_r7 + 0x32) = (short)puVar26;
  if ((short)puVar18 < 1) {
code_r0x0c1c53ac:
    unaff_r7[2] = (uint *)0x0;
    unaff_r7[3] = (uint *)0xffffffff;
  }
  else {
    puVar26 = (uint *)(int)(short)(((short)puVar26 + 1) - sVar24);
FUN_0c1c52fc:
    if ((int)puVar26 < 1) goto code_r0x0c1c53ac;
    FUN_0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
    uVar25 = FUN_0c1c191c(unaff_r7 + 0x19,0);
    puVar26 = (uint *)0x1;
    unaff_r7[3] = (uint *)uVar25;
FUN_0c1c5320:
    unaff_r7[2] = puVar26;
  }
  FUN_0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
  puVar11 = (uint *)0x0;
FUN_0c1c5336:
  puVar12 = (uint *)FUN_0c1c191c(unaff_r7 + 0x13,puVar11);
FUN_0c1c533e:
  unaff_d9 = ZEXT48(puVar12);
  if ((unaff_r9 + 0x5a == puVar29) || (unaff_r9 == puVar29 + 0x5a)) {
    puVar26 = (uint *)0x7fff;
    puVar18 = (uint *)(unaff_r7 + 0xd);
    uVar39 = CONCAT44(unaff_r7 + 0x25,puVar32);
rest_total_time_label:
    *(short *)(unaff_r7 + 0x25) = (short)puVar26;
    inquire_list_num((int)uVar39,(int)(uVar39 >> 0x20),puVar18);
    render_devices_list((int)unaff_d9);
    if (unaff_r7[3] != (uint *)0xffffffff) {
      render_devices_list(unaff_r7[3]);
    }
    puVar12 = (uint *)(unaff_r7 + 0x13);
FUN_0c1c5380:
    puVar12 = (uint *)render_sport_list_item(puVar12);
    if (unaff_r7[2] != (uint *)0x0) {
      puVar12 = (uint *)render_sport_list_item(unaff_r7 + 0x19);
      return puVar12;
    }
    return puVar12;
  }
  for (; (uint *)0x167 < unaff_r9; unaff_r9 = (uint *)((uint)(unaff_r9 + -0x5a) & 0xffff)) {
  }
  for (; (uint *)0x167 < puVar29; puVar29 = (uint *)((uint)(puVar29 + -0x5a) & 0xffff)) {
  }
code_r0x0c1c53d0:
  puVar26 = (uint *)(int)(short)unaff_r9;
  *(int *)register0x00000054 = (int)(short)puVar29;
  unaff_d8 = CONCAT44(puVar26,(int)(short)puVar29);
  FUN_0c1c3724(unaff_r7 + 0x39,(int)(short)(ushort)*puVar30,
               (int)(short)*(ushort *)((int)puVar30 + 2));
  puVar12 = (uint *)FUN_0c1c191c(unaff_r7 + 0x39,0);
  bVar36 = puVar29 <= unaff_r9;
  if (!bVar36) {
    puVar26 = (uint *)(0x168 - ((int)puVar29 - (int)unaff_r9));
  }
FUN_0c1c540a:
  if (bVar36) {
    puVar26 = (uint *)((int)unaff_r9 - (int)puVar29);
  }
  unaff_d9 = CONCAT44(puVar12,(int)unaff_d9);
  param_2 = (uint *)puVar32[3];
  if (((int)puVar26 < 0x3d) || (unaff_r7[9] < 0xb)) {
    inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    goto code_r0x0c1c56ea;
  }
code_r0x0c1c5424:
  unaff_r7[8] = (uint *)(int)(short)unaff_r7[9];
  unaff_r7[6] = (uint *)((uint)unaff_r9 / 0x5a);
  unaff_r7[7] = (uint *)((uint)puVar29 / 0x5a);
  if (unaff_r9 < (uint *)0x5a) {
code_r0x0c1c5442:
    iVar13 = FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    uVar25 = (uint)unaff_r7[5];
    uVar20 = (uint)unaff_r7[8];
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
    unaff_r7[1] = (uint *)(uVar20 - uVar25);
    iVar7 = FUN_0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    puVar18 = (uint *)(uint)(ushort)*puVar30;
    puVar12 = (uint *)((int)unaff_r7[8] * iVar7);
    unaff_r11 = (uint *)((int)unaff_r10 + ((int)((uVar20 - uVar25) * iVar13) >> 0xf));
FUN_0c1c546e:
    sVar24 = (short)puVar18 + (short)((int)puVar12 >> 0xf);
    if ((puVar29 < (uint *)0x5a) && (unaff_r9 < puVar29)) {
      *(short *)(unaff_r7 + 0x20) = sVar24;
      *unaff_r7 = puVar18;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      puVar12 = (uint *)FUN_0c1d8000((int)unaff_d8);
      puVar26 = unaff_r7[8];
FUN_0c1c549c:
      *(short *)((int)unaff_r7 + 0x82) =
           (short)unaff_r10 + (short)((int)puVar26 * (int)puVar12 >> 0xf);
      iVar13 = FUN_0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)(iVar13 * (int)unaff_r7[1] >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)*puVar30;
      *(short *)(unaff_r7 + 0x20) = sVar24;
      *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + (short)unaff_r10;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      iVar13 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,param_2);
      if (iVar13 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if ((uint *)0x59 < puVar29) goto code_r0x0c1c54e0;
code_r0x0c1c585c:
      uVar25 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + (ushort)uVar25;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23;
      iVar13 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
      iVar13 = FUN_0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) =
           (ushort)uVar25 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
    }
code_r0x0c1c54be:
    puVar11 = (uint *)(unaff_r7 + 0x1f);
FUN_0c1c54c2:
    iVar13 = FUN_0c1d7a44(puVar11,puVar11,param_2);
    if (iVar13 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (puVar29 < (uint *)0x5a) goto code_r0x0c1c585c;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c58f8:
      uVar25 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar25;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar25 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)unaff_r7[9];
      goto code_r0x0c1c54be;
    }
    if (unaff_r7[6] == (uint *)0x2) {
      if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c58f8;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (((int)unaff_r7[7] - 1U & 0xffff) < 2))
    goto code_r0x0c1c58f8;
  }
code_r0x0c1c54e0:
  uVar25 = (uint)unaff_r7[6];
  puVar32[3] = (uint)param_2;
  if (uVar25 == 1) {
    iVar13 = FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
    uVar23 = *(ushort *)((int)puVar30 + 2);
    unaff_r7[1] = (uint *)(int)(short)(*(ushort *)((int)puVar30 + 2) +
                                      (short)(iVar13 * (int)unaff_r7[8] >> 0xf));
    puVar12 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
    unaff_r11 = (uint *)((int)unaff_r7[8] - (int)unaff_r7[5]);
    *unaff_r7 = (uint *)(int)(short)uVar23;
FUN_0c1c5518:
    iVar13 = FUN_0c1d8000(puVar12);
    puVar18 = (uint *)(uint)(ushort)*puVar30;
    bVar37 = unaff_r7[7] == (uint *)0x1;
    in_r12 = (uint)(short)((ushort)*puVar30 + (short)(iVar13 * (int)unaff_r11 >> 0xf));
FUN_0c1c552e:
    uVar25 = (uint)unaff_r7[1];
    if ((bVar37) && (unaff_r9 < puVar29)) {
      unaff_r7[1] = puVar18;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar25;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar13 = FUN_0c1d8000((int)unaff_d8);
      unaff_r10 = (uint *)((int)unaff_r10 + ((int)unaff_r11 * iVar13 >> 0xf));
      puVar12 = (uint *)(int)(short)((short)puVar29 + 0x5a);
FUN_0c1c555c:
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r10;
      iVar13 = FUN_0c1d8000(puVar12);
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(short *)(unaff_r7 + 0x1f) = (short)puVar18 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar25;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar13 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,param_2);
      if (iVar13 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x1) goto code_r0x0c1c5594;
code_r0x0c1c5934:
      uVar25 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar25 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar23;
      iVar13 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar23 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
      iVar13 = FUN_0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar25 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
    }
info_btn:
    iVar13 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,param_2);
    if (iVar13 != 0) {
code_r0x0c1c5580:
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c5934;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c59da:
      uVar25 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar25 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar25 - 1;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)unaff_r7[9];
      goto info_btn;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (((int)unaff_r7[7] - 2U & 0xffff) < 2) goto code_r0x0c1c59da;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (unaff_r7[7] == (uint *)0x2)) goto code_r0x0c1c59da;
  }
code_r0x0c1c5594:
  uVar25 = (uint)unaff_r7[6];
  puVar32[3] = (uint)param_2;
  if (uVar25 == 2) {
code_r0x0c1c55a0:
    iVar13 = FUN_0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    unaff_r10 = (uint *)(uint)(ushort)*puVar30;
    unaff_r7[1] = (uint *)(int)(short)((ushort)*puVar30 + (short)((int)unaff_r7[8] * iVar13 >> 0xf))
    ;
    puVar12 = (uint *)FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
FUN_0c1c55c6:
    puVar18 = unaff_r7[5];
    puVar26 = unaff_r7[8];
    unaff_r11 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
FUN_0c1c55ce:
    sVar4 = (short)unaff_r11;
    sVar24 = sVar4 + (short)(((int)puVar26 - (int)puVar18) * (int)puVar12 >> 0xf);
    uVar25 = (uint)unaff_r7[1];
    if ((unaff_r7[7] == (uint *)0x2) && (unaff_r9 < puVar29)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar24;
      unaff_r7[1] = (uint *)((int)puVar26 - (int)puVar18);
      *(short *)(unaff_r7 + 0x1f) = (short)uVar25;
      iVar13 = FUN_0c1d8000((int)unaff_d8);
      *(short *)((int)unaff_r7 + 0x7e) = sVar4 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
      iVar13 = FUN_0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[1] * iVar13 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar25;
      *(short *)((int)unaff_r7 + 0x7e) = sVar4 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar24;
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + -1;
      iVar13 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,param_2);
      if (iVar13 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x2) goto code_r0x0c1c563e;
code_r0x0c1c5a14:
      uVar25 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar25 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
      iVar13 = FUN_0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) =
           (ushort)uVar25 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
      iVar13 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
    }
code_r0x0c1c561c:
    iVar13 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,param_2);
    if (iVar13 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x2) goto code_r0x0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c5abe:
      uVar25 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar25 - (short)unaff_r7[9];
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar25 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
      goto code_r0x0c1c561c;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5abe;
    }
    else if ((unaff_r7[6] == (uint *)0x1) && ((int)((9U >> ((uint)unaff_r7[7] & 0xff)) << 0x1f) < 0)
            ) goto code_r0x0c1c5abe;
  }
code_r0x0c1c563e:
  puVar26 = unaff_r7[6];
  puVar32[3] = (uint)param_2;
code_r0x0c1c5644:
  if (puVar26 == (uint *)0x3) {
    puVar18 = unaff_r7[5];
FUN_0c1c564c:
    puVar26 = (uint *)((int)unaff_r7[8] - (int)puVar18);
    puVar12 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
FUN_0c1c5656:
    unaff_r7[6] = puVar26;
    puVar34 = (undefined *)FUN_0c1d8000(puVar12);
    puVar26 = unaff_r7[6];
    unaff_r10 = (uint *)(uint)(ushort)*puVar30;
code_r0x0c1c5662:
    unaff_r7[1] = (uint *)(int)(short)((short)unaff_r10 +
                                      (short)((int)puVar34 * (int)puVar26 >> 0xf));
    puVar12 = (uint *)FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    puVar26 = unaff_r7[8];
FUN_0c1c5676:
    uVar23 = *(ushort *)((int)puVar30 + 2);
    sVar24 = uVar23 + (short)((int)puVar26 * (int)puVar12 >> 0xf);
    if ((unaff_r7[7] == (uint *)0x3) && (unaff_r9 < puVar29)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar24;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar13 = FUN_0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
      iVar13 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)((int)unaff_r7[6] * iVar13 >> 0xf);
      goto code_r0x0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar24;
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
    iVar13 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,param_2);
    if (iVar13 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
    if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5afc;
  }
  else {
    if (unaff_r7[7] == (uint *)0x3) {
code_r0x0c1c5afc:
      uVar23 = *(ushort *)((int)puVar30 + 2);
      uVar25 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar25;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 - (short)unaff_r7[9];
      iVar13 = FUN_0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar25 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
      iVar13 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar23 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
    }
    else {
      if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= puVar29)) {
        if (unaff_r7[6] == (uint *)0x2) {
          bVar36 = (uint *)0xb2 < puVar29;
          bVar37 = puVar29 == (uint *)0xb3;
        }
        else {
          if (unaff_r7[6] != (uint *)0x1) goto code_r0x0c1c56e6;
          bVar36 = (uint *)0x58 < puVar29;
          bVar37 = puVar29 == (uint *)0x59;
        }
        if (bVar36 && !bVar37) goto code_r0x0c1c56e6;
      }
      uVar23 = *(ushort *)((int)puVar30 + 2);
      uVar25 = *puVar30;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar25;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar25 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
    }
code_r0x0c1c56c4:
    iVar13 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,param_2);
    if (iVar13 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
code_r0x0c1c56e6:
  puVar32[3] = (uint)param_2;
code_r0x0c1c56ea:
  render_sport_list_item(unaff_r7 + 0x39);
  render_sport_list_item(unaff_r7 + 0x13);
  if (unaff_r7[2] != (uint *)0x0) {
    render_sport_list_item(unaff_r7 + 0x19);
  }
  render_devices_list((int)(unaff_d9 >> 0x20));
  puVar12 = (uint *)render_devices_list((int)unaff_d9);
  if (unaff_r7[3] != (uint *)0xffffffff) {
    puVar12 = (uint *)render_devices_list(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1d) < 0) {
    uVar25 = (uint)unaff_r7[9];
    uVar20 = (uint)unaff_r7[5];
    FUN_0c1c05d4((int)((ulonglong)unaff_d8 >> 0x20),(int)(short)uVar25,(char)uVar20,unaff_r7 + 0x11)
    ;
    uVar33 = *puVar30;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar33;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar33 + (short)unaff_r7[0x12];
    uVar23 = *(ushort *)((int)puVar30 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar23;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar23 + *(short *)((int)unaff_r7 + 0x4a);
    iVar13 = FUN_0c1d7a44(unaff_r7 + 0xf,param_2,unaff_r7 + 0x11);
    if (iVar13 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar16 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      puVar32[3] = (uint)(unaff_r7 + 0xf);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      render_devices_list(uVar16);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    FUN_0c1c05d4((int)unaff_d8,(int)(short)uVar25,(char)uVar20,unaff_r7 + 0x11);
    uVar25 = *puVar30;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar25;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar25 + (short)unaff_r7[0x12];
    uVar23 = *(ushort *)((int)puVar30 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar23;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar23 + *(short *)((int)unaff_r7 + 0x4a);
    puVar12 = (uint *)FUN_0c1d7a44(unaff_r7 + 0xf,param_2,unaff_r7 + 0x11);
    if (puVar12 != (uint *)0x0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar16 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      puVar32[3] = (uint)(unaff_r7 + 0xf);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      render_devices_list(uVar16);
      puVar12 = (uint *)render_sport_list_item(unaff_r7 + 0x1f);
    }
    puVar32[3] = (uint)param_2;
  }
FUN_0c1c5396:
  return puVar12;
}


