// FUN_0c2e5684 @ 0xc2e5684  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2e5684(undefined4 *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte *in_r12;
  byte *pbVar13;
  undefined8 uVar14;
  int iStack_38;
  byte *apbStack_2c [2];
  
  pbVar9 = (byte *)*param_1;
  if (param_2 <= pbVar9) {
    return 0;
  }
  bVar2 = *pbVar9;
  if (bVar2 == 0x2d) {
    bVar3 = true;
LAB_0c2e578a:
    apbStack_2c[0] = pbVar9 + 1;
    if (apbStack_2c[0] == param_2) {
      return 0;
    }
    bVar2 = pbVar9[1];
    if (bVar2 == 0x2d) {
      return 0;
    }
    if (bVar2 == 0x2b) {
      return 0;
    }
    pbVar9 = apbStack_2c[0];
    if (bVar2 != 0x2e) {
LAB_0c2e56b2:
      apbStack_2c[0] = pbVar9;
      uVar14 = FUN_0c2e54c0(apbStack_2c);
      param_2 = (byte *)((ulonglong)uVar14 >> 0x20);
      uVar8 = (uint)uVar14;
      if (apbStack_2c[0] == pbVar9) {
        return 0;
      }
      bVar1 = (int)uVar8 < 0x8000;
      if (bVar1) {
        uVar8 = uVar8 << 0x10;
      }
      bVar1 = !bVar1;
      if ((apbStack_2c[0] < param_2) && (in_r12 = apbStack_2c[0], *apbStack_2c[0] == 0x2e))
      goto LAB_0c2e580e;
      goto LAB_0c2e56e6;
    }
    if (apbStack_2c[0] < param_2) {
      bVar1 = false;
      uVar8 = 0;
      in_r12 = apbStack_2c[0];
      goto LAB_0c2e580e;
    }
    bVar1 = false;
    uVar8 = 0;
    iVar10 = 1;
    uVar11 = uVar8;
  }
  else {
    if (bVar2 == 0x2b) {
      bVar3 = false;
      goto LAB_0c2e578a;
    }
    if (bVar2 != 0x2e) {
      bVar3 = false;
      goto LAB_0c2e56b2;
    }
    uVar8 = 0;
    bVar1 = false;
    bVar3 = false;
    apbStack_2c[0] = pbVar9;
LAB_0c2e580e:
    pbVar12 = apbStack_2c[0] + 1;
    apbStack_2c[0] = pbVar12;
    if (pbVar12 < param_2) {
      bVar5 = false;
      iVar10 = 1;
      uVar11 = 0;
      pbVar13 = pbVar12;
      iStack_38 = param_3;
      do {
        pbVar9 = pbVar13 + 1;
        bVar2 = *pbVar13;
        uVar7 = bVar2 - 9 & 0xff;
        if (uVar7 < 0x18) {
          if ((-0x80001c >> uVar7) << 0x1f < 0) goto LAB_0c2e583c;
LAB_0c2e5884:
          param_3 = iStack_38;
          pbVar9 = pbVar12;
          apbStack_2c[0] = pbVar12;
          if (bVar5) {
            pbVar9 = in_r12;
            apbStack_2c[0] = in_r12;
          }
          break;
        }
        if ((char)bVar2 < '\x01') goto LAB_0c2e5884;
LAB_0c2e583c:
        bVar2 = *(byte *)(bVar2 + 0x2cd9ac3c);
        if (9 < bVar2) goto LAB_0c2e5884;
        if ((iVar10 < 0xccccccc) && ((int)uVar11 < 0xccccccc)) {
          uVar11 = (int)(char)bVar2 + uVar11 * 10;
          if ((uVar8 == 0) && (0 < iStack_38)) {
            iStack_38 = iStack_38 + -1;
          }
          else {
            iVar10 = iVar10 * 10;
          }
        }
        bVar5 = true;
        param_3 = iStack_38;
        in_r12 = pbVar9;
        pbVar13 = pbVar9;
        apbStack_2c[0] = param_2;
      } while (param_2 != pbVar9);
    }
    else {
LAB_0c2e56e6:
      iVar10 = 1;
      uVar11 = 0;
      pbVar9 = apbStack_2c[0];
    }
  }
  pbVar12 = pbVar9 + 1;
  if ((pbVar12 < param_2) && ((*pbVar9 & 0xdf) == 0x45)) {
    apbStack_2c[0] = pbVar12;
    iVar4 = FUN_0c2e54c0(apbStack_2c);
    if (pbVar12 == apbStack_2c[0]) {
      return 0;
    }
    if (iVar4 < 0x3e9) {
      pbVar9 = apbStack_2c[0];
      if (iVar4 + 1000 < 0 == SCARRY4(iVar4,1000)) {
        bVar5 = false;
        param_3 = param_3 + iVar4;
      }
      else {
        bVar5 = true;
      }
      goto LAB_0c2e5702;
    }
    *param_1 = apbStack_2c[0];
    if (uVar8 == 0 && uVar11 == 0) {
      return 0;
    }
  }
  else {
    bVar5 = false;
LAB_0c2e5702:
    *param_1 = pbVar9;
    if (uVar8 == 0 && uVar11 == 0) {
      return 0;
    }
    if (!bVar1) {
      if (bVar5) {
        return 0;
      }
      if (param_3 < 1) {
        puVar6 = (undefined *)0x0;
        if (param_3 != 0) {
          puVar6 = (undefined *)0x66666667;
          do {
            uVar8 = (int)uVar8 / 10;
            if (0xccccccb < iVar10) {
              uVar11 = (int)uVar11 / 10;
              puVar6 = (undefined *)(uVar8 | uVar11);
              if (puVar6 == (undefined *)0x0) {
                return 0;
              }
              param_3 = param_3 + 1;
              if (param_3 != 0) {
                puVar6 = (undefined *)0x66666667;
                do {
                  uVar8 = (int)uVar8 / 10;
                  uVar11 = (int)uVar11 / 10;
                  if (uVar11 == 0 && uVar8 == 0) {
                    return 0;
                  }
                  param_3 = param_3 + 1;
                } while (param_3 != 0);
              }
              break;
            }
            iVar10 = iVar10 * 10;
            if (uVar11 == 0 && uVar8 == 0) {
              return 0;
            }
            param_3 = param_3 + 1;
          } while (param_3 != 0);
        }
      }
      else {
        puVar6 = &UNK_0ccccccc;
        do {
          if (0xccccccb < (int)uVar8) goto LAB_0c2e5772;
          uVar8 = uVar8 * 10;
          if (0xccccccb < (int)uVar11) {
            if (iVar10 == 1) goto LAB_0c2e5772;
            param_3 = param_3 + -1;
            iVar10 = iVar10 / 10;
            if (param_3 != 0) goto joined_r0x0c2e574a;
            goto LAB_0c2e5902;
          }
          param_3 = param_3 + -1;
          uVar11 = uVar11 * 10;
        } while (param_3 != 0);
      }
      goto LAB_0c2e58fa;
    }
  }
LAB_0c2e5772:
  uVar8 = 0x7fffffff;
  goto LAB_0c2e5776;
  while( true ) {
    puVar6 = (undefined *)(iVar10 * 0x66666667);
    param_3 = param_3 + -1;
    iVar10 = iVar10 / 10;
    if (param_3 == 0) break;
joined_r0x0c2e574a:
    if ((0xccccccb < (int)uVar8) || (uVar8 = uVar8 * 10, iVar10 == 1)) goto LAB_0c2e5772;
  }
LAB_0c2e58fa:
  if (uVar11 != 0) {
LAB_0c2e5902:
    iVar10 = FUN_0c2dac90(uVar11,iVar10,puVar6);
    uVar8 = uVar8 + iVar10;
  }
LAB_0c2e5776:
  if (bVar3) {
    return -uVar8;
  }
  return uVar8;
}


