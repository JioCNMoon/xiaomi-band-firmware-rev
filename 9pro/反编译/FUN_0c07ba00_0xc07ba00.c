//  @ 0xc07ba00  (thumb)

/* WARNING: Instruction at (ram,0x0c0fba88) overlaps instruction at (ram,0x0c0fba86)
    */
/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */
/* WARNING: Removing unreachable block (ram,0x0c17b8de) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c07ba00(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                   int param_6,undefined *param_7,uint param_8,uint param_9,int param_10)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar10;
  undefined *puVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  code *pcVar15;
  int iVar16;
  uint *unaff_r4;
  uint *unaff_r5;
  undefined *unaff_r6;
  undefined4 *puVar17;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 uVar18;
  undefined1 *unaff_r10;
  undefined1 *puVar19;
  int iVar20;
  bool bVar21;
  undefined4 in_cr6;
  undefined8 uVar22;
  longlong lVar23;
  undefined1 auStack_58 [44];
  
  uVar22 = CONCAT44(param_2,param_1);
  puVar17 = (undefined4 *)&stack0xfffffff8;
  if (1 < param_1) goto LAB_0c07ba0e;
LAB_0c07ba08:
  uVar22 = func_0x0c4567f0(*(undefined4 *)param_2);
LAB_0c07ba0e:
  param_2 = (byte *)((ulonglong)uVar22 >> 0x20);
  uVar4 = (uint)uVar22;
  pbVar12 = (byte *)(**(byte **)(param_2 + 4) - 0x61);
  bVar21 = pbVar12 == (byte *)0x16;
  puVar10 = (undefined4 *)&UNK_0c07ba20;
  switch(pbVar12) {
  case (byte *)0x0:
    goto code_r0x0c0fba92;
  case (byte *)0x1:
  case (byte *)0x5:
  case (byte *)0x6:
  case (byte *)0x7:
  case (byte *)0x9:
  case (byte *)0xa:
  case (byte *)0xb:
  case (byte *)0xc:
  case (byte *)0xe:
  case (byte *)0xf:
  case (byte *)0x10:
  case (byte *)0x12:
  case (byte *)0x13:
  case (byte *)0x14:
  case (byte *)0x15:
    _UNK_0c07ba24 = pbVar12;
                    /* WARNING (jumptable): Read-only address (ram,0x0c07ba24) is written */
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
    goto code_r0x0c0fb98c;
  case (byte *)0x2:
    goto code_r0x0c0fba8e;
  case (byte *)0x3:
    goto code_r0x0c0fba9a;
  case (byte *)0x4:
    break;
  case (byte *)0x8:
    goto code_r0x0c0fba9e;
  case (byte *)0xd:
    func_0x0c0f9474();
    puVar10 = (undefined4 *)unaff_r4[0xe];
    break;
  case (byte *)0x11:
    goto code_r0x0c0fba96;
  case (byte *)0x16:
    coprocessor_loadlong(0xb,in_cr6,unaff_r6);
    unaff_r6 = unaff_r6 + 0x288;
    break;
  default:
    goto LAB_0c07ba08;
  }
  pbVar12 = (byte *)*puVar10;
  param_2 = pbVar12 + -1;
code_r0x0c0fba8e:
  *puVar10 = param_2;
  bVar21 = pbVar12 == (byte *)0x0;
