// FUN_0c2e62a8 @ 0xc2e62a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2e62a8(undefined4 *param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  undefined *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *in_r12;
  byte *pbVar14;
  undefined8 uVar15;
  int iStack_38;
  byte *apbStack_2c [4];
  
  pbVar9 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[2];
  if (pbVar9 < pbVar5) {
    do {
      bVar2 = *pbVar9;
      in_r12 = (byte *)(uint)(byte)(bVar2 - 9);
      if (in_r12 < (byte *)0x18) {
        in_r12 = (byte *)(0x80001b >> (int)in_r12);
        if (((uint)in_r12 & 1) == 0) break;
      }
      else if (bVar2 != 0) {
        if (bVar2 != 0x25) break;
        if (pbVar9 < pbVar5) {
          do {
            in_r12 = (byte *)(uint)*pbVar9;
            pbVar13 = pbVar9 + 1;
            if ((in_r12 == (byte *)0xd) || (in_r12 == (byte *)0xa)) break;
            pbVar9 = pbVar13;
          } while (pbVar5 != pbVar13);
        }
      }
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 < pbVar5);
    *param_1 = pbVar9;
  }
  else {
    *param_1 = pbVar9;
  }
  pbVar9 = (byte *)*param_1;
  if (pbVar5 <= pbVar9) {
    return 0;
  }
  bVar2 = *pbVar9;
  if (bVar2 == 0x2d) {
    bVar3 = true;
LAB_0c2e578a:
    apbStack_2c[0] = pbVar9 + 1;
    if (apbStack_2c[0] == pbVar5) {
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
      uVar15 = FUN_0c2e54c0(apbStack_2c);
      pbVar5 = (byte *)((ulonglong)uVar15 >> 0x20);
      uVar10 = (uint)uVar15;
      if (apbStack_2c[0] == pbVar9) {
        return 0;
      }
      bVar1 = (int)uVar10 < 0x8000;
      if (bVar1) {
        uVar10 = uVar10 << 0x10;
      }
      bVar1 = !bVar1;
      if ((apbStack_2c[0] < pbVar5) && (in_r12 = apbStack_2c[0], *apbStack_2c[0] == 0x2e))
      goto LAB_0c2e580e;
      goto LAB_0c2e56e6;
    }
    if (apbStack_2c[0] < pbVar5) {
      bVar1 = false;
      uVar10 = 0;
      in_r12 = apbStack_2c[0];
      goto LAB_0c2e580e;
    }
    bVar1 = false;
    uVar10 = 0;
    iVar11 = 1;
    uVar12 = uVar10;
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
    uVar10 = 0;
    bVar1 = false;
    bVar3 = false;
    apbStack_2c[0] = pbVar9;
LAB_0c2e580e:
    pbVar13 = apbStack_2c[0] + 1;
    apbStack_2c[0] = pbVar13;
    if (pbVar13 < pbVar5) {
      bVar6 = false;
      iVar11 = 1;
      uVar12 = 0;
      pbVar14 = pbVar13;
      iStack_38 = param_2;
      do {
        pbVar9 = pbVar14 + 1;
        bVar2 = *pbVar14;
        uVar8 = bVar2 - 9 & 0xff;
        if (uVar8 < 0x18) {
          if ((-0x80001c >> uVar8) << 0x1f < 0) goto LAB_0c2e583c;
LAB_0c2e5884:
          param_2 = iStack_38;
          pbVar9 = pbVar13;
          apbStack_2c[0] = pbVar13;
          if (bVar6) {
            pbVar9 = in_r12;
            apbStack_2c[0] = in_r12;
          }
          break;
        }
        if ((char)bVar2 < '\x01') goto LAB_0c2e5884;
LAB_0c2e583c:
        bVar2 = *(byte *)(bVar2 + 0x2cd9ac3c);
        if (9 < bVar2) goto LAB_0c2e5884;
        if ((iVar11 < 0xccccccc) && ((int)uVar12 < 0xccccccc)) {
          uVar12 = (int)(char)bVar2 + uVar12 * 10;
          if ((uVar10 == 0) && (0 < iStack_38)) {
            iStack_38 = iStack_38 + -1;
          }
          else {
            iVar11 = iVar11 * 10;
          }
        }
        bVar6 = true;
        param_2 = iStack_38;
        in_r12 = pbVar9;
        pbVar14 = pbVar9;
        apbStack_2c[0] = pbVar5;
      } while (pbVar5 != pbVar9);
    }
    else {
LAB_0c2e56e6:
      iVar11 = 1;
      uVar12 = 0;
      pbVar9 = apbStack_2c[0];
    }
  }
  pbVar13 = pbVar9 + 1;
  if ((pbVar13 < pbVar5) && ((*pbVar9 & 0xdf) == 0x45)) {
    apbStack_2c[0] = pbVar13;
    iVar4 = FUN_0c2e54c0(apbStack_2c);
    if (pbVar13 == apbStack_2c[0]) {
      return 0;
    }
    if (iVar4 < 0x3e9) {
      pbVar9 = apbStack_2c[0];
      if (iVar4 + 1000 < 0 == SCARRY4(iVar4,1000)) {
        bVar6 = false;
        param_2 = param_2 + iVar4;
      }
      else {
        bVar6 = true;
      }
      goto LAB_0c2e5702;
    }
    *param_1 = apbStack_2c[0];
    if (uVar10 == 0 && uVar12 == 0) {
      return 0;
    }
  }
  else {
    bVar6 = false;
LAB_0c2e5702:
    *param_1 = pbVar9;
    if (uVar10 == 0 && uVar12 == 0) {
      return 0;
    }
    if (!bVar1) {
      if (bVar6) {
        return 0;
      }
      if (param_2 < 1) {
        puVar7 = (undefined *)0x0;
        if (param_2 != 0) {
          puVar7 = (undefined *)0x66666667;
          do {
            uVar10 = (int)uVar10 / 10;
            if (0xccccccb < iVar11) {
              uVar12 = (int)uVar12 / 10;
              puVar7 = (undefined *)(uVar10 | uVar12);
              if (puVar7 == (undefined *)0x0) {
                return 0;
              }
              param_2 = param_2 + 1;
              if (param_2 != 0) {
                puVar7 = (undefined *)0x66666667;
                do {
                  uVar10 = (int)uVar10 / 10;
                  uVar12 = (int)uVar12 / 10;
                  if (uVar12 == 0 && uVar10 == 0) {
                    return 0;
                  }
                  param_2 = param_2 + 1;
                } while (param_2 != 0);
              }
              break;
            }
            iVar11 = iVar11 * 10;
            if (uVar12 == 0 && uVar10 == 0) {
              return 0;
            }
            param_2 = param_2 + 1;
          } while (param_2 != 0);
        }
      }
      else {
        puVar7 = &UNK_0ccccccc;
        do {
          if (0xccccccb < (int)uVar10) goto LAB_0c2e5772;
          uVar10 = uVar10 * 10;
          if (0xccccccb < (int)uVar12) {
            if (iVar11 == 1) goto LAB_0c2e5772;
            param_2 = param_2 + -1;
            iVar11 = iVar11 / 10;
            if (param_2 != 0) goto joined_r0x0c2e574a;
            goto LAB_0c2e5902;
          }
          param_2 = param_2 + -1;
          uVar12 = uVar12 * 10;
        } while (param_2 != 0);
      }
      goto LAB_0c2e58fa;
    }
  }
LAB_0c2e5772:
  uVar10 = 0x7fffffff;
  goto LAB_0c2e5776;
  while( true ) {
    puVar7 = (undefined *)(iVar11 * 0x66666667);
    param_2 = param_2 + -1;
    iVar11 = iVar11 / 10;
    if (param_2 == 0) break;
joined_r0x0c2e574a:
    if ((0xccccccb < (int)uVar10) || (uVar10 = uVar10 * 10, iVar11 == 1)) goto LAB_0c2e5772;
  }
LAB_0c2e58fa:
  if (uVar12 != 0) {
LAB_0c2e5902:
    iVar11 = FUN_0c2dac90(uVar12,iVar11,puVar7);
    uVar10 = uVar10 + iVar11;
  }
LAB_0c2e5776:
  if (bVar3) {
    return -uVar10;
  }
  return uVar10;
}


