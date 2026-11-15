// alipay_reboot_deactive_cb @ 0xc0fb49c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */
/* WARNING: Type propagation algorithm not settling */

uint * alipay_reboot_deactive_cb(uint *param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  code *pcVar12;
  int iVar13;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar14;
  int unaff_r6;
  uint *puVar15;
  uint **ppuVar16;
  uint **ppuVar17;
  uint **ppuVar18;
  uint unaff_r10;
  int iVar19;
  uint **ppuVar20;
  uint **ppuVar21;
  uint **ppuVar22;
  uint **ppuVar23;
  bool bVar24;
  undefined8 uVar25;
  longlong lVar26;
  undefined1 auStack_88 [44];
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  int iStack_34;
  undefined8 uStack_30;
  uint *puStack_28;
  
  ppuVar20 = &puStack_38;
  ppuVar16 = &puStack_38;
  puVar15 = (uint *)0xffffb7fe;
  *(undefined4 *)(param_1[0xf] + 4) = 0;
  while (puVar14 = (uint *)*param_1, (int)puVar14 < 0x3f) {
    if ((int)puVar14 < 0x2d) {
      if (puVar14 == (uint *)0xffffffff) {
        return (uint *)0x121;
      }
      if ((undefined *)0x1e < (undefined *)((int)puVar14 + -9)) goto LAB_0c0fb4d0;
      uVar2 = 1 << ((uint)((int)puVar14 + -9) & 0xff);
      if ((uVar2 & 0x80000d) == 0) {
        if ((uVar2 & 0x42000000) != 0) {
          alipay_log_ext(param_1,puVar14);
          iVar9 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            uVar2 = func_0x0c10aa68(param_1[0xe]);
          }
          else {
            pbVar10 = *(byte **)(param_1[0xe] + 4);
            *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
            uVar2 = (uint)*pbVar10;
          }
          *param_1 = uVar2;
          goto LAB_0c0fb7d6;
        }
        if ((uVar2 & 0x12) == 0) goto LAB_0c0fb4d0;
        on_create(param_1);
      }
      else {
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
      }
    }
    else {
      switch(puVar14) {
      case (uint *)0x2d:
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        if (uVar2 != 0x2d) {
          return puVar14;
        }
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        if (uVar2 == 0x5b) {
          uVar2 = alipay_get_companyName(param_1);
          *(undefined4 *)(param_1[0xf] + 4) = 0;
          if (uVar2 < 2) goto code_r0x0c0fb648;
          FUN_0c0fb390(param_1,0,uVar2);
          *(undefined4 *)(param_1[0xf] + 4) = 0;
        }
        else {
code_r0x0c0fb648:
          while ((0xe < *param_1 + 1 || ((-0x4802 >> (*param_1 + 1 & 0xff)) << 0x1f < 0))) {
            iVar9 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar9 + -1;
            if (iVar9 == 0) {
              uVar2 = func_0x0c10aa68(param_1[0xe]);
            }
            else {
              pbVar10 = *(byte **)(param_1[0xe] + 4);
              *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
              uVar2 = (uint)*pbVar10;
            }
            *param_1 = uVar2;
          }
        }
        break;
      case (uint *)0x2e:
        alipay_log_ext(param_1,0x2e);
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        iVar9 = FUN_0c0f7990(param_1,0x2e);
        if (iVar9 != 0) {
          iVar9 = FUN_0c0f7990(param_1,0x2e);
          if (iVar9 == 0) {
            return (uint *)0x118;
          }
          return (uint *)0x119;
        }
        if (-1 < (int)((uint)*(byte *)(*param_1 + 0x2c64b11d) << 0x1e)) {
          return puVar14;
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
        puVar15 = (uint *)alipay_notify_ble_write(param_1,param_2);
        return puVar15;
      case (uint *)0x2f:
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        iVar9 = FUN_0c0f7990(param_1,0x2f);
        puVar15 = (uint *)0x117;
        goto LAB_0c0fb740;
      case (uint *)0x3a:
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        iVar9 = FUN_0c0f7990(param_1,0x3a);
        if (iVar9 != 0) {
          return (uint *)0x120;
        }
        return puVar14;
      default:
        puVar14 = (uint *)0x3b;
        goto LAB_0c0fb4d0;
      case (uint *)0x3c:
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        iVar9 = FUN_0c0f7990(param_1,0x3d);
        if (iVar9 != 0) {
          return (uint *)0x11c;
        }
        iVar9 = FUN_0c0f7990(param_1,0x3c);
        if (iVar9 != 0) {
          return (uint *)0x11e;
        }
        return puVar14;
      case (uint *)0x3d:
        goto code_r0x0c0fb68a;
      case (uint *)0x3e:
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        iVar9 = FUN_0c0f7990(param_1,0x3d);
        if (iVar9 != 0) {
          return (uint *)0x11b;
        }
        iVar9 = FUN_0c0f7990(param_1,0x3e);
        puVar15 = (uint *)0x11f;
        goto LAB_0c0fb740;
      }
    }
  }
  if (puVar14 != (uint *)0x5b) {
    if (puVar14 != (uint *)0x7e) {
LAB_0c0fb4d0:
      if (-1 < (int)((uint)*(byte *)((int)puVar14 + 0x2c64b11d) << 0x1f)) {
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
        return puVar14;
      }
      do {
        alipay_log_ext(param_1,*param_1);
        iVar9 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar2 = func_0x0c10aa68(param_1[0xe]);
        }
        else {
          pbVar10 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
        }
        *param_1 = uVar2;
      } while ((*(byte *)(uVar2 + 0x2c64b11d) & 3) != 0);
      iVar9 = ble_notify_data_handle
                        (param_1,*(undefined4 *)param_1[0xf],((undefined4 *)param_1[0xf])[1]);
      *param_2 = iVar9;
      if ((*(char *)(iVar9 + 4) == '\x04') && (*(byte *)(iVar9 + 6) != 0)) {
        return (uint *)(*(byte *)(iVar9 + 6) + 0x100);
      }
      return (uint *)0x124;
    }
    iVar9 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar2 = func_0x0c10aa68(param_1[0xe]);
    }
    else {
      pbVar10 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
      uVar2 = (uint)*pbVar10;
    }
    *param_1 = uVar2;
    iVar9 = FUN_0c0f7990(param_1,0x3d);
    puVar15 = (uint *)0x11d;