code_r0x0c0fba92:
  if (bVar21) {
    uVar4 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  else {
    puVar10 = (undefined4 *)unaff_r4[0xe];
code_r0x0c0fba96:
    pbVar12 = (byte *)puVar10[1];
    param_2 = pbVar12 + 1;
code_r0x0c0fba9a:
    puVar10[1] = param_2;
    uVar4 = (uint)*pbVar12;
  }
code_r0x0c0fba9e:
  *unaff_r4 = uVar4;
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - (int)unaff_r10;
  if (unaff_r6 < (undefined *)0x80) {
    param_6 = CONCAT13((char)unaff_r6,(undefined3)param_6);
    unaff_r6 = (undefined *)0x1;
  }
  else {
    unaff_r6 = (undefined *)func_0x0c0fec68(&param_5,unaff_r6);
  }
  unaff_r10 = (undefined1 *)((0xf - (int)unaff_r6) + (int)puVar17);
  for (; 0 < (int)unaff_r6; unaff_r6 = unaff_r6 + -1) {
    unaff_r10 = unaff_r10 + 1;
    func_0x0c0f9108();
  }
  while( true ) {
    while( true ) {
      puVar7 = (uint *)*unaff_r4;
      if (unaff_r5 == puVar7) {
        func_0x0c0f9108();
        iVar13 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar13 + -1;
        if (iVar13 == 0) {
          uVar4 = func_0x0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar4 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar4;
        uVar3 = func_0x0c0fb33c();
        *unaff_r8 = uVar3;
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
        return (uint *)0x125;
      }
      if (puVar7 == (uint *)0x5c) break;
      if (((int)puVar7 < 0x5d) &&
         (((puVar7 == (uint *)0xa || (puVar7 == (uint *)0xd)) ||
          (unaff_r6 = (undefined *)((int)puVar7 + 1), unaff_r6 == (undefined *)0x0)))) {
        func_0x0c0f9154();
        iVar13 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar13 + -1;
        if (iVar13 == 0) {
          uVar4 = func_0x0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar4 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar4;
        iVar13 = func_0x0c0f7990();
        if (iVar13 != 0) {
          return (uint *)0x11a;
        }
        return unaff_r5;
      }
      func_0x0c0f9108();
      iVar13 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar4 = func_0x0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
        uVar4 = (uint)*pbVar12;
      }
      *unaff_r4 = uVar4;
    }
    uVar3 = func_0x0c0f9108();
    iVar13 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar22 = func_0x0c10aa68(unaff_r4[0xe]);
      puVar19 = (undefined1 *)uVar22;
    }
    else {
      pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
      pbVar12 = pbVar14 + 1;
      uVar22 = CONCAT44(pbVar12,uVar3);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar12;
      puVar19 = (undefined1 *)(uint)*pbVar14;
    }
    puVar7 = (uint *)uVar22;
    *unaff_r4 = (uint)puVar19;
    if (0x7a < (int)puVar19) goto code_r0x0c0fb880;
    if (0x5b < (int)puVar19) break;
    if (puVar19 == (undefined1 *)0xa) {
code_r0x0c0fb9bc:
      func_0x0c0f9234();
      goto code_r0x0c0fb9c6;
    }
    if (10 < (int)puVar19) {
      if ((puVar19 != (undefined1 *)0x22) && (puVar19 != (undefined1 *)0x27)) {
        if (puVar19 != (undefined1 *)0xd) goto code_r0x0c0fb880;
        goto code_r0x0c0fb9bc;
      }
code_r0x0c0fb98c:
      iVar13 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar4 = func_0x0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
        uVar4 = (uint)*pbVar12;
      }
      *unaff_r4 = uVar4;
      goto code_r0x0c0fb9c6;
    }
    if (puVar19 != (undefined1 *)0xffffffff) {
code_r0x0c0fb880:
      func_0x0c0f9474();
      unaff_r6 = (undefined *)0x0;
      unaff_r10 = (undefined1 *)0xa;
      do {
        if (-1 < (int)((uint)*(byte *)(unaff_r9 + *unaff_r4 + 1) << 0x1e)) break;
        func_0x0c0f9108();
        iVar13 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar13 + -1;
        if (iVar13 == 0) {
          uVar4 = func_0x0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar4 = (uint)*pbVar12;
        }
        unaff_r6 = unaff_r6 + 1;
        *unaff_r4 = uVar4;
      } while (unaff_r6 != (undefined *)0x3);
      func_0x0c0f9474();
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - (int)unaff_r6;
code_r0x0c0fb9c6:
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
      func_0x0c0f9108();
    }
  }
  pcVar15 = (code *)(puVar19 + -0x5c);
  puVar11 = &UNK_0c0fb90c;
  puVar10 = puVar17;
  switch(pcVar15) {
  case (code *)0x0:
    goto code_r0x0c17b98c;
  case (code *)0x1:
  case (code *)0x2:
  case (code *)0x3:
  case (code *)0x4:
  case (code *)0x7:
  case (code *)0x8:
  case (code *)0x9:
  case (code *)0xb:
  case (code *)0xc:
  case (code *)0xd:
  case (code *)0xe:
  case (code *)0xf:
  case (code *)0x10:
  case (code *)0x11:
  case (code *)0x13:
  case (code *)0x14:
  case (code *)0x15:
  case (code *)0x17:
  case (code *)0x1b:
  case (code *)0x1d:
    iVar13 = func_0x0c1529e0(0xc0fb90c0);
    puVar11 = param_7;
    if (iVar13 == 0) {
      if ((uint)(param_7 <= unaff_r6) <= -param_8) {
        puVar7 = (uint *)func_0x0c14d9ea();
        return puVar7;
      }
      uVar22 = func_0x0c157124();
      puVar7 = (uint *)uVar22;
      if ((int)((ulonglong)uVar22 >> 0x20) != 6) {
        if ((char)unaff_r5[1] == '\0') {
          puVar5 = (uint *)func_0x0c14da68();
          if (puVar5 != (uint *)0x0) {
            puVar5[2] = (uint)puVar7;
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
            puVar5[3] = unaff_r9;
            puVar5[4] = (uint)unaff_r10;
            puVar5[5] = (uint)puVar11;
            uVar4 = unaff_r5[3];
            *(uint **)(uVar4 + 4) = puVar5;
            *puVar5 = uVar4;
            puVar5[1] = (uint)(unaff_r5 + 3);
            unaff_r5[3] = (uint)puVar5;
            puVar7[10] = (uint)puVar5;
            return puVar7;
          }
        }
        else {
          func_0x0c17afc4();
        }
        func_0x0c14c0d0();
      }
    }
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
    return (uint *)0x0;
  case (code *)0x5:
    break;
  case (code *)0x6:
    if (puVar7 == (uint *)0x0) {
      return (uint *)0xffffffff;
    }
    pcVar15 = (code *)puVar7[10];
code_r0x0c17b98c:
    if (*(char *)(*(int *)(*(int *)(pcVar15 + 0xc) + 0x28) + 4) != '\0') {
      func_0x0c17afc4();
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
      return (uint *)0xffffffff;
    }
    return (uint *)0x0;
  case (code *)0xa:
    goto code_r0x0c17bb8e;
  case (code *)0x12:
    puVar10 = (undefined4 *)auStack_58;
  case (code *)0x16:
    unaff_r4 = (uint *)&UNK_0c17b881;
    unaff_r5 = (uint *)&UNK_0c0fb90c;
    puVar17 = puVar10 + 4;
code_r0x0c17b9e4:
    if (unaff_r4 != (uint *)0x0) {
      return (uint *)0x0;
    }
    unaff_r6 = &UNK_0c17b98d;
    unaff_r4 = (uint *)0x0;
code_r0x0c17b9ea:
    puVar19 = (undefined1 *)*puVar7;
    unaff_r10 = (undefined1 *)*(undefined4 *)((ulonglong)uVar22 >> 0x20);
code_r0x0c17b9f2:
    uVar22 = (*(code *)unaff_r5[6])(unaff_r6,&UNK_0c17b881 + (int)puVar19 * 0xc17b881);
    pcVar15 = (code *)unaff_r5[6];
    *(undefined8 *)(puVar17 + 2) = uVar22;
    puVar11 = (undefined *)unaff_r5[7];
    uVar22 = CONCAT44(unaff_r5[8],unaff_r6);
code_r0x0c17ba0c:
    uVar22 = (*pcVar15)((int)uVar22,puVar11 + (int)((ulonglong)uVar22 >> 0x20) * (int)unaff_r10);
    puVar10[3] = puVar17 + 2;
    puVar10[2] = 2;
    *(undefined8 *)(puVar17 + 4) = uVar22;
    *puVar10 = 0;
    puVar10[1] = 3;
    uVar22 = func_0x0c15e46c(unaff_r6,(int)((ulonglong)uVar22 >> 0x20),unaff_r5[4],unaff_r5[5]);
    iVar8 = (int)((ulonglong)uVar22 >> 0x20);
    iVar13 = (int)uVar22;
    if (iVar8 != 6) {
      if (iVar8 == 0) {
        unaff_r4 = (uint *)(iVar13 >> 0x1f);
        uVar3 = 0;
        if (0 < iVar13) {
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
        }
      }
      else {
        uVar22 = func_0x0c153d88(unaff_r6,puVar17,iVar13,iVar8);
        iVar8 = (int)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 < 0) goto code_r0x0c17ba3a;
        uVar3 = *puVar17;
        uVar18 = puVar17[1];
        unaff_r4 = (uint *)func_0x0c4865f8(uVar3,uVar18,0,0);
        if (unaff_r4 != (uint *)0x0) {
          unaff_r4 = (uint *)0x1;
        }
        uVar22 = func_0x0c4865bc(uVar3,uVar18,0,0);
        uVar3 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 != 0) {
          unaff_r4 = (uint *)((int)unaff_r4 + -1);
        }
      }
      if (unaff_r4 == (uint *)0x0) {
        unaff_r4 = (uint *)((uint)(unaff_r10 < puVar19) - (uint)(puVar19 < unaff_r10));
      }
      uVar22 = func_0x0c17b978(unaff_r6,uVar3,unaff_r5[2],unaff_r5[3]);
      iVar8 = (int)((ulonglong)uVar22 >> 0x20);
      if (-1 < (int)uVar22) goto code_r0x0c17ba6a;
    }
