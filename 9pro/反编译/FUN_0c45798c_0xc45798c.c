// FUN_0c45798c @ 0xc45798c  (thumb)

undefined4 FUN_0c45798c(byte *param_1,int *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  int iStack_68;
  int iStack_64;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  byte *pbStack_4c;
  int iStack_48;
  undefined1 auStack_44 [32];
  
  uVar17 = 0xffffffff;
  iStack_68 = 7;
  iStack_64 = 0;
  iVar18 = -1;
  uStack_58 = 0xffffffff;
  uStack_54 = 0xffffffff;
  uStack_50 = 0xffffffff;
  iStack_5c = -1;
  pbVar20 = param_1;
  uVar12 = 0xffffffff;
  uVar22 = 0xffffffff;
LAB_0c4579b4:
  do {
    if ((*pbVar20 == 0) || (iStack_68 = iStack_68 + -1, pbVar6 = pbVar20, iStack_68 == 0))
    goto LAB_0c457bd6;
    do {
      pbVar20 = pbVar6;
      uVar11 = (uint)*pbVar20;
      if ((uVar11 == 0) || (uVar11 - 0x30 < 10)) break;
      pbVar6 = pbVar20 + 1;
    } while (0x19 < ((uVar11 & 0xffffffdf) - 0x41 & 0xff));
    if ((uVar11 & 0xffffffdf) - 0x41 < 0x1a) {
      iStack_48 = 0;
      func_0x0c4349c0(auStack_44,0,0x1c);
      iVar7 = CURL_SSLVERSION_TLSv1_2(pbVar20,0x2c77df0a,&iStack_48);
      if (iVar7 == 0) {
        uVar11 = 0;
        if (iStack_5c == -1) {
          iVar7 = 0x2c656668;
          goto LAB_0c457a2c;
        }
      }
      else {
        uVar11 = func_0x0c434888(&iStack_48);
        if (iStack_5c == -1) {
          if (uVar11 < 4) {
            iVar7 = 0x2c656668;
          }
          else {
            iVar7 = 0x2c77eb7c;
          }
LAB_0c457a2c:
          iStack_5c = 0;
          do {
            iVar8 = free_incoming_data(&iStack_48,*(undefined4 *)(iVar7 + iStack_5c * 4));
            iVar21 = iVar18;
            if (iVar8 != 0) goto LAB_0c457aa6;
            iStack_5c = iStack_5c + 1;
          } while (iStack_5c != 7);
          iStack_5c = -1;
        }
      }
      if (iVar18 == -1) {
        iVar21 = 0;
        puVar10 = (undefined4 *)0x2c656638;
        do {
          iVar7 = free_incoming_data(&iStack_48,*puVar10);
          if (iVar7 != 0) goto LAB_0c457aa6;
          iVar21 = iVar21 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar21 != 0xc);
      }
      if (uVar17 != 0xffffffff) {
        return 0xffffffff;
      }
      iVar21 = 0x45;
      iVar7 = 0x2c77e840;
      while (iVar8 = free_incoming_data(&iStack_48,iVar7), iVar8 == 0) {
        iVar21 = iVar21 + -1;
        iVar7 = iVar7 + 0xc;
        if (iVar21 == 0) {
          return 0xffffffff;
        }
      }
      uVar17 = *(int *)(iVar7 + 8) * 0x3c;
      iVar21 = iVar18;
LAB_0c457aa6:
      iVar18 = iVar21;
      pbVar20 = pbVar20 + uVar11;
      goto LAB_0c4579b4;
    }
  } while (9 < uVar11 - 0x30);
  iStack_48 = 0;
  if (uStack_50 == 0xffffffff) {
    piVar9 = &iStack_48;
    iVar7 = CURL_SSLVERSION_TLSv1_2(pbVar20,0x2c77df44,&uStack_58,&uStack_54,&uStack_50,&iStack_48);
    if (iVar7 == 3) {
      pbVar20 = pbVar20 + iStack_48;
      goto LAB_0c4579b4;
    }
    if ((uStack_50 == 0xffffffff) &&
       (iVar7 = CURL_SSLVERSION_TLSv1_2(pbVar20,0x2c77df49,&uStack_58,&uStack_54,&iStack_48,piVar9),
       iVar7 == 2)) {
      uStack_50 = 0;
      pbVar20 = pbVar20 + iStack_48;
      goto LAB_0c4579b4;
    }
  }
  piVar9 = (int *)nfc_app_bridge_sem_timedwait();
  iVar21 = *piVar9;
  puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar10 = 0;
  uVar11 = FUN_0c065a9c(pbVar20,&pbStack_4c,10);
  piVar9 = (int *)nfc_app_bridge_sem_timedwait();
  iVar7 = *piVar9;
  piVar9 = (int *)nfc_app_bridge_sem_timedwait();
  if (iVar21 != *piVar9) {
    piVar9 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar9 = iVar21;
  }
  if (iVar7 != 0) {
    return 0xffffffff;
  }
  uVar11 = uVar11 & 0x7fffffff;
  if ((uVar17 == 0xffffffff) && ((int)pbStack_4c - (int)pbVar20 == 4)) {
    if (((uVar11 < 0x579) && (param_1 < pbVar20)) &&
       ((bVar1 = pbVar20[-1], bVar1 == 0x2b || (bVar1 == 0x2d)))) {
      iVar7 = uVar11 + (uVar11 / 100) * -0x28;
      uVar17 = iVar7 * 0x3c;
      pbVar20 = pbStack_4c;
      if (bVar1 == 0x2b) {
        uVar17 = iVar7 * -0x3c;
      }
      goto LAB_0c4579b4;
    }
  }
  else if (((int)pbStack_4c - (int)pbVar20 == 8) &&
          (((uVar12 == 0xffffffff && (iVar18 == -1)) && (uVar22 == 0xffffffff)))) {
    uVar22 = uVar11 % 100;
    iVar18 = (uVar11 % 10000) / 100 - 1;
    pbVar20 = pbStack_4c;
    uVar12 = uVar11 / 10000;
    goto LAB_0c4579b4;
  }
  if (iStack_64 == 0) {
    if (uVar22 != 0xffffffff) {
      return 0xffffffff;
    }
    if (uVar11 - 1 < 0x1f) {
      iStack_64 = 1;
      pbVar20 = pbStack_4c;
      uVar22 = uVar11;
      goto LAB_0c4579b4;
    }
  }
  if (uVar12 != 0xffffffff) {
    return 0xffffffff;
  }
  if (uVar11 < 100) {
    if (uVar11 < 0x47) {
      uVar11 = uVar11 + 2000;
    }
    else {
      uVar11 = uVar11 + 0x76c;
    }
  }
  iStack_64 = uVar22 + 1;
  pbVar20 = pbStack_4c;
  uVar12 = uVar11;
  if (iStack_64 != 0) {
    iStack_64 = 1;
  }
  goto LAB_0c4579b4;
LAB_0c457bd6:
  if (uStack_50 == 0xffffffff) {
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
  }
  if (uVar22 != 0xffffffff) {
    if (iVar18 == -1) {
      return 0xffffffff;
    }
    if (uVar12 != 0xffffffff) {
      if (0x7f5 < (int)uVar12) {
LAB_0c457c00:
        *param_2 = 0x7fffffff;
        param_2[1] = 0;
        return 1;
      }
      if ((int)uVar12 < 0x76f) {
        *param_2 = -0x80000000;
        param_2[1] = -1;
        return 2;
      }
      if (((((int)uVar22 < 0x20) && (iVar18 < 0xc)) && ((int)uStack_58 < 0x18)) &&
         (((int)uStack_54 < 0x3c && ((int)uStack_50 < 0x3d)))) {
        uVar11 = uVar12;
        if (iVar18 < 2) {
          uVar11 = uVar12 - 1;
        }
        lVar2 = (longlong)(int)(uVar12 - 0x7b2) * 0x16d +
                (longlong)(int)((int)uVar11 / -100 + ((int)uVar11 >> 2) + uVar11 / 400 + -0x1dd);
        uVar12 = (uint)lVar2;
        uVar19 = *(uint *)(iVar18 * 4 + 0x2c77e6cc);
        uVar11 = uVar12 + uVar19;
        iVar18 = uVar11 + uVar22;
        lVar3 = (ulonglong)(iVar18 - 1) * 0x18;
        uVar13 = (uint)lVar3;
        lVar4 = (ulonglong)(uVar13 + uStack_58) * 0x3c;
        uVar14 = (uint)lVar4;
        lVar5 = (ulonglong)(uVar14 + uStack_54) * 0x3c;
        uVar15 = (uint)lVar5;
        uVar16 = uVar15 + uStack_50;
        iVar18 = ((((int)((ulonglong)lVar2 >> 0x20) +
                    ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar12,uVar19) +
                    ((int)uVar22 >> 0x1f) + (uint)CARRY4(uVar11,uVar22) + -1 + (uint)(iVar18 != 0))
                   * 0x18 + (int)((ulonglong)lVar3 >> 0x20) +
                  ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar13,uStack_58)) * 0x3c +
                  (int)((ulonglong)lVar4 >> 0x20) +
                 ((int)uStack_54 >> 0x1f) + (uint)CARRY4(uVar14,uStack_54)) * 0x3c +
                 (int)((ulonglong)lVar5 >> 0x20) +
                 ((int)uStack_50 >> 0x1f) + (uint)CARRY4(uVar15,uStack_50);
        if (uVar17 == 0xffffffff) {
          uVar17 = 0;
        }
        else if ((0 < (int)uVar17) &&
                (uVar12 = 0x7fffffff - uVar17, iVar7 = (int)uVar12 >> 0x1f,
                (int)((iVar7 - iVar18) - (uint)(uVar12 < uVar16)) < 0 !=
                (SBORROW4(iVar7,iVar18) != SBORROW4(iVar7 - iVar18,(uint)(uVar12 < uVar16)))))
        goto LAB_0c457c00;
        *param_2 = uVar17 + uVar16;
        param_2[1] = iVar18 + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar16);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


