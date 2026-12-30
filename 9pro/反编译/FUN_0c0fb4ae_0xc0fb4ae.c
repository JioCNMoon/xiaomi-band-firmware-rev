// FUN_0c0fb4ae @ 0xc0fb4ae  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c0fb4ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                   undefined *param_5,int param_6,uint param_7,int param_8,undefined *param_9,
                   uint param_10,uint param_11,int param_12)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined *puVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  code *pcVar14;
  int iVar15;
  uint *unaff_r4;
  uint *puVar16;
  undefined *puVar17;
  int *unaff_r8;
  undefined4 uVar18;
  uint unaff_r10;
  int iVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined1 auStack_50 [44];
  
  puVar17 = (undefined *)0xffffb7fe;
  *(undefined4 *)(param_4 + 4) = param_3;
  while (puVar16 = (uint *)*unaff_r4, (int)puVar16 < 0x3f) {
    if ((int)puVar16 < 0x2d) {
      if (puVar16 == (uint *)0xffffffff) {
        return (uint *)0x121;
      }
      if ((undefined *)0x1e < (undefined *)((int)puVar16 + -9)) goto LAB_0c0fb4d0;
      uVar3 = 1 << ((uint)((int)puVar16 + -9) & 0xff);
      if ((uVar3 & 0x80000d) == 0) {
        if ((uVar3 & 0x42000000) != 0) {
          alipay_log_ext();
          iVar11 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar11 + -1;
          if (iVar11 == 0) {
            uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
          }
          else {
            pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
            uVar3 = (uint)*pbVar12;
          }
          *unaff_r4 = uVar3;
          goto LAB_0c0fb7d6;
        }
        if ((uVar3 & 0x12) == 0) goto LAB_0c0fb4d0;
        FUN_0c0f9234();
      }
      else {
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
      }
    }
    else {
      switch(puVar16) {
      case (uint *)0x2d:
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        if (uVar3 != 0x2d) {
          return puVar16;
        }
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        if (uVar3 == 0x5b) {
          uVar3 = alipay_get_companyName();
          *(undefined4 *)(unaff_r4[0xf] + 4) = 0;
          if (uVar3 < 2) goto code_r0x0c0fb648;
          FUN_0c0fb390();
          *(undefined4 *)(unaff_r4[0xf] + 4) = 0;
        }
        else {
code_r0x0c0fb648:
          while ((0xe < *unaff_r4 + 1 || ((-0x4802 >> (*unaff_r4 + 1 & 0xff)) << 0x1f < 0))) {
            iVar11 = *(int *)unaff_r4[0xe];
            *(int *)unaff_r4[0xe] = iVar11 + -1;
            if (iVar11 == 0) {
              uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
            }
            else {
              pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
              *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
              uVar3 = (uint)*pbVar12;
            }
            *unaff_r4 = uVar3;
          }
        }
        break;
      case (uint *)0x2e:
        alipay_log_ext();
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        iVar11 = FUN_0c0f7990();
        if (iVar11 != 0) {
          iVar11 = FUN_0c0f7990();
          if (iVar11 == 0) {
            return (uint *)0x118;
          }
          return (uint *)0x119;
        }
        if (-1 < (int)((uint)*(byte *)(*unaff_r4 + 0x2c64b11d) << 0x1e)) {
          return puVar16;
        }
      case (uint *)0x30:
      case (uint *)0x31:
      case (uint *)0x32:
      case (uint *)0x33:
      case (uint *)0x34:
      case (uint *)0x35:
      case (uint *)0x36:
      case (uint *)0x37:
      case (uint *)0x38:
      case (uint *)0x39:
        puVar16 = (uint *)alipay_notify_ble_write();
        return puVar16;
      case (uint *)0x2f:
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        iVar11 = FUN_0c0f7990();
        puVar7 = (uint *)0x117;
        goto LAB_0c0fb740;
      case (uint *)0x3a:
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        iVar11 = FUN_0c0f7990();
        if (iVar11 != 0) {
          return (uint *)0x120;
        }
        return puVar16;
      default:
        puVar16 = (uint *)0x3b;
        goto LAB_0c0fb4d0;
      case (uint *)0x3c:
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        iVar11 = FUN_0c0f7990();
        if (iVar11 != 0) {
          return (uint *)0x11c;
        }
        iVar11 = FUN_0c0f7990();
        if (iVar11 != 0) {
          return (uint *)0x11e;
        }
        return puVar16;
      case (uint *)0x3d:
        goto code_r0x0c0fb68a;
      case (uint *)0x3e:
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        iVar11 = FUN_0c0f7990();
        if (iVar11 != 0) {
          return (uint *)0x11b;
        }
        iVar11 = FUN_0c0f7990();
        puVar7 = (uint *)0x11f;
        goto LAB_0c0fb740;
      }
    }
  }
  if (puVar16 != (uint *)0x5b) {
    if (puVar16 != (uint *)0x7e) {
LAB_0c0fb4d0:
      if (-1 < (int)((uint)*(byte *)((int)puVar16 + 0x2c64b11d) << 0x1f)) {
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
        return puVar16;
      }
      do {
        alipay_log_ext();
        iVar11 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
          uVar3 = (uint)*pbVar12;
        }
        *unaff_r4 = uVar3;
      } while ((*(byte *)(uVar3 + 0x2c64b11d) & 3) != 0);
      iVar11 = ble_notify_data_handle();
      *unaff_r8 = iVar11;
      if ((*(char *)(iVar11 + 4) == '\x04') && (*(byte *)(iVar11 + 6) != 0)) {
        return (uint *)(*(byte *)(iVar11 + 6) + 0x100);
      }
      return (uint *)0x124;
    }
    iVar11 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
      uVar3 = (uint)*pbVar12;
    }
    *unaff_r4 = uVar3;
    iVar11 = FUN_0c0f7990();
    puVar7 = (uint *)0x11d;
