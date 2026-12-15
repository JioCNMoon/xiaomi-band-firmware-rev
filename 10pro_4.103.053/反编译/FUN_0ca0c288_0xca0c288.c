// FUN_0ca0c288 @ 0xca0c288  (thumb)

uint FUN_0ca0c288(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  char *apcStack_2c [2];
  
  uVar6 = FUN_0ca078a0(param_1,apcStack_2c);
  if (uVar6 != 0) {
    return uVar6;
  }
  if (*(byte *)((int)param_1 + 0x31) != 0) {
    return (uint)*(byte *)((int)param_1 + 0x31);
  }
  if (*apcStack_2c[0] == '\x04') {
    iVar10 = param_1[7];
    iVar17 = param_1[0x10];
    if (iVar10 == 0) {
      puVar13 = (uint *)param_1[0x17];
      if (puVar13 == (uint *)0x0) goto LAB_0ca0c432;
    }
    else {
      do {
        uVar6 = (iVar17 - iVar10) + 1;
        if (iVar10 == 1) {
          iVar10 = -1;
        }
        else {
          iVar10 = (iVar17 - iVar10) + 2;
        }
        if (uVar6 < 2) {
          return 2;
        }
        if (*(uint *)(*param_1 + 0x20) <= uVar6) {
          return 2;
        }
        uVar6 = FUN_0ca07bdc(*param_1,uVar6,iVar10);
        if (uVar6 != 0) {
          return uVar6;
        }
        iVar10 = param_1[7] + -1;
        param_1[7] = iVar10;
      } while (iVar10 != 0);
      puVar13 = (uint *)param_1[0x17];
      if (puVar13 == (uint *)0x0) {
        if (*apcStack_2c[0] != '\x04') goto LAB_0ca0c41e;
LAB_0ca0c432:
        iVar17 = param_1[0xe];
        iVar10 = param_1[0xf];
        uStack_40 = param_1[4];
        uStack_44 = param_1[5];
        uVar6 = param_4;
        uVar14 = param_3;
        if ((param_4 < uStack_44 || uStack_44 - param_4 < (uint)(param_3 <= uStack_40)) ||
           (uVar6 = uStack_44, uVar14 = uStack_40,
           -1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1e))) {
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_4 = uVar6;
          param_3 = uVar14;
          if (uVar14 == 0 && uVar6 == 0) {
            return 0;
          }
        }
        else {
          param_1[0xe] = 0;
          param_1[0xf] = 0;
        }
        uVar6 = (uint)*(ushort *)(apcStack_2c[0] + 0xc) * (uint)*(ushort *)(apcStack_2c[0] + 10);
        if (iVar17 == 0 && iVar10 == 0) {
LAB_0ca0c582:
          uVar14 = param_1[2];
          if (uVar14 == 0) {
            uVar14 = FUN_0ca093e8(param_1,0);
            if (uVar14 == 1) goto LAB_0ca0c570;
            if (uVar14 == 0xffffffff) goto LAB_0ca0c624;
            if (uVar14 == 0) {
LAB_0ca0c6e8:
              *(undefined1 *)((int)param_1 + 0x31) = 7;
              return 7;
            }
            uVar11 = param_1[0xe];
            uStack_3c = param_1[0xf];
            param_1[2] = uVar14;
          }
          else {
            uVar11 = 0;
            uStack_3c = 0;
          }
          param_1[0x10] = uVar14;
LAB_0ca0c596:
          if ((uint)(param_3 <= uVar6) <= -param_4) {
            do {
              bVar18 = param_3 < uVar6;
              param_3 = param_3 - uVar6;
              param_4 = param_4 - bVar18;
              uVar7 = uVar6 + uVar11;
              uStack_3c = uStack_3c + CARRY4(uVar6,uVar11);
              param_1[0xe] = uVar7;
              param_1[0xf] = uStack_3c;
              if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1e) < 0) {
                uVar11 = *(byte *)(param_1 + 0xc) | 0x40;
                uVar12 = param_1[5];
                uVar8 = param_1[4];
                if (uVar12 <= uStack_3c && (uint)(uVar7 <= uVar8) <= uVar12 - uStack_3c) {
                  param_1[4] = uVar7;
                  param_1[5] = uStack_3c;
                  *(char *)(param_1 + 0xc) = (char)uVar11;
                }
                uVar14 = FUN_0ca093e8(param_1,uVar14,uVar11,
                                      (uVar12 - uStack_3c) - (uint)(uVar7 > uVar8));
                if (uVar14 == 0) goto LAB_0ca0c6e8;
              }
              else {
                uVar14 = FUN_0ca07d14(param_1);
              }
              if (uVar14 == 0xffffffff) goto LAB_0ca0c624;
              if ((uVar14 < 2) || (*(uint *)(apcStack_2c[0] + 0x20) <= uVar14)) goto LAB_0ca0c570;
              uVar11 = param_1[0xe];
              uStack_3c = param_1[0xf];
              param_1[0x10] = uVar14;
            } while ((uint)(param_3 <= uVar6) <= -param_4);
          }
          bVar18 = CARRY4(param_3,uVar11);
          uVar11 = param_3 + uVar11;
          uStack_3c = uStack_3c + param_4 + bVar18;
          param_1[0xf] = uStack_3c;
          param_1[0xe] = uVar11;
          uVar6 = (uint)*(ushort *)(apcStack_2c[0] + 0xc);
          iVar10 = 0;
          lVar4 = FUN_0ca9dd58(param_3,param_4);
          lVar3 = CONCAT44(iVar10,uVar6);
          if (iVar10 != 0 || uVar6 != 0) {
            if ((*(int *)(apcStack_2c[0] + 0x20) - 2U <= uVar14 - 2) ||
               (lVar3 = (ulonglong)(uVar14 - 2) * (ulonglong)*(ushort *)(apcStack_2c[0] + 10) +
                        *(longlong *)(apcStack_2c[0] + 0x40), lVar3 == 0)) goto LAB_0ca0c570;
            lVar3 = lVar3 + lVar4;
          }
          uStack_40 = param_1[4];
          uStack_44 = param_1[5];
        }
        else {
          uStack_3c = iVar10 + -1 + (uint)(iVar17 != 0);
          uVar19 = FUN_0ca9dd58(param_3 - 1,param_4 - (param_3 == 0),uVar6);
          uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
          uVar20 = FUN_0ca9dd58(iVar17 - 1U,uStack_3c,uVar6,0);
          uVar11 = (uint)((ulonglong)uVar20 >> 0x20);
          if (uVar14 <= uVar11 && (uint)((uint)uVar20 <= (uint)uVar19) <= uVar14 - uVar11)
          goto LAB_0ca0c582;
          uVar14 = param_1[0x10];
          lVar3 = CONCAT44(uVar14,uVar14);
          uVar11 = -uVar6 & iVar17 - 1U;
          param_1[0xe] = uVar11;
          param_1[0xf] = uStack_3c;
          if (uVar14 != 0) {
            bVar18 = param_3 < uVar11;
            param_3 = param_3 - uVar11;
            param_4 = (param_4 - uStack_3c) - (uint)bVar18;
            goto LAB_0ca0c596;
          }
        }
        if (uStack_44 <= uStack_3c && (uint)(uVar11 <= uStack_40) <= uStack_44 - uStack_3c) {
          param_1[4] = uVar11;
          param_1[5] = uStack_3c;
          *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
        }
        iVar10 = 0;
        uVar6 = (uint)*(ushort *)(apcStack_2c[0] + 0xc);
        FUN_0ca9dd58(uVar11,uStack_3c);
        if (uVar6 == 0 && iVar10 == 0) {
          return 0;
        }
        if (lVar3 == *(longlong *)(param_1 + 0x12)) {
          return 0;
        }
        cVar5 = apcStack_2c[0][1];
        if ((char)param_1[0xc] < '\0') {
          iVar10 = FUN_0ca076d0(cVar5,param_1 + 0x18,(int)*(longlong *)(param_1 + 0x12),
                                param_1[0x13],1);
          if (iVar10 != 0) goto LAB_0ca0c624;
          *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
          cVar5 = apcStack_2c[0][1];
        }
        iVar10 = FUN_0ca07658(cVar5,param_1 + 0x18,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1);
        if (iVar10 == 0) {
          *(longlong *)(param_1 + 0x12) = lVar3;
          return 0;
        }
        goto LAB_0ca0c624;
      }
    }
  }
  else {
    puVar13 = (uint *)param_1[0x17];
    if (puVar13 == (uint *)0x0) {
LAB_0ca0c41e:
      if (param_4 != 0) {
        param_3 = 0xffffffff;
        param_4 = 0;
      }
      goto LAB_0ca0c432;
    }
  }
  if (param_4 == 0xffffffff && param_3 == 0xffffffff) {
    uVar14 = 2;
    puVar16 = puVar13 + 1;
    uVar11 = *puVar13;
    uVar6 = param_1[2];
    puVar15 = puVar16;
    if (param_1[2] != 0) {
      do {
        while( true ) {
          uVar12 = 0;
          uVar7 = uVar6;
          do {
            uVar8 = FUN_0ca07d14(param_1);
            uVar12 = uVar12 + 1;
            uVar9 = uVar7 + 1;
            if (uVar8 < 2) goto LAB_0ca0c570;
            if (uVar8 == 0xffffffff) goto LAB_0ca0c624;
            uVar7 = uVar8;
          } while (uVar9 == uVar8);
          uVar14 = uVar14 + 2;
          if (uVar11 < uVar14) break;
          puVar16 = puVar15 + 2;
          *puVar15 = uVar12;
          puVar15[1] = uVar6;
          uVar6 = uVar8;
          puVar15 = puVar16;
          if (*(uint *)(apcStack_2c[0] + 0x20) <= uVar8) goto LAB_0ca0c638;
        }
        uVar6 = uVar8;
        puVar16 = puVar15;
      } while (uVar8 < *(uint *)(apcStack_2c[0] + 0x20));
LAB_0ca0c638:
      puVar13 = (uint *)param_1[0x17];
    }
    *puVar13 = uVar14;
    if (uVar14 <= uVar11) {
      *puVar16 = 0;
      return 0;
    }
    return 0x11;
  }
  uVar14 = param_1[5];
  uVar6 = param_1[4];
  if (param_4 <= uVar14 && (uint)((uint)param_1[4] <= param_3) <= param_4 - uVar14) {
    uVar14 = param_4;
    uVar6 = param_3;
  }
  param_1[0xe] = uVar6;
  param_1[0xf] = uVar14;
  if (uVar6 == 0 && uVar14 == 0) {
    return 0;
  }
  iVar17 = *param_1;
  iVar10 = (uVar14 - 1) + (uint)(uVar6 != 0);
  uVar19 = FUN_0ca9dd58(uVar6 - 1,iVar10,*(undefined2 *)(iVar17 + 0xc),0);
  uVar7 = FUN_0ca9dd58((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),*(undefined2 *)(iVar17 + 10),0);
  uVar11 = puVar13[1];
  puVar13 = puVar13 + 1;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else {
    do {
      if (uVar7 < uVar11) {
        uVar11 = puVar13[1] + uVar7;
        uVar7 = uVar11 - 2;
        goto LAB_0ca0c338;
      }
      uVar7 = uVar7 - uVar11;
      puVar13 = puVar13 + 2;
      uVar11 = *puVar13;
    } while (uVar11 != 0);
  }
  uVar7 = 0xfffffffe;
