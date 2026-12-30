// widget11_update @ 0xc0fb900  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17bba6) */
/* WARNING: Removing unreachable block (ram,0x0c17bbaa) */

uint * widget11_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4,
                      uint param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  sbyte sVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined *puVar14;
  uint uVar15;
  uint *unaff_r4;
  uint *unaff_r5;
  undefined *unaff_r6;
  uint *unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint unaff_r10;
  uint unaff_r11;
  int iVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined1 auStack_50 [44];
  
  uVar22 = CONCAT44(param_2,param_1);
code_r0x0c0fb900:
  puVar8 = (uint *)uVar22;
  uVar10 = 0xc0fb90c;
  switch(param_4) {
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
      puVar14 = (undefined *)unaff_r7[4];
      if ((uint)(puVar14 <= unaff_r6) <= -unaff_r7[5]) {
        puVar8 = (uint *)func_0x0c14d9ea();
        return puVar8;
      }
      param_5 = 0x1e;
      uVar22 = func_0x0c157124();
      puVar8 = (uint *)uVar22;
      if ((int)((ulonglong)uVar22 >> 0x20) != 6) {
        if ((char)unaff_r5[1] == '\0') {
          puVar6 = (uint *)func_0x0c14da68();
          if (puVar6 != (uint *)0x0) {
            uVar10 = *unaff_r7;
            puVar6[2] = (uint)puVar8;
            if (0xfffffff4 < uVar10) {
              *unaff_r9 = *unaff_r9 + 1;
            }
            puVar6[3] = (uint)unaff_r9;
            puVar6[4] = unaff_r10;
            puVar6[5] = (uint)puVar14;
            uVar10 = unaff_r5[3];
            *(uint **)(uVar10 + 4) = puVar6;
            *puVar6 = uVar10;
            puVar6[1] = (uint)(unaff_r5 + 3);
            unaff_r5[3] = (uint)puVar6;
            puVar8[10] = (uint)puVar6;
            return puVar8;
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
    if (puVar8 == (uint *)0x0) goto code_r0x0c17b99a;
    param_4 = (code *)puVar8[10];
  case (code *)0x0:
    puVar8 = (uint *)(uint)*(byte *)(*(int *)(*(int *)(param_4 + 0xc) + 0x28) + 4);
    if (puVar8 != (uint *)0x0) {
      func_0x0c17afc4();
code_r0x0c17b99a:
      puVar8 = (uint *)0xffffffff;
    }
    return puVar8;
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
    unaff_r11 = *puVar8;
    unaff_r10 = *(uint *)((ulonglong)uVar22 >> 0x20);
code_r0x0c17b9f2:
    uVar22 = (*(code *)unaff_r5[6])(unaff_r6,&UNK_0c17b881 + unaff_r11 * 0xc17b881);
    param_4 = (code *)unaff_r5[6];
    *(undefined8 *)(unaff_r7 + 2) = uVar22;
    uVar10 = unaff_r5[7];
    uVar22 = CONCAT44(unaff_r5[8],unaff_r6);
code_r0x0c17ba0c:
    uVar22 = (*param_4)((int)uVar22,(int)((ulonglong)uVar22 >> 0x20) * unaff_r10 + uVar10);
    *(uint **)((int)register0x00000054 + 0xc) = unaff_r7 + 2;
    *(undefined4 *)((int)register0x00000054 + 8) = 2;
    *(undefined8 *)(unaff_r7 + 4) = uVar22;
    *(undefined4 *)register0x00000054 = 0;
    *(undefined4 *)((int)register0x00000054 + 4) = 3;
    uVar22 = func_0x0c15e46c(unaff_r6,(int)((ulonglong)uVar22 >> 0x20),unaff_r5[4],unaff_r5[5]);
    iVar9 = (int)((ulonglong)uVar22 >> 0x20);
    iVar12 = (int)uVar22;
    if (iVar9 != 6) {
      if (iVar9 == 0) {
        unaff_r4 = (uint *)(iVar12 >> 0x1f);
        uVar5 = 0;
        if (0 < iVar12) {
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
        }
      }
      else {
        uVar22 = func_0x0c153d88(unaff_r6,unaff_r7,iVar12,iVar9);
        iVar9 = (int)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 < 0) goto code_r0x0c17ba3a;
        uVar10 = *unaff_r7;
        uVar16 = unaff_r7[1];
        unaff_r4 = (uint *)func_0x0c4865f8(uVar10,uVar16,0,0);
        if (unaff_r4 != (uint *)0x0) {
          unaff_r4 = (uint *)0x1;
        }
        uVar22 = func_0x0c4865bc(uVar10,uVar16,0,0);
        uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 != 0) {
          unaff_r4 = (uint *)((int)unaff_r4 + -1);
        }
      }
      if (unaff_r4 == (uint *)0x0) {
        unaff_r4 = (uint *)((uint)(unaff_r10 < unaff_r11) - (uint)(unaff_r11 < unaff_r10));
      }
      uVar22 = func_0x0c17b978(unaff_r6,uVar5,unaff_r5[2],unaff_r5[3]);
      iVar9 = (int)((ulonglong)uVar22 >> 0x20);
      if (-1 < (int)uVar22) goto code_r0x0c17ba6a;
    }
code_r0x0c17ba3a:
    unaff_r5[1] = 1;
code_r0x0c17ba6a:
    func_0x0c14c0d0(unaff_r6,iVar9,unaff_r7[2],unaff_r7[3]);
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
    return puVar8;
  default:
    break;
  }
LAB_0c0fb880:
  do {
    on_destroy();
    unaff_r6 = (undefined *)0x0;
    unaff_r10 = 10;
    do {
      if (-1 < (int)((uint)*(byte *)((int)unaff_r9 + *unaff_r4 + 1) << 0x1e)) break;
      alipay_log_ext();
      iVar12 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar12 + -1;
      if (iVar12 == 0) {
        uVar10 = func_0x0c10aa68(unaff_r4[0xe]);
      }
      else {
        pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
        uVar10 = (uint)*pbVar13;
      }
      unaff_r6 = unaff_r6 + 1;
      *unaff_r4 = uVar10;
    } while (unaff_r6 != (undefined *)0x3);
    on_destroy();
    *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - (int)unaff_r6;
    while( true ) {
      while( true ) {
        *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
        alipay_log_ext();
        while( true ) {
          while( true ) {
            puVar8 = (uint *)*unaff_r4;
            if (unaff_r5 == puVar8) {
              alipay_log_ext();
              iVar12 = *(int *)unaff_r4[0xe];
              *(int *)unaff_r4[0xe] = iVar12 + -1;
              if (iVar12 == 0) {
                uVar10 = func_0x0c10aa68(unaff_r4[0xe]);
              }
              else {
                pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
                *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
                uVar10 = (uint)*pbVar13;
              }
              *unaff_r4 = uVar10;
              uVar5 = ble_notify_data_handle();
              *unaff_r8 = uVar5;
              return (uint *)0x125;
            }
            if (puVar8 == (uint *)0x5c) break;
            if (((int)puVar8 < 0x5d) &&
               (((puVar8 == (uint *)0xa || (puVar8 == (uint *)0xd)) ||
                (unaff_r6 = (undefined *)((int)puVar8 + 1), unaff_r6 == (undefined *)0x0)))) {
              FUN_0c0f9154();
              iVar12 = *(int *)unaff_r4[0xe];
              *(int *)unaff_r4[0xe] = iVar12 + -1;
              if (iVar12 == 0) {
                uVar10 = func_0x0c10aa68(unaff_r4[0xe]);
              }
              else {
                pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
                *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
                uVar10 = (uint)*pbVar13;
              }
              *unaff_r4 = uVar10;
              iVar12 = FUN_0c0f7990();
              if (iVar12 == 0) {
                return unaff_r5;
              }
              return (uint *)0x11a;
            }
            alipay_log_ext();
            iVar12 = *(int *)unaff_r4[0xe];
            *(int *)unaff_r4[0xe] = iVar12 + -1;
            if (iVar12 == 0) {
              uVar10 = func_0x0c10aa68(unaff_r4[0xe]);
            }
            else {
              pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
              *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
              uVar10 = (uint)*pbVar13;
            }
            *unaff_r4 = uVar10;
          }
          uVar5 = alipay_log_ext();
          iVar12 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar12 + -1;
          if (iVar12 == 0) {
            uVar22 = func_0x0c10aa68(unaff_r4[0xe]);
            unaff_r11 = (uint)uVar22;
          }
          else {
            pbVar11 = *(byte **)(unaff_r4[0xe] + 4);
            pbVar13 = pbVar11 + 1;
            uVar22 = CONCAT44(pbVar13,uVar5);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar13;
            unaff_r11 = (uint)*pbVar11;
          }
          *unaff_r4 = unaff_r11;
          if (0x7a < (int)unaff_r11) goto LAB_0c0fb880;
          if (0x5b < (int)unaff_r11) {
            param_4 = (code *)(unaff_r11 - 0x5c);
            goto code_r0x0c0fb900;
          }
          if (unaff_r11 == 10) goto LAB_0c0fb9bc;
          if (10 < (int)unaff_r11) break;
          if (unaff_r11 != 0xffffffff) goto LAB_0c0fb880;
        }
        if ((unaff_r11 != 0x22) && (unaff_r11 != 0x27)) break;
        iVar12 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar12 + -1;
        if (iVar12 == 0) {
          uVar10 = func_0x0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar13 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar13 + 1;
          uVar10 = (uint)*pbVar13;
        }
        *unaff_r4 = uVar10;
      }
      if (unaff_r11 != 0xd) break;
LAB_0c0fb9bc:
      on_create();
    }
  } while( true );
code_r0x0c17bb88:
  param_4 = (code *)0x14;
  unaff_r10 = uRam00000014;
  unaff_r11 = uRam00000018;
code_r0x0c17bb8e:
  uVar5 = *(undefined4 *)(param_4 + 8);
  uVar17 = *(undefined4 *)(param_4 + 0xc);
  param_5 = 0;
  uVar22 = func_0x0c17b934();
  uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
  iVar12 = (int)uVar22;
  if (iVar12 != 0) {
    uVar22 = func_0x0c152754(puVar8,unaff_r7 + 6,uVar5,uVar17);
    uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 == 0) {
      uVar16 = unaff_r7[6];
      uVar18 = unaff_r7[7];
      if ((int)uVar18 < 0) {
        lVar23 = 0x300000000;
      }
      else {
        if (*(char *)(*(int *)(*(int *)(*(int *)(iVar12 + 0x28) + 0xc) + 0x28) + 4) != '\0') {
          lVar23 = 0x300000000;
code_r0x0c17bbea:
          iVar19 = (int)((ulonglong)lVar23 >> 0x20);
          func_0x0c17afc4(puVar8);
          lVar4 = CONCAT44(extraout_r1_00,(int)lVar23);
          goto code_r0x0c17bbf0;
        }
        lVar23 = func_0x0c16ae94(puVar8,uVar10,unaff_r10,unaff_r11);
        iVar19 = (int)((ulonglong)lVar23 >> 0x20);
        iVar9 = (int)lVar23;
        lVar4 = lVar23;
        if (iVar19 == 6) goto code_r0x0c17bbf0;
        uVar2 = *(ushort *)(iVar9 + 6);
        if (uVar2 - 0x15 < 9) {
          iVar7 = *(int *)(iVar12 + 0x28);
          iVar20 = *(int *)(iVar9 + 0x28);
          unaff_r7[1] = *(uint *)(*(int *)(iVar7 + 0xc) + 0x28);
          unaff_r7[3] = *(uint *)(*(int *)(iVar20 + 0xc) + 0x28);
          unaff_r7[2] = (uint)*(ushort *)(iVar12 + 6);
          sVar1 = *(sbyte *)(unaff_r7[2] + 0x2c66107f);
          if (*(char *)(unaff_r7[3] + 4) != '\0') goto code_r0x0c17bbea;
          uVar15 = *(uint *)(iVar9 + 0x30);
          unaff_r7[4] = uVar15;
          unaff_r7[5] = 0;
          iVar3 = -(uint)(*(uint *)(iVar12 + 0x30) < uVar15);
          bVar21 = *(uint *)(iVar12 + 0x30) - uVar15 < uVar16;
          if ((int)((iVar3 - uVar18) - (uint)bVar21) < 0 ==
              (SBORROW4(iVar3,uVar18) != SBORROW4(iVar3 - uVar18,(uint)bVar21))) {
            uVar10 = unaff_r7[2];
            if (uVar2 != uVar10) goto code_r0x0c17bc66;
            func_0x0c434b28(*(int *)(unaff_r7[1] + 8) + (uVar16 << sVar1) + *(int *)(iVar7 + 0x10),
                            *(int *)(unaff_r7[3] + 8) + *(int *)(iVar20 + 0x10),uVar15 << sVar1);
            uVar10 = extraout_r1_01;
            goto code_r0x0c17bcc4;
          }
        }
        else {
          uVar22 = func_0x0c16cb1c(puVar8,unaff_r7 + 4,iVar9,iVar19);
          uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
          lVar4 = CONCAT44(uVar10,iVar9);
          if ((int)uVar22 != 0) goto code_r0x0c17bbf0;
          iVar7 = -unaff_r7[5] - (uint)(*(uint *)(iVar12 + 0x30) < unaff_r7[4]);
          bVar21 = *(uint *)(iVar12 + 0x30) - unaff_r7[4] < uVar16;
          if ((int)((iVar7 - uVar18) - (uint)bVar21) < 0 ==
              (SBORROW4(iVar7,uVar18) != SBORROW4(iVar7 - uVar18,(uint)bVar21))) {
code_r0x0c17bc66:
            uVar18 = 0;
            goto code_r0x0c17bc6a;
          }
        }
      }
      iVar19 = (int)((ulonglong)lVar23 >> 0x20);
      func_0x0c14d9ea(puVar8,0x2c661550);
      lVar4 = CONCAT44(extraout_r1_02,(int)lVar23);
      goto code_r0x0c17bbf0;
    }
  }
  lVar4 = (ulonglong)uVar10 << 0x20;
  iVar19 = 3;
  goto code_r0x0c17bbf0;
code_r0x0c17bc6a:
  if ((int)(uint)(uVar18 < unaff_r7[4]) <= (int)-unaff_r7[5]) {
code_r0x0c17bcc4:
    func_0x0c14c0d0(puVar8,uVar10,iVar9,iVar19);
    return (uint *)0x0;
  }
  param_5 = uVar18;
  uVar22 = func_0x0c154fe0(puVar8,uVar10,iVar9,iVar19);
  iVar12 = (int)((ulonglong)uVar22 >> 0x20);
  lVar4 = CONCAT44(iVar12,iVar9);
  if (iVar12 == 6) {
code_r0x0c17bbf0:
    func_0x0c14c0d0(puVar8,(int)((ulonglong)lVar4 >> 0x20),(int)lVar4,iVar19);
    return (uint *)0x0;
  }
  param_5 = uVar18 + uVar16;
  _param_7 = uVar22;
  uVar22 = func_0x0c155330(puVar8);
  uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
  lVar4 = CONCAT44(uVar10,iVar9);
  if ((int)uVar22 < 0) goto code_r0x0c17bbf0;
  uVar18 = uVar18 + 1;
  goto code_r0x0c17bc6a;
}


