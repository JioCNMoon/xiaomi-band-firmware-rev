// FUN_0c3270d4 @ 0xc3270d4  (thumb)

uint FUN_0c3270d4(uint param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint auStack_418 [250];
  uint uStack_30;
  uint uStack_2c;
  
  uVar6 = *(int *)(param_1 + 0x144) + 1;
  *(uint *)(param_1 + 0x144) = uVar6;
  if (uVar6 < *(uint *)(param_1 + 0x134)) {
    return param_1;
  }
  uVar6 = param_1;
  if (*(char *)(param_1 + 0x178) != '\0') {
    *(undefined4 *)(param_1 + 0x144) = 0;
    uVar6 = func_0x0c596e18(*(undefined4 *)(param_1 + 0x14c),0,*(int *)(param_1 + 0x13c) + 1);
    cVar1 = *(char *)(param_1 + 0x179);
    uVar7 = (uint)(byte)(cVar1 + 1U);
    *(byte *)(param_1 + 0x179) = cVar1 + 1U;
    if (uVar7 < 7) {
      uStack_2c = *(uint *)(param_1 + 300);
      iVar12 = uStack_2c - 1;
      uVar6 = *(int *)(param_1 + 0xa8) << 0x1e;
      if ((int)uVar6 < 0) {
        *(uint *)(param_1 + 0x140) =
             ((iVar12 + (uint)*(byte *)(uVar7 + 0x2cd9ec84)) - (uint)*(byte *)(uVar7 + 0x2cd9ec7c))
             / (uint)*(byte *)(uVar7 + 0x2cd9ec84);
        return uVar6;
      }
      uStack_30 = *(uint *)(param_1 + 0x130);
      uVar8 = (uint)*(byte *)(uVar7 + 0x2cd9ec74);
      uVar6 = uStack_30 - 1;
      uVar10 = (uVar6 + uVar8) - (uint)*(byte *)(uVar7 + 0x2cd9ec6c);
      *(uint *)(param_1 + 0x134) = uVar10 / uVar8;
      uVar4 = (uint)*(byte *)(uVar7 + 0x2cd9ec84);
      uVar7 = (iVar12 + uVar4) - (uint)*(byte *)(uVar7 + 0x2cd9ec7c);
      if ((uVar8 <= uVar10) && (uVar4 <= uVar7)) {
LAB_0c327306:
        *(uint *)(param_1 + 0x140) = uVar7 / uVar4;
        return uVar6;
      }
      uVar8 = (uint)(byte)(cVar1 + 2U);
      *(byte *)(param_1 + 0x179) = cVar1 + 2U;
      if (uVar8 != 7) {
        uVar9 = (uint)*(byte *)(uVar8 + 0x2cd9ec74);
        uVar10 = (uVar9 + uVar6) - (uint)*(byte *)(uVar8 + 0x2cd9ec6c);
        uVar4 = (uint)*(byte *)(uVar8 + 0x2cd9ec84);
        bVar2 = *(byte *)(uVar8 + 0x2cd9ec7c);
        *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
        uVar7 = (uVar4 + iVar12) - (uint)bVar2;
        if ((uVar9 <= uVar10) && (uVar4 <= uVar7)) goto LAB_0c327306;
        uVar8 = (uint)(byte)(cVar1 + 3U);
        *(byte *)(param_1 + 0x179) = cVar1 + 3U;
        if (uVar8 < 7) {
          uVar9 = (uint)*(byte *)(uVar8 + 0x2cd9ec74);
          uVar10 = (uVar6 + uVar9) - (uint)*(byte *)(uVar8 + 0x2cd9ec6c);
          uVar4 = (uint)*(byte *)(uVar8 + 0x2cd9ec84);
          bVar2 = *(byte *)(uVar8 + 0x2cd9ec7c);
          *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
          uVar7 = (iVar12 + uVar4) - (uint)bVar2;
          if ((uVar9 <= uVar10) && (uVar4 <= uVar7)) goto LAB_0c327306;
          uVar8 = (uint)(byte)(cVar1 + 4U);
          *(byte *)(param_1 + 0x179) = cVar1 + 4U;
          if (uVar8 != 7) {
            uVar9 = (uint)*(byte *)(uVar8 + 0x2cd9ec74);
            uVar10 = (uVar6 + uVar9) - (uint)*(byte *)(uVar8 + 0x2cd9ec6c);
            uVar4 = (uint)*(byte *)(uVar8 + 0x2cd9ec84);
            bVar2 = *(byte *)(uVar8 + 0x2cd9ec7c);
            *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
            uVar7 = (iVar12 + uVar4) - (uint)bVar2;
            if ((uVar9 <= uVar10) && (uVar4 <= uVar7)) goto LAB_0c327306;
            uVar8 = (uint)(byte)(cVar1 + 5U);
            *(byte *)(param_1 + 0x179) = cVar1 + 5U;
            if (uVar8 != 7) {
              uVar9 = (uint)*(byte *)(uVar8 + 0x2cd9ec74);
              uVar10 = (uVar6 + uVar9) - (uint)*(byte *)(uVar8 + 0x2cd9ec6c);
              uVar4 = (uint)*(byte *)(uVar8 + 0x2cd9ec84);
              bVar2 = *(byte *)(uVar8 + 0x2cd9ec7c);
              *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
              uVar7 = (iVar12 + uVar4) - (uint)bVar2;
              if ((uVar9 <= uVar10) && (uVar4 <= uVar7)) goto LAB_0c327306;
              uVar8 = (uint)(byte)(cVar1 + 6U);
              *(byte *)(param_1 + 0x179) = cVar1 + 6U;
              if (uVar8 != 7) {
                uVar10 = (uint)*(byte *)(uVar8 + 0x2cd9ec74);
                uVar4 = (uint)*(byte *)(uVar8 + 0x2cd9ec84);
                uVar6 = (uVar6 + uVar10) - (uint)*(byte *)(uVar8 + 0x2cd9ec6c);
                uVar7 = (iVar12 + uVar4) - (uint)*(byte *)(uVar8 + 0x2cd9ec7c);
                *(uint *)(param_1 + 0x134) = uVar6 / uVar10;
                if ((uVar10 <= uVar6) && (uVar4 <= uVar7)) goto LAB_0c327306;
                *(char *)(param_1 + 0x179) = cVar1 + '\a';
                if ((char)(cVar1 + '\a') != '\a') {
                  *(uint *)(param_1 + 0x134) = uStack_30 >> 1;
                  if (uStack_30 < 2) {
                    *(undefined1 *)(param_1 + 0x179) = 7;
                    *(uint *)(param_1 + 0x140) = uStack_2c;
                  }
                  else {
                    uVar4 = 1;
                    uVar7 = uStack_2c;
                    if (uStack_2c != 0) goto LAB_0c327306;
                    *(undefined1 *)(param_1 + 0x179) = 7;
                    *(undefined4 *)(param_1 + 0x140) = 0;
                  }
                  goto LAB_0c3272e2;
                }
              }
            }
          }
        }
      }
      *(uint *)(param_1 + 0x140) = uVar7 / uVar4;
    }
  }
LAB_0c3272e2:
  if ((*(uint *)(param_1 + 0xa4) & 8) == 0) {
    uVar6 = FUN_0c326e7c(param_1,0,0);
    *(undefined4 *)(param_1 + 0xbc) = 0;
    if (-1 < (int)(*(uint *)(param_1 + 0xa4) << 0x1c)) {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 8;
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 8;
    }
  }
  if (*(int *)(param_1 + 0xac) != 0x49444154) {
    return uVar6;
  }
  uVar6 = *(uint *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  puVar14 = auStack_418;
  if (uVar6 == 0) {
LAB_0c324672:
    iVar12 = *(int *)(param_1 + 0x148) << 2;
    uVar6 = *(uint *)(param_1 + 0xa4);
    if (iVar12 < 0) goto LAB_0c324616;
LAB_0c324680:
    if ((int)(uVar6 << 0x14) < 0) goto LAB_0c324684;
  }
  else {
    if (param_1 == 0) {
      do {
        if (uVar6 < 0x401) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar6 - 0x400;
        }
      } while (uVar6 != 0);
      goto LAB_0c324672;
    }
    do {
      unaff_r5 = uVar6;
      if (0x3ff < uVar6) {
        unaff_r5 = 0x400;
      }
      FUN_0c31f788(param_1,auStack_418,unaff_r5);
      uVar6 = uVar6 - unaff_r5;
      FUN_0c318c5c(param_1,auStack_418,unaff_r5);
    } while (uVar6 != 0);
    uVar6 = *(uint *)(param_1 + 0xa4);
    iVar12 = *(int *)(param_1 + 0x148) << 2;
    if (-1 < iVar12) goto LAB_0c324680;
LAB_0c324616:
    if ((uVar6 & 0x300) == 0x300) {
LAB_0c324684:
      *(undefined4 *)(param_1 + 0x2dc) = 0x81;
      FUN_0c31f788(param_1,auStack_418,4);
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0x81;
  FUN_0c31f788(param_1,auStack_418,4);
  if (*(uint *)(param_1 + 0x164) ==
      (auStack_418[0] << 0x18 | (auStack_418[0] >> 8 & 0xff) << 0x10 |
       (auStack_418[0] >> 0x10 & 0xff) << 8 | auStack_418[0] >> 0x18)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x148);
  if (iVar5 << 2 < 0) {
    if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c32464e;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xa4) << 0x15;
    if (iVar5 < 0) {
LAB_0c32464e:
      FUN_0c31b8f4(param_1,0x2cbf7340);
      return 1;
    }
  }
  uVar11 = 0xc3246a5;
  uVar13 = FUN_0c31bc90(param_1,0x2cbf7340);
  uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  *(char *)(iVar3 + 0xd) = (char)uVar13;
  if (*(int *)(iVar3 + 0x2c0) == 0) {
    uVar7 = *(uint *)(iVar3 + 0x2b4);
    puVar14 = auStack_418;
  }
  else {
    FUN_0c31c09c();
    uVar7 = *(uint *)(iVar3 + 0x2b4);
    *(undefined4 *)(iVar3 + 0x2c0) = 0;
  }
  if ((uVar7 != 0) && (uVar7 < uVar6)) {
LAB_0c3246fe:
    FUN_0c3245cc(iVar3,uVar6);
    FUN_0c31bcb0(iVar3,0x2cbf73ec);
    return 0;
  }
  uVar7 = *(uint *)(iVar3 + 0x148);
  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  *(uint *)(iVar3 + 0x2b8) = uVar7;
  *(uint *)(iVar3 + 0x2c4) = uVar6;
  *(char *)(iVar3 + 0x2c8) = (char)*(undefined4 *)(iVar3 + 0xa0);
  *(undefined1 *)(iVar3 + 700) = 0;
  if (uVar6 == 0) {
    *(undefined4 *)(iVar3 + 0x2c0) = 0;
  }
  else {
    iVar12 = FUN_0c31c068(iVar3,uVar6,0,uVar7,iVar5,iVar12,unaff_r5,param_1,puVar14,uVar11);
    *(int *)(iVar3 + 0x2c0) = iVar12;
    if (iVar12 == 0) goto LAB_0c3246fe;
    FUN_0c31f788(iVar3,iVar12,uVar6);
    FUN_0c318c5c(iVar3,iVar12,uVar6);
  }
  FUN_0c324150(iVar3);
  return 1;
}