LAB_0ca0c338:
  param_1[0x10] = uVar11;
  if (*(int *)(apcStack_2c[0] + 0x20) - 2U <= uVar7) {
LAB_0ca0c570:
    *(undefined1 *)((int)param_1 + 0x31) = 2;
    return 2;
  }
  uVar2 = *(ushort *)(apcStack_2c[0] + 10);
  lVar3 = (ulonglong)uVar7 * (ulonglong)(uint)uVar2 + *(longlong *)(apcStack_2c[0] + 0x40);
  if (lVar3 == 0) goto LAB_0ca0c570;
  uVar1 = *(ushort *)(apcStack_2c[0] + 0xc);
  iVar17 = 0;
  uVar11 = (uint)uVar1;
  FUN_0ca9dd58(uVar6,uVar14);
  if (uVar11 == 0 && iVar17 == 0) {
    return 0;
  }
  uVar6 = FUN_0ca9dd58(uVar6 - 1,iVar10,(uint)uVar1,0);
  lVar3 = lVar3 + (ulonglong)(uVar2 - 1 & uVar6);
  if (lVar3 == *(longlong *)(param_1 + 0x12)) {
    return 0;
  }
  cVar5 = apcStack_2c[0][1];
  if ((char)param_1[0xc] < '\0') {
    iVar10 = FUN_0ca076d0(cVar5,param_1 + 0x18,(int)*(longlong *)(param_1 + 0x12),param_1[0x13],1);
    if (iVar10 != 0) goto LAB_0ca0c624;
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
    cVar5 = apcStack_2c[0][1];
  }
  iVar10 = FUN_0ca07658(cVar5,param_1 + 0x18,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1);
  if (iVar10 == 0) {
    *(longlong *)(param_1 + 0x12) = lVar3;
    return 0;
  }
LAB_0ca0c624:
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  return 1;
}


