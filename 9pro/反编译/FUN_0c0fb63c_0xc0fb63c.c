//  @ 0xc0fb63c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c0fb63c(void)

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
  undefined *puVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  code *pcVar15;
  uint *unaff_r4;
  uint *puVar16;
  undefined *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint uVar17;
  uint unaff_r9;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint unaff_r10;
  int iVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  longlong lVar25;
  uint in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_50 [44];
  
code_r0x0c0fb63c:
  pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
  *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
  uVar5 = (uint)*pbVar13;
  do {
    *unaff_r4 = uVar5;
LAB_0c0fb648:
    if ((*unaff_r4 + 1 < 0xf) && (-1 < ((int)unaff_r6 >> (*unaff_r4 + 1 & 0xff)) << 0x1f)) {
LAB_0c0fb4b8:
      puVar16 = (uint *)*unaff_r4;
      if ((int)puVar16 < 0x3f) {
        if (0x2c < (int)puVar16) {
          switch(puVar16) {
          case (uint *)0x2d:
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
            if (uVar5 != 0x2d) {
              return puVar16;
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
            if (uVar5 == 0x5b) {
              uVar5 = alipay_get_companyName();
              *(undefined4 *)(unaff_r4[0xf] + 4) = 0;
              if (1 < uVar5) goto is_valid_number;
            }
            goto LAB_0c0fb648;
          case (uint *)0x2e:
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
            iVar12 = FUN_0c0f7990();
            if (iVar12 != 0) {
              iVar12 = FUN_0c0f7990();
              if (iVar12 == 0) {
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
            puVar9 = (uint *)0x117;
            break;
          case (uint *)0x3a:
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
              return (uint *)0x120;
            }
            return puVar16;
          default:
            puVar16 = (uint *)0x3b;
            goto LAB_0c0fb4d0;
          case (uint *)0x3c:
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
              return (uint *)0x11c;
            }
            iVar12 = FUN_0c0f7990();
            if (iVar12 != 0) {
              return (uint *)0x11e;
            }
            return puVar16;
          case (uint *)0x3d:
            goto code_r0x0c0fb68a;
          case (uint *)0x3e:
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
              return (uint *)0x11b;
            }
            iVar12 = FUN_0c0f7990();
            puVar9 = (uint *)0x11f;
          }
LAB_0c0fb740:
          if (iVar12 != 0) {
            return puVar9;
          }
          return puVar16;
        }
        if (puVar16 == (uint *)0xffffffff) {
          return (uint *)0x121;
        }
        if ((undefined *)0x1e < (undefined *)((int)puVar16 + -9)) goto LAB_0c0fb4d0;
        uVar5 = 1 << ((uint)((int)puVar16 + -9) & 0xff);
        if ((uVar5 & unaff_r9) != 0) {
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
          goto LAB_0c0fb4b8;
        }
        if ((uVar5 & 0x42000000) != 0) {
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
          goto LAB_0c0fb7d6;
        }
        if ((uVar5 & 0x12) != 0) {
          on_create();
          goto LAB_0c0fb4b8;
        }
      }
      else {
        if (puVar16 == (uint *)0x5b) {
          uVar5 = alipay_get_companyName();
          if (1 < uVar5) {
            FUN_0c0fb390();
            return (uint *)0x125;
          }
          if (uVar5 != 0) {
            return (uint *)0x5b;
          }
          goto LAB_0c0fb684;
        }
        if (puVar16 == (uint *)0x7e) {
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
          puVar9 = (uint *)0x11d;
          goto LAB_0c0fb740;
        }
      }
LAB_0c0fb4d0:
      if (-1 < (int)((uint)*(byte *)((int)puVar16 + 0x2c64b11d) << 0x1f)) {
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
        return puVar16;
      }
      do {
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
      } while ((*(byte *)(uVar5 + 0x2c64b11d) & 3) != 0);
      iVar12 = ble_notify_data_handle();
      *unaff_r8 = iVar12;
      if ((*(char *)(iVar12 + 4) == '\x04') && (*(byte *)(iVar12 + 6) != 0)) {
        return (uint *)(*(byte *)(iVar12 + 6) + 0x100);
      }
      return (uint *)0x124;
    }
    iVar12 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar12 + -1;
    if (iVar12 != 0) goto code_r0x0c0fb63c;
    uVar5 = func_0x0c10aa68(unaff_r4[0xe]);
  } while( true );
