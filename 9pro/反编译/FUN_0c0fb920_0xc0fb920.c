//  @ 0xc0fb920  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */
/* WARNING: Removing unreachable block (ram,0x0c0fb94a) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c0fb920(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,
                   undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  sbyte sVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  undefined *puVar15;
  code *pcVar16;
  uint *unaff_r4;
  uint *unaff_r5;
  undefined *unaff_r6;
  uint *puVar17;
  undefined4 *unaff_r8;
  int *unaff_r9;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint unaff_r10;
  int iVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined1 auStack_50 [44];
  
  if (param_2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar17 = (uint *)(param_3 >> 0x10);
LAB_0c0fb98c:
  iVar13 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar13 + -1;
  if (iVar13 == 0) {
    uVar6 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar14 + 1;
    uVar6 = (uint)*pbVar14;
  }
  *unaff_r4 = uVar6;
LAB_0c0fb9c6:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  alipay_log_ext();
LAB_0c0fb7d6:
  while( true ) {
    puVar9 = (uint *)*unaff_r4;
    if (unaff_r5 == puVar9) {
      alipay_log_ext();
      iVar13 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = func_0x0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *unaff_r4 = uVar6;
      uVar5 = ble_notify_data_handle();
      *unaff_r8 = uVar5;
      return (uint *)0x125;
    }
    if (puVar9 == (uint *)0x5c) break;
    if (((int)puVar9 < 0x5d) &&
       (((puVar9 == (uint *)0xa || (puVar9 == (uint *)0xd)) ||
        (unaff_r6 = (undefined *)((int)puVar9 + 1), unaff_r6 == (undefined *)0x0)))) {
      FUN_0c0f9154();
      iVar13 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = func_0x0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *unaff_r4 = uVar6;
      iVar13 = FUN_0c0f7990();
      if (iVar13 != 0) {
        return (uint *)0x11a;
      }
      return unaff_r5;
    }
    alipay_log_ext();
    iVar13 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *unaff_r4 = uVar6;
  }
  uVar5 = alipay_log_ext();
  iVar13 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar13 + -1;
  if (iVar13 == 0) {
    uVar24 = func_0x0c10aa68(unaff_r4[0xe]);
    uVar6 = (uint)uVar24;
  }
  else {
    pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
    pbVar14 = pbVar12 + 1;
    uVar24 = CONCAT44(pbVar14,uVar5);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar14;
    uVar6 = (uint)*pbVar12;
  }
  puVar9 = (uint *)uVar24;
  *unaff_r4 = uVar6;
  if ((int)uVar6 < 0x7b) {
    if ((int)uVar6 < 0x5c) {
      if (uVar6 == 10) {
LAB_0c0fb9bc:
        on_create();
        goto LAB_0c0fb9c6;
      }
      if ((int)uVar6 < 0xb) goto code_r0x0c0fb87a;
      if ((uVar6 == 0x22) || (uVar6 == 0x27)) goto LAB_0c0fb98c;
      if (uVar6 == 0xd) goto LAB_0c0fb9bc;
    }
    else {
      pcVar16 = (code *)(uVar6 - 0x5c);
      uVar11 = 0xc0fb90c;
      switch(pcVar16) {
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
        if (iVar13 == 0) {
          puVar15 = (undefined *)puVar17[4];
          if ((uint)(puVar15 <= unaff_r6) <= -puVar17[5]) {
            puVar17 = (uint *)func_0x0c14d9ea();
            return puVar17;
          }
          param_5 = 0x1e;
          uVar24 = func_0x0c157124();
          puVar9 = (uint *)uVar24;
          if ((int)((ulonglong)uVar24 >> 0x20) != 6) {
            if ((char)unaff_r5[1] == '\0') {
              puVar7 = (uint *)func_0x0c14da68();
              if (puVar7 != (uint *)0x0) {
                uVar6 = *puVar17;
                puVar7[2] = (uint)puVar9;
                if (0xfffffff4 < uVar6) {
                  *unaff_r9 = *unaff_r9 + 1;
                }
                puVar7[3] = (uint)unaff_r9;
                puVar7[4] = unaff_r10;
                puVar7[5] = (uint)puVar15;
                uVar6 = unaff_r5[3];
                *(uint **)(uVar6 + 4) = puVar7;
                *puVar7 = uVar6;
                puVar7[1] = (uint)(unaff_r5 + 3);
                unaff_r5[3] = (uint)puVar7;
                puVar9[10] = (uint)puVar7;
                return puVar9;
              }
            }
            else {
              func_0x0c17afc4();
            }
            func_0x0c14c0d0();
          }
        }
        return (uint *)0x0;
      case (code *)0x5:
        pcVar16 = (code *)0x14;
        unaff_r10 = uRam00000014;
        uVar6 = uRam00000018;
      case (code *)0xa:
        uVar5 = *(undefined4 *)(pcVar16 + 8);
        uVar19 = *(undefined4 *)(pcVar16 + 0xc);
        param_5 = 0;
        uVar24 = func_0x0c17b934();
        uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
        iVar13 = (int)uVar24;
        if (iVar13 != 0) {
          uVar24 = func_0x0c152754(puVar9,puVar17 + 6,uVar5,uVar19);
          uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
          if ((int)uVar24 == 0) {
            uVar18 = puVar17[6];
            uVar20 = puVar17[7];
            if ((int)uVar20 < 0) {
              lVar25 = 0x300000000;
code_r0x0c17bd06:
              iVar21 = (int)((ulonglong)lVar25 >> 0x20);
              func_0x0c14d9ea(puVar9,0x2c661550);
              lVar4 = CONCAT44(extraout_r1_02,(int)lVar25);
              goto code_r0x0c17bbf0;
            }
            if (*(char *)(*(int *)(*(int *)(*(int *)(iVar13 + 0x28) + 0xc) + 0x28) + 4) != '\0') {
              lVar25 = 0x300000000;
code_r0x0c17bbea:
              iVar21 = (int)((ulonglong)lVar25 >> 0x20);
              func_0x0c17afc4(puVar9);
              lVar4 = CONCAT44(extraout_r1_00,(int)lVar25);
              goto code_r0x0c17bbf0;
            }
            lVar25 = func_0x0c16ae94(puVar9,uVar11,unaff_r10,uVar6);
            iVar21 = (int)((ulonglong)lVar25 >> 0x20);
            iVar10 = (int)lVar25;
            lVar4 = lVar25;
            if (iVar21 == 6) goto code_r0x0c17bbf0;
            uVar2 = *(ushort *)(iVar10 + 6);
            if (uVar2 - 0x15 < 9) {
              iVar8 = *(int *)(iVar13 + 0x28);
              iVar22 = *(int *)(iVar10 + 0x28);
              puVar17[1] = *(uint *)(*(int *)(iVar8 + 0xc) + 0x28);
              puVar17[3] = *(uint *)(*(int *)(iVar22 + 0xc) + 0x28);
              puVar17[2] = (uint)*(ushort *)(iVar13 + 6);
              sVar1 = *(sbyte *)(puVar17[2] + 0x2c66107f);
              if (*(char *)(puVar17[3] + 4) != '\0') goto code_r0x0c17bbea;
              uVar11 = *(uint *)(iVar10 + 0x30);
              puVar17[4] = uVar11;
              puVar17[5] = 0;
              iVar3 = -(uint)(*(uint *)(iVar13 + 0x30) < uVar11);
              bVar23 = *(uint *)(iVar13 + 0x30) - uVar11 < uVar18;
              if ((int)((iVar3 - uVar20) - (uint)bVar23) < 0 !=
                  (SBORROW4(iVar3,uVar20) != SBORROW4(iVar3 - uVar20,(uint)bVar23)))
              goto code_r0x0c17bd06;
              uVar6 = puVar17[2];
              if (uVar2 == uVar6) {
                func_0x0c434b28(*(int *)(puVar17[1] + 8) +
                                (uVar18 << sVar1) + *(int *)(iVar8 + 0x10),
                                *(int *)(puVar17[3] + 8) + *(int *)(iVar22 + 0x10),uVar11 << sVar1);
                uVar6 = extraout_r1_01;
                goto code_r0x0c17bcc4;
              }
            }
            else {
              uVar24 = func_0x0c16cb1c(puVar9,puVar17 + 4,iVar10,iVar21);
              uVar6 = (uint)((ulonglong)uVar24 >> 0x20);
              lVar4 = CONCAT44(uVar6,iVar10);
              if ((int)uVar24 != 0) goto code_r0x0c17bbf0;
              iVar8 = -puVar17[5] - (uint)(*(uint *)(iVar13 + 0x30) < puVar17[4]);
              bVar23 = *(uint *)(iVar13 + 0x30) - puVar17[4] < uVar18;
              if ((int)((iVar8 - uVar20) - (uint)bVar23) < 0 !=
                  (SBORROW4(iVar8,uVar20) != SBORROW4(iVar8 - uVar20,(uint)bVar23)))
              goto code_r0x0c17bd06;
            }
            uVar11 = 0;
            goto code_r0x0c17bc6a;
          }
        }
        lVar4 = (ulonglong)uVar11 << 0x20;
        iVar21 = 3;
        goto code_r0x0c17bbf0;
      case (code *)0x6:
        if (puVar9 == (uint *)0x0) {
          return (uint *)0xffffffff;
        }
        pcVar16 = (code *)puVar9[10];
code_r0x0c17b98c:
        if (*(char *)(*(int *)(*(int *)(pcVar16 + 0xc) + 0x28) + 4) != '\0') {
          func_0x0c17afc4();
          return (uint *)0xffffffff;
        }
        return (uint *)0x0;
      case (code *)0x12:
        register0x00000054 = (BADSPACEBASE *)auStack_50;
      case (code *)0x16:
        unaff_r4 = (uint *)&UNK_0c17b881;
        unaff_r5 = (uint *)0xc0fb90c;
        puVar17 = (uint *)((int)register0x00000054 + 0x10);
code_r0x0c17b9e4:
        if (unaff_r4 != (uint *)0x0) {
          return (uint *)0x0;
        }
        unaff_r6 = &UNK_0c17b98d;
        unaff_r4 = (uint *)0x0;
code_r0x0c17b9ea:
        uVar6 = *puVar9;
        unaff_r10 = *(uint *)((ulonglong)uVar24 >> 0x20);
code_r0x0c17b9f2:
        uVar24 = (*(code *)unaff_r5[6])(unaff_r6,&UNK_0c17b881 + uVar6 * 0xc17b881);
        pcVar16 = (code *)unaff_r5[6];
        *(undefined8 *)(puVar17 + 2) = uVar24;
        uVar11 = unaff_r5[7];
        uVar24 = CONCAT44(unaff_r5[8],unaff_r6);
code_r0x0c17ba0c:
        uVar24 = (*pcVar16)((int)uVar24,(int)((ulonglong)uVar24 >> 0x20) * unaff_r10 + uVar11);
        *(uint **)((int)register0x00000054 + 0xc) = puVar17 + 2;
        *(undefined4 *)((int)register0x00000054 + 8) = 2;
        *(undefined8 *)(puVar17 + 4) = uVar24;
        *(undefined4 *)register0x00000054 = 0;
        *(undefined4 *)((int)register0x00000054 + 4) = 3;
        uVar24 = func_0x0c15e46c(unaff_r6,(int)((ulonglong)uVar24 >> 0x20),unaff_r5[4],unaff_r5[5]);
        iVar10 = (int)((ulonglong)uVar24 >> 0x20);
        iVar13 = (int)uVar24;
        if (iVar10 != 6) {
          if (iVar10 == 0) {
            unaff_r4 = (uint *)(iVar13 >> 0x1f);
            uVar5 = 0;
            if (0 < iVar13) {
              unaff_r4 = (uint *)((int)unaff_r4 + 1);
            }
          }
          else {
            uVar24 = func_0x0c153d88(unaff_r6,puVar17,iVar13,iVar10);
            iVar10 = (int)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 < 0) goto code_r0x0c17ba3a;
            uVar11 = *puVar17;
            uVar18 = puVar17[1];
            unaff_r4 = (uint *)func_0x0c4865f8(uVar11,uVar18,0,0);
            if (unaff_r4 != (uint *)0x0) {
              unaff_r4 = (uint *)0x1;
            }
            uVar24 = func_0x0c4865bc(uVar11,uVar18,0,0);
            uVar5 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 != 0) {
              unaff_r4 = (uint *)((int)unaff_r4 + -1);
            }
          }
          if (unaff_r4 == (uint *)0x0) {
            unaff_r4 = (uint *)((uint)(unaff_r10 < uVar6) - (uint)(uVar6 < unaff_r10));
          }
          uVar24 = func_0x0c17b978(unaff_r6,uVar5,unaff_r5[2],unaff_r5[3]);
          iVar10 = (int)((ulonglong)uVar24 >> 0x20);
          if (-1 < (int)uVar24) goto code_r0x0c17ba6a;
        }
code_r0x0c17ba3a:
        unaff_r5[1] = 1;
code_r0x0c17ba6a:
        func_0x0c14c0d0(unaff_r6,iVar10,puVar17[2],puVar17[3]);
        func_0x0c14c0d0(unaff_r6,extraout_r1,puVar17[4],puVar17[5]);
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
        return puVar9;
      }
    }
  }
  goto LAB_0c0fb880;
code_r0x0c17bc6a:
  if ((int)(uint)(uVar11 < puVar17[4]) <= (int)-puVar17[5]) {
code_r0x0c17bcc4:
    func_0x0c14c0d0(puVar9,uVar6,iVar10,iVar21);
    return (uint *)0x0;
  }
  param_5 = uVar11;
  uVar24 = func_0x0c154fe0(puVar9,uVar6,iVar10,iVar21);
  iVar13 = (int)((ulonglong)uVar24 >> 0x20);
  lVar4 = CONCAT44(iVar13,iVar10);
  if (iVar13 == 6) {
code_r0x0c17bbf0:
    func_0x0c14c0d0(puVar9,(int)((ulonglong)lVar4 >> 0x20),(int)lVar4,iVar21);
    return (uint *)0x0;
  }
  param_5 = uVar11 + uVar18;
  _param_7 = uVar24;
  uVar24 = func_0x0c155330(puVar9);
  uVar6 = (uint)((ulonglong)uVar24 >> 0x20);
  lVar4 = CONCAT44(uVar6,iVar10);
  if ((int)uVar24 < 0) goto code_r0x0c17bbf0;
  uVar11 = uVar11 + 1;
  goto code_r0x0c17bc6a;
code_r0x0c0fb87a:
  if (uVar6 != 0xffffffff) goto LAB_0c0fb880;
  goto LAB_0c0fb7d6;
LAB_0c0fb880:
  on_destroy();
  unaff_r6 = (undefined *)0x0;
  unaff_r10 = 10;
  do {
    if (-1 < (int)((uint)*(byte *)((int)unaff_r9 + *unaff_r4 + 1) << 0x1e)) break;
    alipay_log_ext();
    iVar13 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    unaff_r6 = unaff_r6 + 1;
    *unaff_r4 = uVar6;
  } while (unaff_r6 != (undefined *)0x3);
  on_destroy();
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - (int)unaff_r6;
  goto LAB_0c0fb9c6;
}