code_r0x0c17ba3a:
    unaff_r5[1] = 1;
code_r0x0c17ba6a:
    func_0x0c14c0d0(unaff_r6,iVar8,puVar17[2],puVar17[3]);
    func_0x0c14c0d0(unaff_r6,extraout_r1,puVar17[4],puVar17[5]);
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
    return unaff_r4;
  case (code *)0x18:
    goto code_r0x0c17b9e4;
  case (code *)0x19:
    goto code_r0x0c17ba0c;
  case (code *)0x1a:
    goto code_r0x0c17b9ea;
  case (code *)0x1c:
    goto code_r0x0c17b9f2;
  case (code *)0x1e:
    return puVar7;
  default:
    goto code_r0x0c0fb880;
  }
  pcVar15 = (code *)0x14;
  unaff_r10 = puRam00000014;
  puVar19 = puRam00000018;
code_r0x0c17bb8e:
  uVar3 = *(undefined4 *)(pcVar15 + 8);
  uVar18 = *(undefined4 *)(pcVar15 + 0xc);
  uVar22 = func_0x0c17b934();
  uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
  iVar13 = (int)uVar22;
  if (iVar13 != 0) {
    uVar22 = func_0x0c152754(puVar7,&param_9,uVar3,uVar18);
    iVar8 = param_10;
    uVar2 = param_9;
    uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 == 0) {
      if (param_10 < 0) {
        lVar23 = 0x300000000;
        goto code_r0x0c17bd06;
      }
      if (*(char *)(*(int *)(*(int *)(*(int *)(iVar13 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
        lVar23 = func_0x0c16ae94(puVar7,uVar4,unaff_r10,puVar19);
        iVar20 = (int)((ulonglong)lVar23 >> 0x20);
        iVar6 = (int)lVar23;
        lVar1 = lVar23;
        if (iVar20 == 6) goto code_r0x0c17bbf0;
        if (*(ushort *)(iVar6 + 6) - 0x15 < 9) {
          param_6 = *(int *)(*(int *)(*(int *)(iVar6 + 0x28) + 0xc) + 0x28);
          uVar4 = (uint)*(ushort *)(iVar13 + 6);
          uVar9 = (uint)*(byte *)(param_6 + 4);
          param_5 = uVar4;
          if (uVar9 != 0) goto code_r0x0c17bbea;
          param_7 = *(undefined **)(iVar6 + 0x30);
          iVar16 = -(uint)(*(undefined **)(iVar13 + 0x30) < param_7);
          bVar21 = (uint)((int)*(undefined **)(iVar13 + 0x30) - (int)param_7) < uVar2;
          param_8 = 0;
          if ((int)((iVar16 - iVar8) - (uint)bVar21) < 0 !=
              (SBORROW4(iVar16,iVar8) != SBORROW4(iVar16 - iVar8,(uint)bVar21))) {
code_r0x0c17bd06:
            iVar20 = (int)((ulonglong)lVar23 >> 0x20);
            func_0x0c14d9ea(puVar7,0x2c661550);
            lVar1 = CONCAT44(extraout_r1_02,(int)lVar23);
            goto code_r0x0c17bbf0;
          }
          param_8 = uVar9;
          if (*(ushort *)(iVar6 + 6) == uVar4) {
            func_0x0c434b28(*(int *)(*(int *)(*(int *)(*(int *)(iVar13 + 0x28) + 0xc) + 0x28) + 8) +
                            (uVar2 << *(sbyte *)(uVar4 + 0x2c66107f)) +
                            *(int *)(*(int *)(iVar13 + 0x28) + 0x10),
                            *(int *)(param_6 + 8) + *(int *)(*(int *)(iVar6 + 0x28) + 0x10),
                            (int)param_7 << *(sbyte *)(uVar4 + 0x2c66107f));
            uVar4 = extraout_r1_01;
            goto code_r0x0c17bcc4;
          }
        }
        else {
          uVar22 = func_0x0c16cb1c(puVar7,&param_7,iVar6,iVar20);
          uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
          lVar1 = CONCAT44(uVar4,iVar6);
          if ((int)uVar22 != 0) goto code_r0x0c17bbf0;
          iVar16 = -param_8 - (uint)(*(undefined **)(iVar13 + 0x30) < param_7);
          bVar21 = (uint)((int)*(undefined **)(iVar13 + 0x30) - (int)param_7) < uVar2;
          if ((int)((iVar16 - iVar8) - (uint)bVar21) < 0 !=
              (SBORROW4(iVar16,iVar8) != SBORROW4(iVar16 - iVar8,(uint)bVar21)))
          goto code_r0x0c17bd06;
        }
        for (puVar11 = (undefined *)0x0; (int)-param_8 < (int)(uint)(puVar11 < param_7);
            puVar11 = puVar11 + 1) {
          uVar22 = func_0x0c154fe0(puVar7,uVar4,iVar6,iVar20);
          iVar13 = (int)((ulonglong)uVar22 >> 0x20);
          lVar1 = CONCAT44(iVar13,iVar6);
          if (iVar13 == 6) goto code_r0x0c17bbf0;
          _param_5 = uVar22;
          uVar22 = func_0x0c155330(puVar7);
          uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
          lVar1 = CONCAT44(uVar4,iVar6);
          if ((int)uVar22 < 0) goto code_r0x0c17bbf0;
        }
code_r0x0c17bcc4:
        func_0x0c14c0d0(puVar7,uVar4,iVar6,iVar20);
        return (uint *)0x0;
      }
      lVar23 = 0x300000000;
code_r0x0c17bbea:
      iVar20 = (int)((ulonglong)lVar23 >> 0x20);
      func_0x0c17afc4(puVar7);
      lVar1 = CONCAT44(extraout_r1_00,(int)lVar23);
      goto code_r0x0c17bbf0;
    }
  }
  lVar1 = (ulonglong)uVar4 << 0x20;
  iVar20 = 3;
code_r0x0c17bbf0:
  func_0x0c14c0d0(puVar7,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1,iVar20);
                    /* WARNING: Read-only address (ram,0x0c07ba24) is written */
  return (uint *)0x0;
}