LAB_0c0fb740:
    if (iVar11 != 0) {
      return puVar7;
    }
    return puVar16;
  }
  uVar3 = alipay_get_companyName();
  if (1 < uVar3) {
    FUN_0c0fb390();
    return (uint *)0x125;
  }
  if (uVar3 != 0) {
    return (uint *)0x5b;
  }
LAB_0c0fb684:
  FUN_0c0f9154();
code_r0x0c0fb68a:
  iVar11 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar11 + -1;
  if (iVar11 == 0) {
    uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
    uVar3 = (uint)*pbVar12;
  }
  *unaff_r4 = uVar3;
  iVar11 = FUN_0c0f7990();
  if (iVar11 != 0) {
    return (uint *)0x11a;
  }
  return puVar16;
LAB_0c0fb7d6:
  puVar7 = (uint *)*unaff_r4;
  if (puVar16 == puVar7) {
    alipay_log_ext();
    iVar11 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
      uVar3 = (uint)*pbVar12;
    }
    *unaff_r4 = uVar3;
    iVar11 = ble_notify_data_handle();
    *unaff_r8 = iVar11;
    return (uint *)0x125;
  }
  if (puVar7 != (uint *)0x5c) {
    if (((int)puVar7 < 0x5d) &&
       (((puVar7 == (uint *)0xa || (puVar7 == (uint *)0xd)) ||
        (puVar17 = (undefined *)((int)puVar7 + 1), puVar17 == (undefined *)0x0))))
    goto LAB_0c0fb684;
    alipay_log_ext();
    iVar11 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
      uVar3 = (uint)*pbVar12;
    }
    *unaff_r4 = uVar3;
    goto LAB_0c0fb7d6;
  }
  uVar4 = alipay_log_ext();
  iVar11 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar11 + -1;
  if (iVar11 == 0) {
    uVar22 = FUN_0c10aa68(unaff_r4[0xe]);
    uVar3 = (uint)uVar22;
  }
  else {
    pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
    pbVar12 = pbVar13 + 1;
    uVar22 = CONCAT44(pbVar12,uVar4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar12;
    uVar3 = (uint)*pbVar13;
  }
  puVar7 = (uint *)uVar22;
  *unaff_r4 = uVar3;
  if (0x7a < (int)uVar3) goto LAB_0c0fb880;
  if (0x5b < (int)uVar3) {
    pcVar14 = (code *)(uVar3 - 0x5c);
    puVar10 = &UNK_0c0fb90c;
    puVar20 = (undefined4 *)register0x00000054;
    switch(pcVar14) {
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
      iVar11 = FUN_0c1529e0(0xc0fb90c0);
      puVar10 = param_9;
      if (iVar11 == 0) {
        if ((uint)(param_9 <= puVar17) <= -param_10) {
          puVar16 = (uint *)FUN_0c14d9ea();
          return puVar16;
        }
        param_5 = (undefined *)0x1e;
        uVar22 = item_list_create();
        puVar7 = (uint *)uVar22;
        if ((int)((ulonglong)uVar22 >> 0x20) != 6) {
          if ((char)puVar16[1] == '\0') {
            puVar5 = (uint *)FUN_0c14da68();
            if (puVar5 != (uint *)0x0) {
              puVar5[2] = (uint)puVar7;
              if (0xfffffff4 < param_5) {
                iRam2c64b11c = iRam2c64b11c + 1;
              }
              puVar5[3] = 0x2c64b11c;
              puVar5[4] = unaff_r10;
              puVar5[5] = (uint)puVar10;
              uVar3 = puVar16[3];
              *(uint **)(uVar3 + 4) = puVar5;
              *puVar5 = uVar3;
              puVar5[1] = (uint)(puVar16 + 3);
              puVar16[3] = (uint)puVar5;
              puVar7[10] = (uint)puVar5;
              return puVar7;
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
      goto FUN_0c17bb88;
    case (code *)0x6:
      if (puVar7 == (uint *)0x0) {
        return (uint *)0xffffffff;
      }
      pcVar14 = (code *)puVar7[10];
FUN_0c17b98c:
      if (*(char *)(*(int *)(*(int *)(pcVar14 + 0xc) + 0x28) + 4) != '\0') {
        FUN_0c17afc4();
        return (uint *)0xffffffff;
      }
      return (uint *)0x0;
    case (code *)0xa:
      goto FUN_0c17bb8e;
    case (code *)0x12:
      puVar20 = (undefined4 *)auStack_50;
    case (code *)0x16:
      unaff_r4 = (uint *)&UNK_0c17b881;
      puVar16 = (uint *)&UNK_0c0fb90c;
      register0x00000054 = (BADSPACEBASE *)((int)puVar20 + 0x10);
FUN_0c17b9e4:
      if (unaff_r4 != (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar17 = &UNK_0c17b98d;
      unaff_r4 = (uint *)0x0;
FUN_0c17b9ea:
      uVar3 = *puVar7;
      unaff_r10 = *(uint *)((ulonglong)uVar22 >> 0x20);
code_r0x0c17b9f2:
      uVar22 = (*(code *)puVar16[6])(puVar17,&UNK_0c17b881 + uVar3 * 0xc17b881);
      pcVar14 = (code *)puVar16[6];
      *(undefined8 *)((int)register0x00000054 + 8) = uVar22;
      puVar10 = (undefined *)puVar16[7];
      uVar22 = CONCAT44(puVar16[8],puVar17);
FUN_0c17ba0c:
      uVar22 = (*pcVar14)((int)uVar22,puVar10 + (int)((ulonglong)uVar22 >> 0x20) * unaff_r10);
      puVar20[3] = (undefined4 *)((int)register0x00000054 + 8);
      puVar20[2] = 2;
      *(undefined8 *)((int)register0x00000054 + 0x10) = uVar22;
      *puVar20 = 0;
      puVar20[1] = 3;
      uVar22 = sport_set_algo_stop_args
                         (puVar17,(int)((ulonglong)uVar22 >> 0x20),puVar16[4],puVar16[5]);
      iVar8 = (int)((ulonglong)uVar22 >> 0x20);
      iVar11 = (int)uVar22;
      if (iVar8 != 6) {
        if (iVar8 == 0) {
          unaff_r4 = (uint *)(iVar11 >> 0x1f);
          uVar4 = 0;
          if (0 < iVar11) {
            unaff_r4 = (uint *)((int)unaff_r4 + 1);
          }
        }
        else {
          uVar22 = FUN_0c153d88(puVar17,register0x00000054,iVar11,iVar8);
          iVar8 = (int)((ulonglong)uVar22 >> 0x20);
          if ((int)uVar22 < 0) goto code_r0x0c17ba3a;
          uVar4 = *(undefined4 *)register0x00000054;
          uVar18 = *(undefined4 *)((int)register0x00000054 + 4);
          unaff_r4 = (uint *)FUN_0c4865f8(uVar4,uVar18,0,0);
          if (unaff_r4 != (uint *)0x0) {
            unaff_r4 = (uint *)0x1;
          }
          uVar22 = FUN_0c4865bc(uVar4,uVar18,0,0);
          uVar4 = (undefined4)((ulonglong)uVar22 >> 0x20);
          if ((int)uVar22 != 0) {
            unaff_r4 = (uint *)((int)unaff_r4 + -1);
          }
        }
        if (unaff_r4 == (uint *)0x0) {
          unaff_r4 = (uint *)((uint)(unaff_r10 < uVar3) - (uint)(uVar3 < unaff_r10));
        }
        uVar22 = FUN_0c17b978(puVar17,uVar4,puVar16[2],puVar16[3]);
        iVar8 = (int)((ulonglong)uVar22 >> 0x20);
        if (-1 < (int)uVar22) goto code_r0x0c17ba6a;
      }
code_r0x0c17ba3a:
      puVar16[1] = 1;
code_r0x0c17ba6a:
      FUN_0c14c0d0(puVar17,iVar8,*(undefined4 *)((int)register0x00000054 + 8),
                   *(undefined4 *)((int)register0x00000054 + 0xc));
      FUN_0c14c0d0(puVar17,extraout_r1,*(undefined4 *)((int)register0x00000054 + 0x10),
                   *(undefined4 *)((int)register0x00000054 + 0x14));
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
      return puVar7;
    default:
      goto LAB_0c0fb880;
    }
  }
  if (uVar3 == 10) {
LAB_0c0fb9bc:
    FUN_0c0f9234();
    goto LAB_0c0fb9c6;
  }
  if (10 < (int)uVar3) {
    if ((uVar3 != 0x22) && (uVar3 != 0x27)) {
      if (uVar3 != 0xd) goto LAB_0c0fb880;
      goto LAB_0c0fb9bc;
    }
    iVar11 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
      uVar3 = (uint)*pbVar12;
    }
    *unaff_r4 = uVar3;
    goto LAB_0c0fb9c6;
  }
  if (uVar3 != 0xffffffff) {
LAB_0c0fb880:
    FUN_0c0f9474();
    puVar17 = (undefined *)0x0;
    unaff_r10 = 10;
    do {
      if (-1 < (int)((uint)*(byte *)(*unaff_r4 + 0x2c64b11d) << 0x1e)) break;
      alipay_log_ext();
      iVar11 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar3 = FUN_0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar12 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar12 + 1;
        uVar3 = (uint)*pbVar12;
      }
      puVar17 = puVar17 + 1;
      *unaff_r4 = uVar3;
    } while (puVar17 != (undefined *)0x3);
    FUN_0c0f9474();
    *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - (int)puVar17;
LAB_0c0fb9c6:
    *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
    alipay_log_ext();
  }
  goto LAB_0c0fb7d6;
FUN_0c17bb88:
  pcVar14 = (code *)0x14;
  unaff_r10 = uRam00000014;
  uVar3 = uRam00000018;
FUN_0c17bb8e:
  uVar4 = *(undefined4 *)(pcVar14 + 8);
  uVar18 = *(undefined4 *)(pcVar14 + 0xc);
  param_5 = (undefined *)0x0;
  uVar22 = FUN_0c17b934();
  uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
  iVar11 = (int)uVar22;
  if (iVar11 != 0) {
    uVar22 = FUN_0c152754(puVar7,&param_11,uVar4,uVar18);
    iVar8 = param_12;
    uVar2 = param_11;
    uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 == 0) {
      if (param_12 < 0) {
        lVar23 = 0x300000000;
code_r0x0c17bd06:
        iVar19 = (int)((ulonglong)lVar23 >> 0x20);
        FUN_0c14d9ea(puVar7,0x2c661550);
        lVar1 = CONCAT44(extraout_r1_02,(int)lVar23);
        goto code_r0x0c17bbf0;
      }
      if (*(char *)(*(int *)(*(int *)(*(int *)(iVar11 + 0x28) + 0xc) + 0x28) + 4) != '\0') {
        lVar23 = 0x300000000;
code_r0x0c17bbea:
        iVar19 = (int)((ulonglong)lVar23 >> 0x20);
        FUN_0c17afc4(puVar7);
        lVar1 = CONCAT44(extraout_r1_00,(int)lVar23);
        goto code_r0x0c17bbf0;
      }
      lVar23 = sport_record_list_data_release(puVar7,uVar9,unaff_r10,uVar3);
      iVar19 = (int)((ulonglong)lVar23 >> 0x20);
      iVar6 = (int)lVar23;
      lVar1 = lVar23;
      if (iVar19 == 6) goto code_r0x0c17bbf0;
      if (*(ushort *)(iVar6 + 6) - 0x15 < 9) {
        param_6 = *(int *)(*(int *)(*(int *)(iVar11 + 0x28) + 0xc) + 0x28);
        param_8 = *(int *)(*(int *)(*(int *)(iVar6 + 0x28) + 0xc) + 0x28);
        uVar3 = (uint)*(ushort *)(iVar11 + 6);
        uVar9 = (uint)*(byte *)(param_8 + 4);
        param_7 = uVar3;
        if (uVar9 != 0) goto code_r0x0c17bbea;
        param_9 = *(undefined **)(iVar6 + 0x30);
        iVar15 = -(uint)(*(undefined **)(iVar11 + 0x30) < param_9);
        bVar21 = (uint)((int)*(undefined **)(iVar11 + 0x30) - (int)param_9) < uVar2;
        param_10 = 0;
        if ((int)((iVar15 - iVar8) - (uint)bVar21) < 0 !=
            (SBORROW4(iVar15,iVar8) != SBORROW4(iVar15 - iVar8,(uint)bVar21)))
        goto code_r0x0c17bd06;
        param_10 = uVar9;
        if (*(ushort *)(iVar6 + 6) == uVar3) {
          func_0x0c434b28(*(int *)(param_6 + 8) +
                          (uVar2 << *(sbyte *)(uVar3 + 0x2c66107f)) +
                          *(int *)(*(int *)(iVar11 + 0x28) + 0x10),
                          *(int *)(param_8 + 8) + *(int *)(*(int *)(iVar6 + 0x28) + 0x10),
                          (int)param_9 << *(sbyte *)(uVar3 + 0x2c66107f));
          uVar3 = extraout_r1_01;
          goto code_r0x0c17bcc4;
        }
      }
      else {
        uVar22 = sport_record_notify_handler(puVar7,&param_9,iVar6,iVar19);
        uVar3 = (uint)((ulonglong)uVar22 >> 0x20);
        lVar1 = CONCAT44(uVar3,iVar6);
        if ((int)uVar22 != 0) goto code_r0x0c17bbf0;
        iVar15 = -param_10 - (uint)(*(undefined **)(iVar11 + 0x30) < param_9);
        bVar21 = (uint)((int)*(undefined **)(iVar11 + 0x30) - (int)param_9) < uVar2;
        if ((int)((iVar15 - iVar8) - (uint)bVar21) < 0 !=
            (SBORROW4(iVar15,iVar8) != SBORROW4(iVar15 - iVar8,(uint)bVar21)))
        goto code_r0x0c17bd06;
      }
      puVar17 = (undefined *)0x0;
      goto code_r0x0c17bc6a;
    }
  }
  lVar1 = (ulonglong)uVar9 << 0x20;
  iVar19 = 3;
  goto code_r0x0c17bbf0;
code_r0x0c17bc6a:
  if ((int)(uint)(puVar17 < param_9) <= (int)-param_10) {
code_r0x0c17bcc4:
    FUN_0c14c0d0(puVar7,uVar3,iVar6,iVar19);
    return (uint *)0x0;
  }
  param_5 = puVar17;
  uVar22 = FUN_0c154fe0(puVar7,uVar3,iVar6,iVar19);
  iVar11 = (int)((ulonglong)uVar22 >> 0x20);
  lVar1 = CONCAT44(iVar11,iVar6);
  if (iVar11 == 6) {
code_r0x0c17bbf0:
    FUN_0c14c0d0(puVar7,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1,iVar19);
    return (uint *)0x0;
  }
  param_5 = puVar17 + uVar2;
  _param_7 = uVar22;
  uVar22 = FUN_0c155330(puVar7);
  uVar3 = (uint)((ulonglong)uVar22 >> 0x20);
  lVar1 = CONCAT44(uVar3,iVar6);
  if ((int)uVar22 < 0) goto code_r0x0c17bbf0;
  puVar17 = puVar17 + 1;
  goto code_r0x0c17bc6a;
}


