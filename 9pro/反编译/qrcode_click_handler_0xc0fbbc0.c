// qrcode_click_handler @ 0xc0fbbc0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */
/* WARNING: Type propagation algorithm not settling */

uint * qrcode_click_handler(uint param_1)

{
  sbyte sVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined *puVar15;
  code *pcVar16;
  uint *unaff_r4;
  uint *unaff_r5;
  undefined *unaff_r6;
  uint *unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint unaff_r10;
  int iVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  uint in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_50 [44];
  
  do {
    *unaff_r4 = param_1;
    while( true ) {
      puVar9 = (uint *)*unaff_r4;
      if (unaff_r5 == puVar9) {
        alipay_log_ext();
        iVar12 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar12 + -1;
        if (iVar12 == 0) {
          uVar5 = func_0x0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
          uVar5 = (uint)*pbVar13;
        }
        *unaff_r4 = uVar5;
        uVar6 = ble_notify_data_handle();
        *unaff_r8 = uVar6;
        return (uint *)0x125;
      }
      if (puVar9 != (uint *)0x5c) break;
      uVar6 = alipay_log_ext();
      iVar12 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar12 + -1;
      if (iVar12 == 0) {
        uVar23 = func_0x0c10aa68(unaff_r4[0xe]);
        uVar5 = (uint)uVar23;
      }
      else {
        pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
        pbVar13 = pbVar14 + 1;
        uVar23 = CONCAT44(pbVar13,uVar6);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar13;
        uVar5 = (uint)*pbVar14;
      }
      puVar9 = (uint *)uVar23;
      *unaff_r4 = uVar5;
      if (0x7a < (int)uVar5) goto LAB_0c0fb880;
      if (0x5b < (int)uVar5) {
        pcVar16 = (code *)(uVar5 - 0x5c);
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
          iVar12 = func_0x0c1529e0(0xc0fb90c0);
          if (iVar12 == 0) {
            puVar15 = (undefined *)unaff_r7[4];
            if ((uint)(puVar15 <= unaff_r6) <= -unaff_r7[5]) {
              puVar9 = (uint *)func_0x0c14d9ea();
              return puVar9;
            }
            in_stack_00000000 = 0x1e;
            uVar23 = func_0x0c157124();
            puVar9 = (uint *)uVar23;
            if ((int)((ulonglong)uVar23 >> 0x20) != 6) {
              if ((char)unaff_r5[1] == '\0') {
                puVar7 = (uint *)func_0x0c14da68();
                if (puVar7 != (uint *)0x0) {
                  uVar5 = *unaff_r7;
                  puVar7[2] = (uint)puVar9;
                  if (0xfffffff4 < uVar5) {
                    *unaff_r9 = *unaff_r9 + 1;
                  }
                  puVar7[3] = (uint)unaff_r9;
                  puVar7[4] = unaff_r10;
                  puVar7[5] = (uint)puVar15;
                  uVar5 = unaff_r5[3];
                  *(uint **)(uVar5 + 4) = puVar7;
                  *puVar7 = uVar5;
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
          goto code_r0x0c17bb88;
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
        case (code *)0xa:
          goto code_r0x0c17bb8e;
        case (code *)0x12:
          register0x00000054 = (BADSPACEBASE *)auStack_50;
        case (code *)0x16:
          unaff_r4 = (uint *)&UNK_0c17b881;
          unaff_r5 = (uint *)0xc0fb90c;
          unaff_r7 = (uint *)((int)register0x00000054 + 0x10);
code_r0x0c17b9e4:
          if (unaff_r4 != (uint *)0x0) {
            return (uint *)0x0;
          }
          unaff_r6 = &UNK_0c17b98d;
          unaff_r4 = (uint *)0x0;
code_r0x0c17b9ea:
          uVar5 = *puVar9;
          unaff_r10 = *(uint *)((ulonglong)uVar23 >> 0x20);
code_r0x0c17b9f2:
          uVar23 = (*(code *)unaff_r5[6])(unaff_r6,&UNK_0c17b881 + uVar5 * 0xc17b881);
          pcVar16 = (code *)unaff_r5[6];
          *(undefined8 *)(unaff_r7 + 2) = uVar23;
          uVar11 = unaff_r5[7];
          uVar23 = CONCAT44(unaff_r5[8],unaff_r6);
code_r0x0c17ba0c:
          uVar23 = (*pcVar16)((int)uVar23,(int)((ulonglong)uVar23 >> 0x20) * unaff_r10 + uVar11);
          *(uint **)((int)register0x00000054 + 0xc) = unaff_r7 + 2;
          *(undefined4 *)((int)register0x00000054 + 8) = 2;
          *(undefined8 *)(unaff_r7 + 4) = uVar23;
          *(undefined4 *)register0x00000054 = 0;
          *(undefined4 *)((int)register0x00000054 + 4) = 3;
          uVar23 = func_0x0c15e46c(unaff_r6,(int)((ulonglong)uVar23 >> 0x20),unaff_r5[4],unaff_r5[5]
                                  );
          iVar10 = (int)((ulonglong)uVar23 >> 0x20);
          iVar12 = (int)uVar23;
          if (iVar10 != 6) {
            if (iVar10 == 0) {
              unaff_r4 = (uint *)(iVar12 >> 0x1f);
              uVar6 = 0;
              if (0 < iVar12) {
                unaff_r4 = (uint *)((int)unaff_r4 + 1);
              }
            }
            else {
              uVar23 = func_0x0c153d88(unaff_r6,unaff_r7,iVar12,iVar10);
              iVar10 = (int)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 < 0) goto code_r0x0c17ba3a;
              uVar11 = *unaff_r7;
              uVar17 = unaff_r7[1];
              unaff_r4 = (uint *)func_0x0c4865f8(uVar11,uVar17,0,0);
              if (unaff_r4 != (uint *)0x0) {
                unaff_r4 = (uint *)0x1;
              }
              uVar23 = func_0x0c4865bc(uVar11,uVar17,0,0);
              uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 != 0) {
                unaff_r4 = (uint *)((int)unaff_r4 + -1);
              }
            }
            if (unaff_r4 == (uint *)0x0) {
              unaff_r4 = (uint *)((uint)(unaff_r10 < uVar5) - (uint)(uVar5 < unaff_r10));
            }
            uVar23 = func_0x0c17b978(unaff_r6,uVar6,unaff_r5[2],unaff_r5[3]);
            iVar10 = (int)((ulonglong)uVar23 >> 0x20);
            if (-1 < (int)uVar23) goto code_r0x0c17ba6a;
          }
code_r0x0c17ba3a:
          unaff_r5[1] = 1;
code_r0x0c17ba6a:
          func_0x0c14c0d0(unaff_r6,iVar10,unaff_r7[2],unaff_r7[3]);
          func_0x0c14c0d0(unaff_r6,extraout_r1,unaff_r7[4],unaff_r7[5]);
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
        default:
          goto LAB_0c0fb880;
        }
      }
      if (uVar5 == 10) {
LAB_0c0fb9bc:
        on_create();
        goto LAB_0c0fb9c6;
      }
      if (10 < (int)uVar5) {
        if ((uVar5 != 0x22) && (uVar5 != 0x27)) {
          if (uVar5 != 0xd) goto LAB_0c0fb880;
          goto LAB_0c0fb9bc;
        }
        iVar12 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar12 + -1;
        if (iVar12 == 0) {
          uVar5 = func_0x0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
          uVar5 = (uint)*pbVar13;
        }
        *unaff_r4 = uVar5;
        goto LAB_0c0fb9c6;
      }
      if (uVar5 != 0xffffffff) {
LAB_0c0fb880:
        on_destroy();
        unaff_r6 = (undefined *)0x0;
        unaff_r10 = 10;
        do {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r9 + *unaff_r4 + 1) << 0x1e)) break;
          alipay_log_ext();
          iVar12 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar12 + -1;
          if (iVar12 == 0) {
            uVar5 = func_0x0c10aa68(unaff_r4[0xe]);
          }
          else {
            pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
            uVar5 = (uint)*pbVar13;
          }
          unaff_r6 = unaff_r6 + 1;
          *unaff_r4 = uVar5;
        } while (unaff_r6 != (undefined *)0x3);
        on_destroy();
        *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - (int)unaff_r6;
LAB_0c0fb9c6:
        *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
        alipay_log_ext();
      }
    }
    if (((int)puVar9 < 0x5d) &&
       (((puVar9 == (uint *)0xa || (puVar9 == (uint *)0xd)) ||
        (unaff_r6 = (undefined *)((int)puVar9 + 1), unaff_r6 == (undefined *)0x0)))) {
      FUN_0c0f9154();
      iVar12 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar12 + -1;
      if (iVar12 == 0) {
        uVar5 = func_0x0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
        uVar5 = (uint)*pbVar13;
      }
      *unaff_r4 = uVar5;
      iVar12 = FUN_0c0f7990();
      if (iVar12 != 0) {
        unaff_r5 = (uint *)0x11a;
      }
      return unaff_r5;
    }
    alipay_log_ext();
    iVar12 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar12 + -1;
    if (iVar12 == 0) {
      param_1 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
      param_1 = (uint)*pbVar13;
    }
  } while( true );
