// FUN_0c0fba7c @ 0xc0fba7c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c0fba7c(void)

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
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined *puVar14;
  code *pcVar15;
  uint uVar16;
  uint *unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  undefined *puVar17;
  uint *unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int unaff_r10;
  undefined1 *puVar21;
  undefined1 *puVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  undefined8 uVar26;
  longlong lVar27;
  uint in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_50 [44];
  
  FUN_0c0f9474();
  iVar12 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar12 + -1;
  if (iVar12 == 0) {
    uVar6 = FUN_0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
    uVar6 = (uint)*pbVar13;
  }
  *unaff_r4 = uVar6;
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - unaff_r10;
  if (unaff_r6 < 0x80) {
    *(char *)((int)unaff_r7 + 0xf) = (char)unaff_r6;
    puVar17 = (undefined *)0x1;
  }
  else {
    puVar17 = (undefined *)FUN_0c0fec68(unaff_r7 + 2);
  }
  puVar21 = (undefined1 *)((0xf - (int)puVar17) + (int)unaff_r7);
  for (; 0 < (int)puVar17; puVar17 = puVar17 + -1) {
    puVar21 = puVar21 + 1;
    alipay_log_ext();
  }
  while( true ) {
    while( true ) {
      puVar9 = (uint *)*unaff_r4;
      if (unaff_r5 == puVar9) {
        alipay_log_ext();
        iVar12 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar12 + -1;
        if (iVar12 == 0) {
          uVar6 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
          uVar6 = (uint)*pbVar13;
        }
        *unaff_r4 = uVar6;
        uVar5 = ble_notify_data_handle();
        *unaff_r8 = uVar5;
        return (uint *)0x125;
      }
      if (puVar9 == (uint *)0x5c) break;
      if (((int)puVar9 < 0x5d) &&
         (((puVar9 == (uint *)0xa || (puVar9 == (uint *)0xd)) ||
          (puVar17 = (undefined *)((int)puVar9 + 1), puVar17 == (undefined *)0x0)))) {
        FUN_0c0f9154();
        iVar12 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar12 + -1;
        if (iVar12 == 0) {
          uVar6 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
          uVar6 = (uint)*pbVar13;
        }
        *unaff_r4 = uVar6;
        iVar12 = FUN_0c0f7990();
        if (iVar12 != 0) {
          return (uint *)0x11a;
        }
        return unaff_r5;
      }
      alipay_log_ext();
      iVar12 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar12 + -1;
      if (iVar12 == 0) {
        uVar6 = FUN_0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
        uVar6 = (uint)*pbVar13;
      }
      *unaff_r4 = uVar6;
    }
    uVar5 = alipay_log_ext();
    iVar12 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar12 + -1;
    if (iVar12 == 0) {
      uVar26 = FUN_0c10aa68(unaff_r4[0xe]);
      puVar22 = (undefined1 *)uVar26;
    }
    else {
      pbVar11 = *(byte **)(unaff_r4[0xe] + 4);
      pbVar13 = pbVar11 + 1;
      uVar26 = CONCAT44(pbVar13,uVar5);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar13;
      puVar22 = (undefined1 *)(uint)*pbVar11;
    }
    puVar9 = (uint *)uVar26;
    *unaff_r4 = (uint)puVar22;
    if (0x7a < (int)puVar22) goto LAB_0c0fb880;
    if (0x5b < (int)puVar22) break;
    if (puVar22 == (undefined1 *)0xa) {
LAB_0c0fb9bc:
      FUN_0c0f9234();
      goto LAB_0c0fb9c6;
    }
    if (10 < (int)puVar22) {
      if ((puVar22 != (undefined1 *)0x22) && (puVar22 != (undefined1 *)0x27)) {
        if (puVar22 != (undefined1 *)0xd) goto LAB_0c0fb880;
        goto LAB_0c0fb9bc;
      }
      iVar12 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar12 + -1;
      if (iVar12 == 0) {
        uVar6 = FUN_0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
        uVar6 = (uint)*pbVar13;
      }
      *unaff_r4 = uVar6;
      goto LAB_0c0fb9c6;
    }
    if (puVar22 != (undefined1 *)0xffffffff) {
LAB_0c0fb880:
      FUN_0c0f9474();
      puVar17 = (undefined *)0x0;
      puVar21 = (undefined1 *)0xa;
      do {
        if (-1 < (int)((uint)*(byte *)((int)unaff_r9 + *unaff_r4 + 1) << 0x1e)) break;
        alipay_log_ext();
        iVar12 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar12 + -1;
        if (iVar12 == 0) {
          uVar6 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
          uVar6 = (uint)*pbVar13;
        }
        puVar17 = puVar17 + 1;
        *unaff_r4 = uVar6;
      } while (puVar17 != (undefined *)0x3);
      FUN_0c0f9474();
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - (int)puVar17;
LAB_0c0fb9c6:
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
      alipay_log_ext();
    }
  }
  pcVar15 = (code *)(puVar22 + -0x5c);
  uVar6 = 0xc0fb90c;
  switch(pcVar15) {
  case (code *)0x0:
    goto FUN_0c17b98c;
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
    iVar12 = FUN_0c1529e0(0xc0fb90c0);
    if (iVar12 == 0) {
      puVar14 = (undefined *)unaff_r7[4];
      if ((uint)(puVar14 <= puVar17) <= -unaff_r7[5]) {
        puVar9 = (uint *)FUN_0c14d9ea();
        return puVar9;
      }
      in_stack_00000000 = 0x1e;
      uVar26 = item_list_create();
      puVar9 = (uint *)uVar26;
      if ((int)((ulonglong)uVar26 >> 0x20) != 6) {
        if ((char)unaff_r5[1] == '\0') {
          puVar7 = (uint *)FUN_0c14da68();
          if (puVar7 != (uint *)0x0) {
            uVar6 = *unaff_r7;
            puVar7[2] = (uint)puVar9;
            if (0xfffffff4 < uVar6) {
              *unaff_r9 = *unaff_r9 + 1;
            }
            puVar7[3] = (uint)unaff_r9;
            puVar7[4] = (uint)puVar21;
            puVar7[5] = (uint)puVar14;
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
          FUN_0c17afc4();
        }
        FUN_0c14c0d0();
      }
    }
    return (uint *)0x0;
  case (code *)0x5:
    break;
  case (code *)0x6:
    if (puVar9 == (uint *)0x0) {
      return (uint *)0xffffffff;
    }
    pcVar15 = (code *)puVar9[10];
FUN_0c17b98c:
    if (*(char *)(*(int *)(*(int *)(pcVar15 + 0xc) + 0x28) + 4) != '\0') {
      FUN_0c17afc4();
      return (uint *)0xffffffff;
    }
    return (uint *)0x0;
  case (code *)0xa:
    goto FUN_0c17bb8e;
  case (code *)0x12:
    register0x00000054 = (BADSPACEBASE *)auStack_50;
  case (code *)0x16:
    unaff_r4 = (uint *)&UNK_0c17b881;
    unaff_r5 = (uint *)0xc0fb90c;
    unaff_r7 = (uint *)((int)register0x00000054 + 0x10);
FUN_0c17b9e4:
    if (unaff_r4 != (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar17 = &UNK_0c17b98d;
    unaff_r4 = (uint *)0x0;
FUN_0c17b9ea:
    puVar22 = (undefined1 *)*puVar9;
    puVar21 = (undefined1 *)*(undefined4 *)((ulonglong)uVar26 >> 0x20);
code_r0x0c17b9f2:
    uVar26 = (*(code *)unaff_r5[6])(puVar17,&UNK_0c17b881 + FUN_0c0fb92a * (int)puVar22);
    pcVar15 = (code *)unaff_r5[6];
    *(undefined8 *)(unaff_r7 + 2) = uVar26;
    uVar6 = unaff_r5[7];
    uVar26 = CONCAT44(unaff_r5[8],puVar17);
FUN_0c17ba0c:
    uVar26 = (*pcVar15)((int)uVar26,(int)((ulonglong)uVar26 >> 0x20) * (int)puVar21 + uVar6);
    *(uint **)((int)register0x00000054 + 0xc) = unaff_r7 + 2;
    *(undefined4 *)((int)register0x00000054 + 8) = 2;
    *(undefined8 *)(unaff_r7 + 4) = uVar26;
    *(undefined4 *)register0x00000054 = 0;
    *(undefined4 *)((int)register0x00000054 + 4) = 3;
    uVar26 = sport_set_algo_stop_args
                       (puVar17,(int)((ulonglong)uVar26 >> 0x20),unaff_r5[4],unaff_r5[5]);
    iVar10 = (int)((ulonglong)uVar26 >> 0x20);
    iVar12 = (int)uVar26;
    if (iVar10 != 6) {
      if (iVar10 == 0) {
        unaff_r4 = (uint *)(iVar12 >> 0x1f);
        uVar5 = 0;
        if (0 < iVar12) {
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
        }
      }
      else {
        uVar26 = FUN_0c153d88(puVar17,unaff_r7,iVar12,iVar10);
        iVar10 = (int)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 < 0) goto code_r0x0c17ba3a;
        uVar6 = *unaff_r7;
        uVar18 = unaff_r7[1];
        unaff_r4 = (uint *)FUN_0c4865f8(uVar6,uVar18,0,0);
        if (unaff_r4 != (uint *)0x0) {
          unaff_r4 = (uint *)0x1;
        }
        uVar26 = FUN_0c4865bc(uVar6,uVar18,0,0);
        uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 != 0) {
          unaff_r4 = (uint *)((int)unaff_r4 + -1);
        }
      }
      if (unaff_r4 == (uint *)0x0) {
        unaff_r4 = (uint *)((uint)(puVar21 < puVar22) - (uint)(puVar22 < puVar21));
      }
      uVar26 = FUN_0c17b978(puVar17,uVar5,unaff_r5[2],unaff_r5[3]);
      iVar10 = (int)((ulonglong)uVar26 >> 0x20);
      if (-1 < (int)uVar26) goto code_r0x0c17ba6a;
    }
code_r0x0c17ba3a:
    unaff_r5[1] = 1;
code_r0x0c17ba6a:
    FUN_0c14c0d0(puVar17,iVar10,unaff_r7[2],unaff_r7[3]);
    FUN_0c14c0d0(puVar17,extraout_r1,unaff_r7[4],unaff_r7[5]);
    return unaff_r4;
  case (code *)0x18:
    goto FUN_0c17b9e4;
  case (code *)0x19:
    goto FUN_0c17ba0c;
  case (code *)0x1a:
    goto FUN_0c17b9ea;
  case (code *)0x1c:
    goto code_r0x0c17b9f2;
  case (code *)0x1e:
    return puVar9;
  default:
    goto LAB_0c0fb880;
  }
  pcVar15 = (code *)0x14;
  puVar21 = puRam00000014;
  puVar22 = puRam00000018;
FUN_0c17bb8e:
  uVar5 = *(undefined4 *)(pcVar15 + 8);
  uVar19 = *(undefined4 *)(pcVar15 + 0xc);
  in_stack_00000000 = 0;
  uVar26 = FUN_0c17b934();
  uVar6 = (uint)((ulonglong)uVar26 >> 0x20);
  iVar12 = (int)uVar26;
  if (iVar12 != 0) {
    uVar26 = FUN_0c152754(puVar9,unaff_r7 + 6,uVar5,uVar19);
    uVar6 = (uint)((ulonglong)uVar26 >> 0x20);
    if ((int)uVar26 == 0) {
      uVar18 = unaff_r7[6];
      uVar20 = unaff_r7[7];
      if ((int)uVar20 < 0) {
        lVar27 = 0x300000000;
        goto code_r0x0c17bd06;
      }
      if (*(char *)(*(int *)(*(int *)(*(int *)(iVar12 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
        lVar27 = sport_record_list_data_release(puVar9,uVar6,puVar21,puVar22);
        iVar23 = (int)((ulonglong)lVar27 >> 0x20);
        iVar10 = (int)lVar27;
        lVar4 = lVar27;
        if (iVar23 == 6) goto code_r0x0c17bbf0;
        uVar2 = *(ushort *)(iVar10 + 6);
        if (uVar2 - 0x15 < 9) {
          iVar8 = *(int *)(iVar12 + 0x28);
          iVar24 = *(int *)(iVar10 + 0x28);
          unaff_r7[1] = *(uint *)(*(int *)(iVar8 + 0xc) + 0x28);
          unaff_r7[3] = *(uint *)(*(int *)(iVar24 + 0xc) + 0x28);
          unaff_r7[2] = (uint)*(ushort *)(iVar12 + 6);
          sVar1 = *(sbyte *)(unaff_r7[2] + 0x2c66107f);
          if (*(char *)(unaff_r7[3] + 4) != '\0') goto code_r0x0c17bbea;
          uVar16 = *(uint *)(iVar10 + 0x30);
          unaff_r7[4] = uVar16;
          unaff_r7[5] = 0;
          iVar3 = -(uint)(*(uint *)(iVar12 + 0x30) < uVar16);
          bVar25 = *(uint *)(iVar12 + 0x30) - uVar16 < uVar18;
          if ((int)((iVar3 - uVar20) - (uint)bVar25) < 0 !=
              (SBORROW4(iVar3,uVar20) != SBORROW4(iVar3 - uVar20,(uint)bVar25))) {
code_r0x0c17bd06:
            iVar23 = (int)((ulonglong)lVar27 >> 0x20);
            FUN_0c14d9ea(puVar9,0x2c661550);
            lVar4 = CONCAT44(extraout_r1_02,(int)lVar27);
            goto code_r0x0c17bbf0;
          }
          uVar6 = unaff_r7[2];
          if (uVar2 == uVar6) {
            func_0x0c434b28(*(int *)(unaff_r7[1] + 8) + (uVar18 << sVar1) + *(int *)(iVar8 + 0x10),
                            *(int *)(unaff_r7[3] + 8) + *(int *)(iVar24 + 0x10),uVar16 << sVar1);
            uVar6 = extraout_r1_01;
            goto code_r0x0c17bcc4;
          }
        }
        else {
          uVar26 = sport_record_notify_handler(puVar9,unaff_r7 + 4,iVar10,iVar23);
          uVar6 = (uint)((ulonglong)uVar26 >> 0x20);
          lVar4 = CONCAT44(uVar6,iVar10);
          if ((int)uVar26 != 0) goto code_r0x0c17bbf0;
          iVar8 = -unaff_r7[5] - (uint)(*(uint *)(iVar12 + 0x30) < unaff_r7[4]);
          bVar25 = *(uint *)(iVar12 + 0x30) - unaff_r7[4] < uVar18;
          if ((int)((iVar8 - uVar20) - (uint)bVar25) < 0 !=
              (SBORROW4(iVar8,uVar20) != SBORROW4(iVar8 - uVar20,(uint)bVar25)))
          goto code_r0x0c17bd06;
        }
        for (uVar20 = 0; (int)-unaff_r7[5] < (int)(uint)(uVar20 < unaff_r7[4]); uVar20 = uVar20 + 1)
        {
          in_stack_00000000 = uVar20;
          uVar26 = FUN_0c154fe0(puVar9,uVar6,iVar10,iVar23);
          iVar12 = (int)((ulonglong)uVar26 >> 0x20);
          lVar4 = CONCAT44(iVar12,iVar10);
          if (iVar12 == 6) goto code_r0x0c17bbf0;
          in_stack_00000000 = uVar20 + uVar18;
          _in_stack_00000008 = uVar26;
          uVar26 = FUN_0c155330(puVar9);
          uVar6 = (uint)((ulonglong)uVar26 >> 0x20);
          lVar4 = CONCAT44(uVar6,iVar10);
          if ((int)uVar26 < 0) goto code_r0x0c17bbf0;
        }
code_r0x0c17bcc4:
        FUN_0c14c0d0(puVar9,uVar6,iVar10,iVar23);
        return (uint *)0x0;
      }
      lVar27 = 0x300000000;
code_r0x0c17bbea:
      iVar23 = (int)((ulonglong)lVar27 >> 0x20);
      FUN_0c17afc4(puVar9);
      lVar4 = CONCAT44(extraout_r1_00,(int)lVar27);
      goto code_r0x0c17bbf0;
    }
  }
  lVar4 = (ulonglong)uVar6 << 0x20;
  iVar23 = 3;
code_r0x0c17bbf0:
  FUN_0c14c0d0(puVar9,(int)((ulonglong)lVar4 >> 0x20),(int)lVar4,iVar23);
  return (uint *)0x0;
}