LAB_0c0fb740:
    if (iVar9 != 0) {
      return puVar15;
    }
    return puVar14;
  }
  uVar2 = alipay_get_companyName(param_1);
  if (1 < uVar2) {
    FUN_0c0fb390(param_1,param_2,uVar2);
    return (uint *)0x125;
  }
  if (uVar2 != 0) {
    return (uint *)0x5b;
  }
  uVar7 = 0x125;
  uVar4 = 0x2c64ab6f;
LAB_0c0fb684:
  FUN_0c0f9154(param_1,uVar4,uVar7);
code_r0x0c0fb68a:
  iVar9 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar2 = func_0x0c10aa68(param_1[0xe]);
  }
  else {
    pbVar10 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
    uVar2 = (uint)*pbVar10;
  }
  *param_1 = uVar2;
  iVar9 = FUN_0c0f7990(param_1,0x3d);
  if (iVar9 != 0) {
    return (uint *)0x11a;
  }
  return puVar14;
LAB_0c0fb7d6:
  puVar3 = (uint *)*param_1;
  if (puVar14 == puVar3) {
    alipay_log_ext(param_1,puVar14);
    iVar9 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar2 = func_0x0c10aa68(param_1[0xe]);
    }
    else {
      pbVar10 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
      uVar2 = (uint)*pbVar10;
    }
    *param_1 = uVar2;
    iVar9 = ble_notify_data_handle(param_1,*(int *)param_1[0xf] + 1,((int *)param_1[0xf])[1] + -2);
    *param_2 = iVar9;
    return (uint *)0x125;
  }
  if (puVar3 != (uint *)0x5c) {
    if ((int)puVar3 < 0x5d) {
      if ((puVar3 == (uint *)0xa) || (puVar3 == (uint *)0xd)) {
        uVar7 = 0x125;
      }
      else {
        puVar15 = (uint *)((int)puVar3 + 1);
        if (puVar15 != (uint *)0x0) goto LAB_0c0fbb9c;
        uVar7 = 0x121;
      }
      uVar4 = 0x2c64ab8d;
      goto LAB_0c0fb684;
    }
LAB_0c0fbb9c:
    alipay_log_ext(param_1);
    iVar9 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar2 = func_0x0c10aa68(param_1[0xe]);
    }
    else {
      pbVar10 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
      uVar2 = (uint)*pbVar10;
    }
    *param_1 = uVar2;
    goto LAB_0c0fb7d6;
  }
  uVar4 = 0xc0fb847;
  uVar7 = alipay_log_ext(param_1);
  iVar9 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar4 = 0xc0fb8f9;
    uVar25 = func_0x0c10aa68(param_1[0xe]);
    uVar2 = (uint)uVar25;
  }
  else {
    pbVar11 = *(byte **)(param_1[0xe] + 4);
    pbVar10 = pbVar11 + 1;
    uVar25 = CONCAT44(pbVar10,uVar7);
    *(byte **)(param_1[0xe] + 4) = pbVar10;
    uVar2 = (uint)*pbVar11;
  }
  puVar3 = (uint *)uVar25;
  *param_1 = uVar2;
  if (0x7a < (int)uVar2) goto LAB_0c0fb880;
  if (0x5b < (int)uVar2) {
    pcVar12 = (code *)(uVar2 - 0x5c);
    puVar8 = &UNK_0c0fb90c;
    ppuVar17 = &puStack_38;
    ppuVar18 = &puStack_38;
    ppuVar21 = &puStack_38;
    ppuVar22 = &puStack_38;
    ppuVar23 = &puStack_38;
    switch(pcVar12) {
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
      uVar25 = func_0x0c1529e0(0xc0fb90c0);
      if ((int)uVar25 == 0) {
        if ((uint)(puStack_28 <= puVar15) <= (uint)-unaff_r4) {
          puVar15 = (uint *)func_0x0c14d9ea(param_1,0x2c6657ba);
          return puVar15;
        }
        puStack_38 = (uint *)0x1e;
        uVar25 = func_0x0c157124(param_1,(int)((ulonglong)uVar25 >> 0x20),uVar2);
        iVar9 = (int)((ulonglong)uVar25 >> 0x20);
        puVar15 = (uint *)uVar25;
        if (iVar9 != 6) {
          if ((char)puVar14[1] == '\0') {
            uVar25 = func_0x0c14da68(param_1,0x18);
            uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
            puVar3 = (uint *)uVar25;
            if (puVar3 != (uint *)0x0) {
              puVar3[2] = (uint)puVar15;
              if ((uint *)0xfffffff4 < puStack_38) {
                iRam2c64b11c = iRam2c64b11c + 1;
              }
              puVar3[3] = 0x2c64b11c;
              puVar3[4] = unaff_r10;
              puVar3[5] = (uint)puStack_28;
              uVar2 = puVar14[3];
              *(uint **)(uVar2 + 4) = puVar3;
              *puVar3 = uVar2;
              puVar3[1] = (uint)(puVar14 + 3);
              puVar14[3] = (uint)puVar3;
              puVar15[10] = (uint)puVar3;
              return puVar15;
            }
          }
          else {
            func_0x0c17afc4(param_1);
            uVar7 = extraout_r1;
          }
          func_0x0c14c0d0(param_1,uVar7,puVar15,iVar9);
        }
      }
      return (uint *)0x0;
    case (code *)0x5:
      goto code_r0x0c17bb88;
    case (code *)0x6:
      if (puVar3 == (uint *)0x0) {
        return (uint *)0xffffffff;
      }
      pcVar12 = (code *)puVar3[10];
code_r0x0c17b98c:
      if (*(char *)(*(int *)(*(int *)(pcVar12 + 0xc) + 0x28) + 4) != '\0') {
        func_0x0c17afc4(param_1);
        return (uint *)0xffffffff;
      }
      return (uint *)0x0;
    case (code *)0xa:
      goto code_r0x0c17bb8e;
    case (code *)0x12:
      uStack_48 = 0x2c64b11c;
      ppuVar20 = (uint **)auStack_88;
      puStack_5c = param_1;
      puStack_58 = puVar14;
      puStack_54 = puVar15;
      puStack_50 = (undefined1 *)&puStack_38;
      piStack_4c = param_2;
      uStack_44 = unaff_r10;
      uStack_40 = uVar2;
      uStack_3c = uVar4;
    case (code *)0x16:
      param_1 = (uint *)&UNK_0c17b881;
      puVar14 = (uint *)&UNK_0c0fb90c;
      ppuVar16 = (uint **)((int)ppuVar20 + 0x10);
      ppuVar21 = ppuVar20;
code_r0x0c17b9e4:
      if (param_1 != (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar15 = (uint *)&UNK_0c17b98d;
      param_1 = (uint *)0x0;
      ppuVar17 = ppuVar16;
      ppuVar22 = ppuVar21;
code_r0x0c17b9ea:
      uVar2 = *puVar3;
      unaff_r10 = *(uint *)((ulonglong)uVar25 >> 0x20);
code_r0x0c17b9f2:
      uVar25 = (*(code *)puVar14[6])(puVar15,&UNK_0c17b881 + uVar2 * 0xc17b881);
      pcVar12 = (code *)puVar14[6];
      *(undefined8 *)(ppuVar17 + 2) = uVar25;
      puVar8 = (undefined *)puVar14[7];
      uVar25 = CONCAT44(puVar14[8],puVar15);
      ppuVar18 = ppuVar17;
      ppuVar23 = ppuVar22;
code_r0x0c17ba0c:
      uVar25 = (*pcVar12)((int)uVar25,puVar8 + (int)((ulonglong)uVar25 >> 0x20) * unaff_r10);
      ppuVar23[3] = (uint *)(ppuVar18 + 2);
      ppuVar23[2] = (uint *)0x2;
      *(undefined8 *)(ppuVar18 + 4) = uVar25;
      *ppuVar23 = (uint *)0x0;
      ppuVar23[1] = (uint *)0x3;
      uVar25 = func_0x0c15e46c(puVar15,(int)((ulonglong)uVar25 >> 0x20),puVar14[4],puVar14[5]);
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      iVar9 = (int)uVar25;
      if (iVar6 != 6) {
        if (iVar6 == 0) {
          param_1 = (uint *)(iVar9 >> 0x1f);
          uVar7 = 0;
          if (0 < iVar9) {
            param_1 = (uint *)((int)param_1 + 1);
          }
        }
        else {
          uVar25 = func_0x0c153d88(puVar15,ppuVar18,iVar9,iVar6);
          iVar6 = (int)((ulonglong)uVar25 >> 0x20);
          if ((int)uVar25 < 0) goto code_r0x0c17ba3a;
          uVar7 = *ppuVar18;
          uVar4 = ppuVar18[1];
          param_1 = (uint *)func_0x0c4865f8(uVar7,uVar4,0,0);
          if (param_1 != (uint *)0x0) {
            param_1 = (uint *)0x1;
          }
          uVar25 = func_0x0c4865bc(uVar7,uVar4,0,0);
          uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
          if ((int)uVar25 != 0) {
            param_1 = (uint *)((int)param_1 + -1);
          }
        }
        if (param_1 == (uint *)0x0) {
          param_1 = (uint *)((uint)(unaff_r10 < uVar2) - (uint)(uVar2 < unaff_r10));
        }
        uVar25 = func_0x0c17b978(puVar15,uVar7,puVar14[2],puVar14[3]);
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        if (-1 < (int)uVar25) goto code_r0x0c17ba6a;
      }
code_r0x0c17ba3a:
      puVar14[1] = 1;
code_r0x0c17ba6a:
      func_0x0c14c0d0(puVar15,iVar6,ppuVar18[2],ppuVar18[3]);
      func_0x0c14c0d0(puVar15,extraout_r1_00,ppuVar18[4],ppuVar18[5]);
      return param_1;
    case (code *)0x18:
      goto code_r0x0c17b9e4;
    case (code *)0x19:
      goto code_r0x0c17ba0c;
    case (code *)0x1a:
      goto code_r0x0c17b9ea;
    case (code *)0x1c:
      ppuVar17 = &puStack_38;
      ppuVar22 = &puStack_38;
      goto code_r0x0c17b9f2;
    case (code *)0x1e:
      return puVar3;
    default:
      goto LAB_0c0fb880;
    }
  }
  if (uVar2 == 10) {
LAB_0c0fb9bc:
    on_create(param_1);
    uVar2 = 10;
    goto LAB_0c0fb9c6;
  }
  if (10 < (int)uVar2) {
    if ((uVar2 != 0x22) && (uVar2 != 0x27)) {
      if (uVar2 != 0xd) goto LAB_0c0fb880;
      goto LAB_0c0fb9bc;
    }
    iVar9 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar5 = func_0x0c10aa68(param_1[0xe]);
    }
    else {
      pbVar10 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
      uVar5 = (uint)*pbVar10;
    }
    *param_1 = uVar5;
    goto LAB_0c0fb9c6;
  }
  if (uVar2 != 0xffffffff) {
LAB_0c0fb880:
    pbVar10 = (byte *)(uVar2 + 0x2c64b11d);
    uVar2 = 0;
    on_destroy(param_1,*pbVar10 & 2,0x2c64abcd);
    puVar15 = (uint *)0x0;
    unaff_r10 = 10;
    do {
      uVar5 = *param_1;
      if (-1 < (int)((uint)*(byte *)(uVar5 + 0x2c64b11d) << 0x1e)) break;
      alipay_log_ext(param_1);
      uVar2 = (uVar2 * 10 + uVar5) - 0x30;
      iVar9 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar5 = func_0x0c10aa68(param_1[0xe]);
      }
      else {
        pbVar10 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar10 + 1;
        uVar5 = (uint)*pbVar10;
      }
      puVar15 = (uint *)((int)puVar15 + 1);
      *param_1 = uVar5;
    } while (puVar15 != (uint *)0x3);
    on_destroy(param_1,(int)uVar2 < 0x100,0x2c64abe5);
    *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) - (int)puVar15;