code_r0x0c17bb88:
  pcVar16 = (code *)0x14;
  unaff_r10 = uRam00000014;
  uVar5 = uRam00000018;
code_r0x0c17bb8e:
  uVar6 = *(undefined4 *)(pcVar16 + 8);
  uVar18 = *(undefined4 *)(pcVar16 + 0xc);
  in_stack_00000000 = 0;
  uVar23 = func_0x0c17b934();
  uVar11 = (uint)((ulonglong)uVar23 >> 0x20);
  iVar12 = (int)uVar23;
  if (iVar12 != 0) {
    uVar23 = func_0x0c152754(puVar9,unaff_r7 + 6,uVar6,uVar18);
    uVar11 = (uint)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 == 0) {
      uVar17 = unaff_r7[6];
      uVar19 = unaff_r7[7];
      if ((int)uVar19 < 0) {
        lVar24 = 0x300000000;
        goto code_r0x0c17bd06;
      }
      if (*(char *)(*(int *)(*(int *)(*(int *)(iVar12 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
        lVar24 = func_0x0c16ae94(puVar9,uVar11,unaff_r10,uVar5);
        iVar20 = (int)((ulonglong)lVar24 >> 0x20);
        iVar10 = (int)lVar24;
        lVar4 = lVar24;
        if (iVar20 == 6) goto code_r0x0c17bbf0;
        uVar2 = *(ushort *)(iVar10 + 6);
        if (uVar2 - 0x15 < 9) {
          iVar8 = *(int *)(iVar12 + 0x28);
          iVar21 = *(int *)(iVar10 + 0x28);
          unaff_r7[1] = *(uint *)(*(int *)(iVar8 + 0xc) + 0x28);
          unaff_r7[3] = *(uint *)(*(int *)(iVar21 + 0xc) + 0x28);
          unaff_r7[2] = (uint)*(ushort *)(iVar12 + 6);
          sVar1 = *(sbyte *)(unaff_r7[2] + 0x2c66107f);
          if (*(char *)(unaff_r7[3] + 4) != '\0') goto code_r0x0c17bbea;
          uVar11 = *(uint *)(iVar10 + 0x30);
          unaff_r7[4] = uVar11;
          unaff_r7[5] = 0;
          iVar3 = -(uint)(*(uint *)(iVar12 + 0x30) < uVar11);
          bVar22 = *(uint *)(iVar12 + 0x30) - uVar11 < uVar17;
          if ((int)((iVar3 - uVar19) - (uint)bVar22) < 0 !=
              (SBORROW4(iVar3,uVar19) != SBORROW4(iVar3 - uVar19,(uint)bVar22))) {
code_r0x0c17bd06:
            iVar20 = (int)((ulonglong)lVar24 >> 0x20);
            func_0x0c14d9ea(puVar9,0x2c661550);
            lVar4 = CONCAT44(extraout_r1_02,(int)lVar24);
            goto code_r0x0c17bbf0;
          }
          uVar5 = unaff_r7[2];
          if (uVar2 == uVar5) {
            func_0x0c434b28(*(int *)(unaff_r7[1] + 8) + (uVar17 << sVar1) + *(int *)(iVar8 + 0x10),
                            *(int *)(unaff_r7[3] + 8) + *(int *)(iVar21 + 0x10),uVar11 << sVar1);
            uVar5 = extraout_r1_01;
            goto code_r0x0c17bcc4;
          }
        }
        else {
          uVar23 = func_0x0c16cb1c(puVar9,unaff_r7 + 4,iVar10,iVar20);
          uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
          lVar4 = CONCAT44(uVar5,iVar10);
          if ((int)uVar23 != 0) goto code_r0x0c17bbf0;
          iVar8 = -unaff_r7[5] - (uint)(*(uint *)(iVar12 + 0x30) < unaff_r7[4]);
          bVar22 = *(uint *)(iVar12 + 0x30) - unaff_r7[4] < uVar17;
          if ((int)((iVar8 - uVar19) - (uint)bVar22) < 0 !=
              (SBORROW4(iVar8,uVar19) != SBORROW4(iVar8 - uVar19,(uint)bVar22)))
          goto code_r0x0c17bd06;
        }
        for (uVar11 = 0; (int)-unaff_r7[5] < (int)(uint)(uVar11 < unaff_r7[4]); uVar11 = uVar11 + 1)
        {
          in_stack_00000000 = uVar11;
          uVar23 = func_0x0c154fe0(puVar9,uVar5,iVar10,iVar20);
          iVar12 = (int)((ulonglong)uVar23 >> 0x20);
          lVar4 = CONCAT44(iVar12,iVar10);
          if (iVar12 == 6) goto code_r0x0c17bbf0;
          in_stack_00000000 = uVar11 + uVar17;
          _in_stack_00000008 = uVar23;
          uVar23 = func_0x0c155330(puVar9);
          uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
          lVar4 = CONCAT44(uVar5,iVar10);
          if ((int)uVar23 < 0) goto code_r0x0c17bbf0;
        }
code_r0x0c17bcc4:
        func_0x0c14c0d0(puVar9,uVar5,iVar10,iVar20);
        return (uint *)0x0;
      }
      lVar24 = 0x300000000;
code_r0x0c17bbea:
      iVar20 = (int)((ulonglong)lVar24 >> 0x20);
      func_0x0c17afc4(puVar9);
      lVar4 = CONCAT44(extraout_r1_00,(int)lVar24);
      goto code_r0x0c17bbf0;
    }
  }
  lVar4 = (ulonglong)uVar11 << 0x20;
  iVar20 = 3;
code_r0x0c17bbf0:
  func_0x0c14c0d0(puVar9,(int)((ulonglong)lVar4 >> 0x20),(int)lVar4,iVar20);
  return (uint *)0x0;
}