is_valid_number:
  FUN_0c0fb390();
  *(undefined4 *)(unaff_r4[0xf] + 4) = 0;
  goto LAB_0c0fb4b8;
LAB_0c0fb7d6:
  while( true ) {
    puVar9 = (uint *)*unaff_r4;
    if (puVar16 == puVar9) {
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
      iVar12 = ble_notify_data_handle();
      *unaff_r8 = iVar12;
      return (uint *)0x125;
    }
    if (puVar9 == (uint *)0x5c) break;
    if (((int)puVar9 < 0x5d) &&
       (((puVar9 == (uint *)0xa || (puVar9 == (uint *)0xd)) ||
        (unaff_r6 = (undefined *)((int)puVar9 + 1), unaff_r6 == (undefined *)0x0)))) {
LAB_0c0fb684:
      FUN_0c0f9154();
code_r0x0c0fb68a:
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
        return (uint *)0x11a;
      }
      return puVar16;
    }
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
  }
  uVar6 = alipay_log_ext();
  iVar12 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar12 + -1;
  if (iVar12 == 0) {
    uVar24 = func_0x0c10aa68(unaff_r4[0xe]);
    uVar5 = (uint)uVar24;
  }
  else {
    pbVar14 = *(byte **)(unaff_r4[0xe] + 4);
    pbVar13 = pbVar14 + 1;
    uVar24 = CONCAT44(pbVar13,uVar6);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar13;
    uVar5 = (uint)*pbVar14;
  }
  puVar9 = (uint *)uVar24;
  *unaff_r4 = uVar5;
  if (0x7a < (int)uVar5) goto LAB_0c0fb880;
  if (0x5b < (int)uVar5) {
    pcVar15 = (code *)(uVar5 - 0x5c);
    puVar11 = &UNK_0c0fb90c;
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
      iVar12 = func_0x0c1529e0(0xc0fb90c0);
      if (iVar12 == 0) {
        puVar11 = (undefined *)unaff_r7[4];
        if ((uint)(puVar11 <= unaff_r6) <= -unaff_r7[5]) {
          puVar16 = (uint *)func_0x0c14d9ea();
          return puVar16;
        }
        in_stack_00000000 = 0x1e;
        uVar24 = func_0x0c157124();
        puVar9 = (uint *)uVar24;
        if ((int)((ulonglong)uVar24 >> 0x20) != 6) {
          if ((char)puVar16[1] == '\0') {
            puVar7 = (uint *)func_0x0c14da68();
            if (puVar7 != (uint *)0x0) {
              uVar5 = *unaff_r7;
              puVar7[2] = (uint)puVar9;
              if (0xfffffff4 < uVar5) {
                iRam2c64b11c = iRam2c64b11c + 1;
              }
              puVar7[3] = 0x2c64b11c;
              puVar7[4] = unaff_r10;
              puVar7[5] = (uint)puVar11;
              uVar5 = puVar16[3];
              *(uint **)(uVar5 + 4) = puVar7;
              *puVar7 = uVar5;
              puVar7[1] = (uint)(puVar16 + 3);
              puVar16[3] = (uint)puVar7;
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
      pcVar15 = (code *)puVar9[10];
code_r0x0c17b98c:
      if (*(char *)(*(int *)(*(int *)(pcVar15 + 0xc) + 0x28) + 4) != '\0') {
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
      puVar16 = (uint *)&UNK_0c0fb90c;
      unaff_r7 = (uint *)((int)register0x00000054 + 0x10);
code_r0x0c17b9e4:
      if (unaff_r4 != (uint *)0x0) {
        return (uint *)0x0;
      }
      unaff_r6 = &UNK_0c17b98d;
      unaff_r4 = (uint *)0x0;
code_r0x0c17b9ea:
      uVar5 = *puVar9;
      unaff_r10 = *(uint *)((ulonglong)uVar24 >> 0x20);
code_r0x0c17b9f2:
      uVar24 = (*(code *)puVar16[6])(unaff_r6,&UNK_0c17b881 + uVar5 * 0xc17b881);
      pcVar15 = (code *)puVar16[6];
      *(undefined8 *)(unaff_r7 + 2) = uVar24;
      puVar11 = (undefined *)puVar16[7];
      uVar24 = CONCAT44(puVar16[8],unaff_r6);
code_r0x0c17ba0c:
      uVar24 = (*pcVar15)((int)uVar24,puVar11 + (int)((ulonglong)uVar24 >> 0x20) * unaff_r10);
      *(uint **)((int)register0x00000054 + 0xc) = unaff_r7 + 2;
      *(undefined4 *)((int)register0x00000054 + 8) = 2;
      *(undefined8 *)(unaff_r7 + 4) = uVar24;
      *(undefined4 *)register0x00000054 = 0;
      *(undefined4 *)((int)register0x00000054 + 4) = 3;
      uVar24 = func_0x0c15e46c(unaff_r6,(int)((ulonglong)uVar24 >> 0x20),puVar16[4],puVar16[5]);
      iVar10 = (int)((ulonglong)uVar24 >> 0x20);
      iVar12 = (int)uVar24;
      if (iVar10 != 6) {
        if (iVar10 == 0) {
          unaff_r4 = (uint *)(iVar12 >> 0x1f);
          uVar6 = 0;
          if (0 < iVar12) {
            unaff_r4 = (uint *)((int)unaff_r4 + 1);
          }
        }
        else {
          uVar24 = func_0x0c153d88(unaff_r6,unaff_r7,iVar12,iVar10);
          iVar10 = (int)((ulonglong)uVar24 >> 0x20);
          if ((int)uVar24 < 0) goto code_r0x0c17ba3a;
          uVar17 = *unaff_r7;
          uVar18 = unaff_r7[1];
          unaff_r4 = (uint *)func_0x0c4865f8(uVar17,uVar18,0,0);
          if (unaff_r4 != (uint *)0x0) {
            unaff_r4 = (uint *)0x1;
          }
          uVar24 = func_0x0c4865bc(uVar17,uVar18,0,0);
          uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
          if ((int)uVar24 != 0) {
            unaff_r4 = (uint *)((int)unaff_r4 + -1);
          }
        }
        if (unaff_r4 == (uint *)0x0) {
          unaff_r4 = (uint *)((uint)(unaff_r10 < uVar5) - (uint)(uVar5 < unaff_r10));
        }
        uVar24 = func_0x0c17b978(unaff_r6,uVar6,puVar16[2],puVar16[3]);
        iVar10 = (int)((ulonglong)uVar24 >> 0x20);
        if (-1 < (int)uVar24) goto code_r0x0c17ba6a;
      }
code_r0x0c17ba3a:
      puVar16[1] = 1;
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
      if (-1 < (int)((uint)*(byte *)(*unaff_r4 + 0x2c64b11d) << 0x1e)) break;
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
  goto LAB_0c0fb7d6;
code_r0x0c17bb88:
  pcVar15 = (code *)0x14;
  unaff_r10 = uRam00000014;
  uVar5 = uRam00000018;
code_r0x0c17bb8e:
  uVar6 = *(undefined4 *)(pcVar15 + 8);
  uVar19 = *(undefined4 *)(pcVar15 + 0xc);
  in_stack_00000000 = 0;
  uVar24 = func_0x0c17b934();
  uVar17 = (uint)((ulonglong)uVar24 >> 0x20);
  iVar12 = (int)uVar24;
  if (iVar12 != 0) {
    uVar24 = func_0x0c152754(puVar9,unaff_r7 + 6,uVar6,uVar19);
    uVar17 = (uint)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      uVar18 = unaff_r7[6];
      uVar20 = unaff_r7[7];
      if ((int)uVar20 < 0) {
        lVar25 = 0x300000000;
code_r0x0c17bd06:
        iVar21 = (int)((ulonglong)lVar25 >> 0x20);
        func_0x0c14d9ea(puVar9,0x2c661550);
        lVar4 = CONCAT44(extraout_r1_02,(int)lVar25);
        goto code_r0x0c17bbf0;
      }
      if (*(char *)(*(int *)(*(int *)(*(int *)(iVar12 + 0x28) + 0xc) + 0x28) + 4) != '\0') {
        lVar25 = 0x300000000;
code_r0x0c17bbea:
        iVar21 = (int)((ulonglong)lVar25 >> 0x20);
        func_0x0c17afc4(puVar9);
        lVar4 = CONCAT44(extraout_r1_00,(int)lVar25);
        goto code_r0x0c17bbf0;
      }
      lVar25 = func_0x0c16ae94(puVar9,uVar17,unaff_r10,uVar5);
      iVar21 = (int)((ulonglong)lVar25 >> 0x20);
      iVar10 = (int)lVar25;
      lVar4 = lVar25;
      if (iVar21 == 6) goto code_r0x0c17bbf0;
      uVar2 = *(ushort *)(iVar10 + 6);
      if (uVar2 - 0x15 < 9) {
        iVar8 = *(int *)(iVar12 + 0x28);
        iVar22 = *(int *)(iVar10 + 0x28);
        unaff_r7[1] = *(uint *)(*(int *)(iVar8 + 0xc) + 0x28);
        unaff_r7[3] = *(uint *)(*(int *)(iVar22 + 0xc) + 0x28);
        unaff_r7[2] = (uint)*(ushort *)(iVar12 + 6);
        sVar1 = *(sbyte *)(unaff_r7[2] + 0x2c66107f);
        if (*(char *)(unaff_r7[3] + 4) != '\0') goto code_r0x0c17bbea;
        uVar17 = *(uint *)(iVar10 + 0x30);
        unaff_r7[4] = uVar17;
        unaff_r7[5] = 0;
        iVar3 = -(uint)(*(uint *)(iVar12 + 0x30) < uVar17);
        bVar23 = *(uint *)(iVar12 + 0x30) - uVar17 < uVar18;
        if ((int)((iVar3 - uVar20) - (uint)bVar23) < 0 !=
            (SBORROW4(iVar3,uVar20) != SBORROW4(iVar3 - uVar20,(uint)bVar23)))
        goto code_r0x0c17bd06;
        uVar5 = unaff_r7[2];
        if (uVar2 == uVar5) {
          func_0x0c434b28(*(int *)(unaff_r7[1] + 8) + (uVar18 << sVar1) + *(int *)(iVar8 + 0x10),
                          *(int *)(unaff_r7[3] + 8) + *(int *)(iVar22 + 0x10),uVar17 << sVar1);
          uVar5 = extraout_r1_01;
          goto code_r0x0c17bcc4;
        }
      }
      else {
        uVar24 = func_0x0c16cb1c(puVar9,unaff_r7 + 4,iVar10,iVar21);
        uVar5 = (uint)((ulonglong)uVar24 >> 0x20);
        lVar4 = CONCAT44(uVar5,iVar10);
        if ((int)uVar24 != 0) goto code_r0x0c17bbf0;
        iVar8 = -unaff_r7[5] - (uint)(*(uint *)(iVar12 + 0x30) < unaff_r7[4]);
        bVar23 = *(uint *)(iVar12 + 0x30) - unaff_r7[4] < uVar18;
        if ((int)((iVar8 - uVar20) - (uint)bVar23) < 0 !=
            (SBORROW4(iVar8,uVar20) != SBORROW4(iVar8 - uVar20,(uint)bVar23)))
        goto code_r0x0c17bd06;
      }
      uVar17 = 0;
      goto code_r0x0c17bc6a;
    }
  }
  lVar4 = (ulonglong)uVar17 << 0x20;
  iVar21 = 3;
  goto code_r0x0c17bbf0;
code_r0x0c17bc6a:
  if ((int)(uint)(uVar17 < unaff_r7[4]) <= (int)-unaff_r7[5]) {
code_r0x0c17bcc4:
    func_0x0c14c0d0(puVar9,uVar5,iVar10,iVar21);
    return (uint *)0x0;
  }
  in_stack_00000000 = uVar17;
  uVar24 = func_0x0c154fe0(puVar9,uVar5,iVar10,iVar21);
  iVar12 = (int)((ulonglong)uVar24 >> 0x20);
  lVar4 = CONCAT44(iVar12,iVar10);
  if (iVar12 == 6) {
code_r0x0c17bbf0:
    func_0x0c14c0d0(puVar9,(int)((ulonglong)lVar4 >> 0x20),(int)lVar4,iVar21);
    return (uint *)0x0;
  }
  in_stack_00000000 = uVar17 + uVar18;
  _in_stack_00000008 = uVar24;
  uVar24 = func_0x0c155330(puVar9);
  uVar5 = (uint)((ulonglong)uVar24 >> 0x20);
  lVar4 = CONCAT44(uVar5,iVar10);
  if ((int)uVar24 < 0) goto code_r0x0c17bbf0;
  uVar17 = uVar17 + 1;
  goto code_r0x0c17bc6a;
}