LAB_0c0fb9c6:
    *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) + -1;
    alipay_log_ext(param_1,uVar2);
  }
  goto LAB_0c0fb7d6;
code_r0x0c17bb88:
  pcVar12 = (code *)0x14;
  unaff_r10 = uRam00000014;
  uVar2 = uRam00000018;
code_r0x0c17bb8e:
  uVar7 = *(undefined4 *)(pcVar12 + 8);
  uVar4 = *(undefined4 *)(pcVar12 + 0xc);
  puStack_38 = (uint *)0x0;
  uVar25 = func_0x0c17b934();
  uVar5 = (uint)((ulonglong)uVar25 >> 0x20);
  iVar9 = (int)uVar25;
  if (iVar9 != 0) {
    uVar25 = func_0x0c152754(puVar3,&stack0xffffffe0,uVar7,uVar4);
    uVar5 = (uint)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) {
      if (unaff_r6 < 0) {
        lVar26 = 0x300000000;
code_r0x0c17bd06:
        iVar19 = (int)((ulonglong)lVar26 >> 0x20);
        func_0x0c14d9ea(puVar3,0x2c661550);
        lVar1 = CONCAT44(extraout_r1_03,(int)lVar26);
        goto code_r0x0c17bbf0;
      }
      if (*(char *)(*(int *)(*(int *)(*(int *)(iVar9 + 0x28) + 0xc) + 0x28) + 4) != '\0') {
        lVar26 = 0x300000000;
code_r0x0c17bbea:
        iVar19 = (int)((ulonglong)lVar26 >> 0x20);
        func_0x0c17afc4(puVar3);
        lVar1 = CONCAT44(extraout_r1_01,(int)lVar26);
        goto code_r0x0c17bbf0;
      }
      lVar26 = func_0x0c16ae94(puVar3,uVar5,unaff_r10,uVar2);
      iVar19 = (int)((ulonglong)lVar26 >> 0x20);
      iVar6 = (int)lVar26;
      lVar1 = lVar26;
      if (iVar19 == 6) goto code_r0x0c17bbf0;
      if (*(ushort *)(iVar6 + 6) - 0x15 < 9) {
        iStack_34 = *(int *)(*(int *)(*(int *)(iVar9 + 0x28) + 0xc) + 0x28);
        uStack_30._4_4_ = *(int *)(*(int *)(*(int *)(iVar6 + 0x28) + 0xc) + 0x28);
        uVar2 = (uint)*(ushort *)(iVar9 + 6);
        uStack_30._0_4_ = uVar2;
        if (*(char *)(uStack_30._4_4_ + 4) != '\0') goto code_r0x0c17bbea;
        puStack_28 = *(uint **)(iVar6 + 0x30);
        iVar13 = -(uint)(*(uint **)(iVar9 + 0x30) < puStack_28);
        bVar24 = (uint)((int)*(uint **)(iVar9 + 0x30) - (int)puStack_28) < unaff_r5;
        if ((int)((iVar13 - unaff_r6) - (uint)bVar24) < 0 !=
            (SBORROW4(iVar13,unaff_r6) != SBORROW4(iVar13 - unaff_r6,(uint)bVar24)))
        goto code_r0x0c17bd06;
        unaff_r4 = 0;
        if (*(ushort *)(iVar6 + 6) == uVar2) {
          func_0x0c434b28(*(int *)(iStack_34 + 8) +
                          (unaff_r5 << *(sbyte *)(uVar2 + 0x2c66107f)) +
                          *(int *)(*(int *)(iVar9 + 0x28) + 0x10),
                          *(int *)(uStack_30._4_4_ + 8) + *(int *)(*(int *)(iVar6 + 0x28) + 0x10),
                          (int)puStack_28 << *(sbyte *)(uVar2 + 0x2c66107f));
          uVar2 = extraout_r1_02;
          goto code_r0x0c17bcc4;
        }
      }
      else {
        uVar25 = func_0x0c16cb1c(puVar3,&puStack_28,iVar6,iVar19);
        uVar2 = (uint)((ulonglong)uVar25 >> 0x20);
        lVar1 = CONCAT44(uVar2,iVar6);
        if ((int)uVar25 != 0) goto code_r0x0c17bbf0;
        iVar13 = -unaff_r4 - (uint)(*(uint **)(iVar9 + 0x30) < puStack_28);
        bVar24 = (uint)((int)*(uint **)(iVar9 + 0x30) - (int)puStack_28) < unaff_r5;
        if ((int)((iVar13 - unaff_r6) - (uint)bVar24) < 0 !=
            (SBORROW4(iVar13,unaff_r6) != SBORROW4(iVar13 - unaff_r6,(uint)bVar24)))
        goto code_r0x0c17bd06;
      }
      puVar15 = (uint *)0x0;
      goto code_r0x0c17bc6a;
    }
  }
  lVar1 = (ulonglong)uVar5 << 0x20;
  iVar19 = 3;
  goto code_r0x0c17bbf0;
code_r0x0c17bc6a:
  if ((int)(uint)(puVar15 < puStack_28) <= -unaff_r4) {
code_r0x0c17bcc4:
    func_0x0c14c0d0(puVar3,uVar2,iVar6,iVar19);
    return (uint *)0x0;
  }
  puStack_38 = puVar15;
  uVar25 = func_0x0c154fe0(puVar3,uVar2,iVar6,iVar19);
  iVar9 = (int)((ulonglong)uVar25 >> 0x20);
  lVar1 = CONCAT44(iVar9,iVar6);
  if (iVar9 == 6) {
code_r0x0c17bbf0:
    func_0x0c14c0d0(puVar3,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1,iVar19);
    return (uint *)0x0;
  }
  puStack_38 = (uint *)((int)puVar15 + unaff_r5);
  uStack_30 = uVar25;
  uVar25 = func_0x0c155330(puVar3);
  uVar2 = (uint)((ulonglong)uVar25 >> 0x20);
  lVar1 = CONCAT44(uVar2,iVar6);
  if ((int)uVar25 < 0) goto code_r0x0c17bbf0;
  puVar15 = (uint *)((int)puVar15 + 1);
  goto code_r0x0c17bc6a;
}


