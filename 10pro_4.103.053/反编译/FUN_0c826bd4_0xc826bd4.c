// FUN_0c826bd4 @ 0xc826bd4  (thumb)

undefined4 FUN_0c826bd4(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint uVar15;
  char cStack_35;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == (undefined4 *)0x0)) || (param_5 == 0)) {
    return 0;
  }
  func_0x0c596e18(param_5,0,0x90);
  *(undefined4 *)(param_5 + 0x88) = 0xffffffff;
  iVar2 = FUN_0c8d2b94(param_3);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 0xb0) == 0) {
    return 0;
  }
  if (0xf < *(int *)(iVar2 + 0xac) - 1U) {
    return 0;
  }
  uVar1 = FUN_0c8c0830();
  iVar12 = 0;
  *(undefined1 *)(param_5 + 0x8c) = uVar1;
  iStack_34 = 0;
  iVar3 = FUN_0c8d3f28(param_2,&iStack_34,*param_4);
  if (iVar3 == 0) {
    return 0;
  }
  if (0xf < iStack_34 - 1U) {
    return 0;
  }
  puVar13 = (uint *)(iVar3 + -4);
  uVar11 = 0;
  iVar3 = iStack_34;
  do {
    puVar13 = puVar13 + 1;
    uVar9 = *puVar13;
    if ((uVar9 < *(uint *)(iVar2 + 0xac)) && (uVar9 < 0x10)) {
      uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0xb0) + uVar9 * 4);
      iVar4 = FUN_0c8c09cc(*(int *)(iVar2 + 0xb0),*(uint *)(iVar2 + 0xac),uVar9);
      iVar3 = iStack_34;
      if ((iVar4 != 0) && (uVar6 = 1 << (uVar9 & 0xff), (uVar6 & uVar11) == 0)) {
        iVar4 = *(int *)(param_5 + 0x80);
        uVar11 = uVar11 | uVar6;
        *(int *)(param_5 + 0x80) = iVar4 + 1;
        *(uint *)(param_5 + iVar4 * 4) = uVar9;
        *(undefined4 *)(param_5 + iVar4 * 4 + 0x40) = uVar8;
        if (param_4[5] == uVar9) {
          *(int *)(param_5 + 0x84) = iVar4;
        }
      }
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < iVar3);
  uVar11 = *(uint *)(param_5 + 0x80);
  if ((*(char *)(param_5 + 0x8c) == '\0') || (0xf < uVar11)) goto LAB_0c826cc4;
  iVar2 = FUN_0c8d43d0(param_2,*param_4,&uStack_30,auStack_2c);
  if (iVar2 != 0) {
    uVar9 = *(uint *)(param_5 + 0x80);
    *(uint *)(param_5 + 0x88) = uVar9;
    iVar2 = param_4[0x24];
    uVar11 = uVar9;
    uVar8 = uStack_30;
    uVar14 = auStack_2c[0];
    if (iVar2 != 0) {
      uVar15 = param_4[0x23];
      uVar6 = 0;
LAB_0c826d1e:
      if (uVar6 < uVar15) {
        do {
          if (0xf < uVar11) {
            uVar6 = param_4[8] & 0xffffff;
            if (uVar11 <= uVar9) goto LAB_0c826f4a;
            goto LAB_0c826e70;
          }
          uVar10 = *(uint *)(iVar2 + uVar6 * 4) & 0xffffff;
          if (uVar9 < uVar11) {
            iVar3 = param_5 + uVar9 * 4;
            if (*(uint *)(iVar3 + 0x40) == uVar10) goto LAB_0c826f8c;
            if (uVar9 + 1 < uVar11) {
              if (uVar10 == *(uint *)(iVar3 + 0x44)) goto LAB_0c826f8c;
              if (uVar9 + 2 < uVar11) {
                if (uVar10 == *(uint *)(iVar3 + 0x48)) goto LAB_0c826f8c;
                if (uVar9 + 3 < uVar11) {
                  if (uVar10 == *(uint *)(iVar3 + 0x4c)) goto LAB_0c826f8c;
                  if (uVar9 + 4 < uVar11) {
                    if (uVar10 == *(uint *)(iVar3 + 0x50)) goto LAB_0c826f8c;
                    if (uVar9 + 5 < uVar11) {
                      if (uVar10 == *(uint *)(iVar3 + 0x54)) goto LAB_0c826f8c;
                      if (uVar9 + 6 < uVar11) {
                        if (uVar10 == *(uint *)(iVar3 + 0x58)) goto LAB_0c826f8c;
                        if (uVar9 + 7 < uVar11) {
                          if (uVar10 == *(uint *)(iVar3 + 0x5c)) goto LAB_0c826f8c;
                          if (uVar9 + 8 < uVar11) {
                            if (uVar10 == *(uint *)(iVar3 + 0x60)) goto LAB_0c826f8c;
                            if (uVar9 + 9 < uVar11) {
                              if (uVar10 == *(uint *)(iVar3 + 100)) goto LAB_0c826f8c;
                              if (uVar9 + 10 < uVar11) {
                                if (uVar10 == *(uint *)(iVar3 + 0x68)) goto LAB_0c826f8c;
                                if (uVar9 + 0xb < uVar11) {
                                  if (uVar10 == *(uint *)(iVar3 + 0x6c)) goto LAB_0c826f8c;
                                  if (uVar9 + 0xc < uVar11) {
                                    if (uVar10 == *(uint *)(iVar3 + 0x70)) goto LAB_0c826f8c;
                                    if (uVar9 + 0xd < uVar11) {
                                      if (uVar10 == *(uint *)(iVar3 + 0x74)) goto LAB_0c826f8c;
                                      if (uVar9 == 0) {
                                        uVar5 = 0xe;
                                      }
                                      else {
                                        uVar5 = 0xf;
                                      }
                                      if ((uVar5 < uVar11) && (uVar10 == *(uint *)(iVar3 + 0x78)))
                                      goto LAB_0c826f8a;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar2 = FUN_0c8c07c0(uVar10,&cStack_35);
          if (iVar2 == 0) {
            iVar2 = param_4[0x24];
            uVar9 = *(uint *)(param_5 + 0x88);
            uVar11 = *(uint *)(param_5 + 0x80);
          }
          else {
            if (cStack_35 == '\x01') {
              uVar8 = uVar14;
            }
            iVar2 = *(int *)(param_5 + 0x80);
            *(undefined4 *)(param_5 + iVar2 * 4) = uVar8;
            uVar11 = iVar2 + 1;
            *(uint *)(param_5 + iVar2 * 4 + 0x40) = uVar10;
            *(uint *)(param_5 + 0x80) = uVar11;
            iVar2 = param_4[0x24];
            uVar9 = *(uint *)(param_5 + 0x88);
          }
          uVar6 = uVar6 + 1;
          uVar8 = uStack_30;
          uVar14 = auStack_2c[0];
          if ((iVar2 == 0) || (uVar15 = param_4[0x23], uVar15 <= uVar6)) break;
        } while( true );
      }
    }
    uVar6 = param_4[8] & 0xffffff;
    if (uVar9 < uVar11) {
LAB_0c826e70:
      iVar2 = param_5 + uVar9 * 4;
      uVar15 = uVar9;
      if (uVar6 != *(uint *)(iVar2 + 0x40)) {
        if (uVar11 <= uVar9 + 1) goto LAB_0c826f92;
        uVar15 = uVar9 + 1;
        if (uVar6 == *(uint *)(iVar2 + 0x44)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 2) goto LAB_0c826f92;
        uVar15 = uVar9 + 2;
        if (uVar6 == *(uint *)(iVar2 + 0x48)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 3) goto LAB_0c826f92;
        uVar15 = uVar9 + 3;
        if (uVar6 == *(uint *)(iVar2 + 0x4c)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 4) goto LAB_0c826f92;
        uVar15 = uVar9 + 4;
        if (uVar6 == *(uint *)(iVar2 + 0x50)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 5) goto LAB_0c826f92;
        uVar15 = uVar9 + 5;
        if (*(uint *)(iVar2 + 0x54) == uVar6) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 6) goto LAB_0c826f92;
        uVar15 = uVar9 + 6;
        if (uVar6 == *(uint *)(iVar2 + 0x58)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 7) goto LAB_0c826f92;
        uVar15 = uVar9 + 7;
        if (uVar6 == *(uint *)(iVar2 + 0x5c)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 8) goto LAB_0c826f92;
        uVar15 = uVar9 + 8;
        if (*(uint *)(iVar2 + 0x60) == uVar6) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 9) goto LAB_0c826f92;
        uVar15 = uVar9 + 9;
        if (uVar6 == *(uint *)(iVar2 + 100)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 10) goto LAB_0c826f92;
        uVar15 = uVar9 + 10;
        if (uVar6 == *(uint *)(iVar2 + 0x68)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 0xb) goto LAB_0c826f92;
        uVar15 = uVar9 + 0xb;
        if (*(uint *)(iVar2 + 0x6c) == uVar6) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 0xc) goto LAB_0c826f92;
        uVar15 = uVar9 + 0xc;
        if (uVar6 == *(uint *)(iVar2 + 0x70)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 0xd) goto LAB_0c826f92;
        uVar15 = uVar9 + 0xd;
        if (uVar6 == *(uint *)(iVar2 + 0x74)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 0xe) goto LAB_0c826f92;
        uVar15 = uVar9 + 0xe;
        if (uVar6 == *(uint *)(iVar2 + 0x78)) goto LAB_0c826fc2;
        if (uVar11 <= uVar9 + 0xf) goto LAB_0c826f92;
        uVar15 = uVar9 + 0xf;
        if (uVar6 == *(uint *)(iVar2 + 0x7c)) goto LAB_0c826fc2;
        goto LAB_0c826f4a;
      }
LAB_0c826fc2:
      cVar7 = *(char *)(param_4 + 7);
      if ((int)uVar15 < 0) goto LAB_0c826f50;
      if (cVar7 == '\0') goto LAB_0c826f84;
LAB_0c826fd0:
      *(uint *)(param_5 + 0x84) = uVar15;
    }
    else {
LAB_0c826f92:
      if (uVar11 < 0x10) {
        iVar2 = FUN_0c8c07c0(uVar6,&cStack_35);
        if (iVar2 != 0) {
          uVar15 = *(uint *)(param_5 + 0x80);
          if (cStack_35 == '\x01') {
            uVar8 = uVar14;
          }
          uVar11 = uVar15 + 1;
          *(undefined4 *)(param_5 + uVar15 * 4) = uVar8;
          *(uint *)(param_5 + uVar15 * 4 + 0x40) = uVar6;
          *(uint *)(param_5 + 0x80) = uVar11;
          goto LAB_0c826fc2;
        }
        uVar11 = *(uint *)(param_5 + 0x80);
        cVar7 = *(char *)(param_4 + 7);
      }
      else {
LAB_0c826f4a:
        cVar7 = *(char *)(param_4 + 7);
      }
LAB_0c826f50:
      cStack_35 = '\0';
      if (((cVar7 != '\0') && (uVar11 == 0x10)) &&
         (iVar2 = FUN_0c8c07c0(param_4[8],&cStack_35), iVar2 != 0)) {
        iVar2 = *(int *)(param_5 + 0x80);
        if (cStack_35 != '\x01') {
          auStack_2c[0] = uStack_30;
        }
        iVar3 = param_5 + iVar2 * 4;
        *(undefined4 *)(iVar3 + 0x3c) = param_4[8];
        *(undefined4 *)(iVar3 + -4) = auStack_2c[0];
        if ((*(char *)(param_4 + 7) != '\0') && (uVar15 = iVar2 - 1, -1 < (int)uVar15))
        goto LAB_0c826fd0;
      }
    }
  }
LAB_0c826f84:
  uVar11 = *(uint *)(param_5 + 0x80);
LAB_0c826cc4:
  if (uVar11 != 0) {
    return 1;
  }
  return 0;
LAB_0c826f8a:
  uVar11 = 0xf;
LAB_0c826f8c:
  uVar6 = uVar6 + 1;
  goto LAB_0c826d1e;
}


