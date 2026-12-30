// FUN_0c2881e8 @ 0xc2881e8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2881e8(undefined4 *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *in_r12;
  byte *pbVar12;
  undefined8 uVar13;
  int iStack_38;
  byte *apbStack_2c [2];
  
  pbVar8 = (byte *)*param_1;
  if (param_2 <= pbVar8) {
    return 0;
  }
  bVar2 = *pbVar8;
  if (bVar2 == 0x2d) {
    bVar3 = true;
LAB_0c2882ee:
    apbStack_2c[0] = pbVar8 + 1;
    if (apbStack_2c[0] == param_2) {
      return 0;
    }
    bVar2 = pbVar8[1];
    if (bVar2 == 0x2d) {
      return 0;
    }
    if (bVar2 == 0x2b) {
      return 0;
    }
    pbVar8 = apbStack_2c[0];
    if (bVar2 != 0x2e) {
LAB_0c288216:
      apbStack_2c[0] = pbVar8;
      uVar13 = FUN_0c288024(apbStack_2c);
      param_2 = (byte *)((ulonglong)uVar13 >> 0x20);
      uVar7 = (uint)uVar13;
      if (apbStack_2c[0] == pbVar8) {
        return 0;
      }
      bVar1 = (int)uVar7 < 0x8000;
      if (bVar1) {
        uVar7 = uVar7 << 0x10;
      }
      bVar1 = !bVar1;
      if ((apbStack_2c[0] < param_2) && (in_r12 = apbStack_2c[0], *apbStack_2c[0] == 0x2e))
      goto LAB_0c288372;
      goto LAB_0c28824a;
    }
    if (apbStack_2c[0] < param_2) {
      bVar1 = false;
      uVar7 = 0;
      in_r12 = apbStack_2c[0];
      goto LAB_0c288372;
    }
    bVar1 = false;
    uVar7 = 0;
    iVar9 = 1;
    uVar10 = uVar7;
  }
  else {
    if (bVar2 == 0x2b) {
      bVar3 = false;
      goto LAB_0c2882ee;
    }
    if (bVar2 != 0x2e) {
      bVar3 = false;
      goto LAB_0c288216;
    }
    uVar7 = 0;
    bVar1 = false;
    bVar3 = false;
    apbStack_2c[0] = pbVar8;
LAB_0c288372:
    pbVar11 = apbStack_2c[0] + 1;
    apbStack_2c[0] = pbVar11;
    if (pbVar11 < param_2) {
      bVar5 = false;
      iVar9 = 1;
      uVar10 = 0;
      pbVar12 = pbVar11;
      iStack_38 = param_3;
      do {
        pbVar8 = pbVar12 + 1;
        bVar2 = *pbVar12;
        uVar6 = bVar2 - 9 & 0xff;
        if (uVar6 < 0x18) {
          if ((-0x80001c >> uVar6) << 0x1f < 0) goto LAB_0c2883a0;
LAB_0c2883e8:
          param_3 = iStack_38;
          pbVar8 = pbVar11;
          apbStack_2c[0] = pbVar11;
          if (bVar5) {
            pbVar8 = in_r12;
            apbStack_2c[0] = in_r12;
          }
          break;
        }
        if ((char)bVar2 < '\x01') goto LAB_0c2883e8;
LAB_0c2883a0:
        bVar2 = *(byte *)(bVar2 + 0x2ccf9c58);
        if (9 < bVar2) goto LAB_0c2883e8;
        if ((iVar9 < 0xccccccc) && ((int)uVar10 < 0xccccccc)) {
          uVar10 = (int)(char)bVar2 + uVar10 * 10;
          if ((uVar7 == 0) && (0 < iStack_38)) {
            iStack_38 = iStack_38 + -1;
          }
          else {
            iVar9 = iVar9 * 10;
          }
        }
        bVar5 = true;
        param_3 = iStack_38;
        in_r12 = pbVar8;
        pbVar12 = pbVar8;
        apbStack_2c[0] = param_2;
      } while (param_2 != pbVar8);
    }
    else {
LAB_0c28824a:
      iVar9 = 1;
      uVar10 = 0;
      pbVar8 = apbStack_2c[0];
    }
  }
  pbVar11 = pbVar8 + 1;
  if ((pbVar11 < param_2) && ((*pbVar8 & 0xdf) == 0x45)) {
    apbStack_2c[0] = pbVar11;
    iVar4 = FUN_0c288024(apbStack_2c);
    if (pbVar11 == apbStack_2c[0]) {
      return 0;
    }
    if (iVar4 < 0x3e9) {
      pbVar8 = apbStack_2c[0];
      if (iVar4 + 1000 < 0 == SCARRY4(iVar4,1000)) {
        bVar5 = false;
        param_3 = param_3 + iVar4;
      }
      else {
        bVar5 = true;
      }
      goto LAB_0c288266;
    }
    *param_1 = apbStack_2c[0];
    if (uVar7 == 0 && uVar10 == 0) {
      return 0;
    }
  }
  else {
    bVar5 = false;
LAB_0c288266:
    *param_1 = pbVar8;
    if (uVar7 == 0 && uVar10 == 0) {
      return 0;
    }
    if (!bVar1) {
      if (bVar5) {
        return 0;
      }
      if (param_3 < 1) {
        uVar6 = 0;
        if (param_3 != 0) {
          uVar6 = 0x66666667;
          do {
            uVar7 = (int)uVar7 / 10;
            if (0xccccccb < iVar9) {
              uVar10 = (int)uVar10 / 10;
              uVar6 = uVar7 | uVar10;
              if (uVar6 == 0) {
                return 0;
              }
              param_3 = param_3 + 1;
              if (param_3 != 0) {
                uVar6 = 0x66666667;
                do {
                  uVar7 = (int)uVar7 / 10;
                  uVar10 = (int)uVar10 / 10;
                  if (uVar10 == 0 && uVar7 == 0) {
                    return 0;
                  }
                  param_3 = param_3 + 1;
                } while (param_3 != 0);
              }
              break;
            }
            iVar9 = iVar9 * 10;
            if (uVar10 == 0 && uVar7 == 0) {
              return 0;
            }
            param_3 = param_3 + 1;
          } while (param_3 != 0);
        }
      }
      else {
        uVar6 = 0xccccccc;
        do {
          if (0xccccccb < (int)uVar7) goto LAB_0c2882d6;
          uVar7 = uVar7 * 10;
          if (0xccccccb < (int)uVar10) {
            if (iVar9 == 1) goto LAB_0c2882d6;
            param_3 = param_3 + -1;
            iVar9 = iVar9 / 10;
            if (param_3 != 0) goto joined_r0x0c2882ae;
            goto LAB_0c288466;
          }
          param_3 = param_3 + -1;
          uVar10 = uVar10 * 10;
        } while (param_3 != 0);
      }
      goto LAB_0c28845e;
    }
  }
LAB_0c2882d6:
  uVar7 = 0x7fffffff;
  goto LAB_0c2882da;
  while( true ) {
    uVar6 = iVar9 * 0x66666667;
    param_3 = param_3 + -1;
    iVar9 = iVar9 / 10;
    if (param_3 == 0) break;
joined_r0x0c2882ae:
    if ((0xccccccb < (int)uVar7) || (uVar7 = uVar7 * 10, iVar9 == 1)) goto LAB_0c2882d6;
  }
LAB_0c28845e:
  if (uVar10 != 0) {
LAB_0c288466:
    iVar9 = FUN_0c27d8e4(uVar10,iVar9,uVar6);
    uVar7 = uVar7 + iVar9;
  }
LAB_0c2882da:
  if (bVar3) {
    return -uVar7;
  }
  return uVar7;
}


