// FUN_0ca9bf00 @ 0xca9bf00  (thumb)

int FUN_0ca9bf00(uint param_1,uint param_2,undefined4 param_3,uint *param_4,int param_5,
                uint *param_6,code *param_7,undefined4 param_8)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_a8;
  int iStack_94;
  int iStack_8c;
  uint uStack_84;
  uint uStack_80;
  uint auStack_7c [22];
  
  auStack_7c[0] = 0;
  auStack_7c[1] = 0xffffffff;
  auStack_7c[2] = 0;
  auStack_7c[3] = 0xffffffff;
  auStack_7c[4] = 0;
  auStack_7c[5] = 0xffffffff;
  auStack_7c[6] = 0;
  auStack_7c[7] = 0xffffffff;
  auStack_7c[8] = 0;
  auStack_7c[9] = 0xffffffff;
  auStack_7c[10] = 0;
  auStack_7c[0xb] = 0xffffffff;
  auStack_7c[0xc] = 0;
  auStack_7c[0xd] = 0xffffffff;
  auStack_7c[0xe] = 0;
  auStack_7c[0xf] = 0xffffffff;
  auStack_7c[0x11] = 0xffffffff;
  auStack_7c[0x12] = 0;
  auStack_7c[0x13] = 0xffffffff;
  *param_6 = 0;
  uStack_84 = 0;
  auStack_7c[0x10] = 0;
  if (param_4 == (uint *)0x0) {
    iVar4 = -0x2800;
  }
  else {
    if (param_5 != 0) {
      FUN_0ca9b64c(param_1,param_5,&uStack_84);
    }
    iVar4 = FUN_0ca85a78(param_1 + 0xcc);
    if ((iVar4 == 0) || ((1 << (iVar4 - 1U & 0xff) & param_4[1]) == 0)) {
      uStack_84 = uStack_84 | 0x8000;
    }
    iVar4 = FUN_0ca9b508(param_4,param_1 + 0xcc);
    if (iVar4 != 0) {
      uStack_84 = uStack_84 | 0x10000;
    }
    bVar3 = false;
    iStack_94 = 0;
    uStack_a8 = 0;
    puVar7 = auStack_7c;
LAB_0ca9bfbe:
    puVar7[1] = 0;
    *puVar7 = param_1;
    uVar6 = uStack_a8 + 1;
    iVar4 = FUN_0ca9a3f4(param_1 + 0xa8);
    if (iVar4 != 0) {
      puVar7[1] = 1;
    }
    iVar4 = FUN_0ca9a478(param_1 + 0x90);
    if (iVar4 != 0) {
      puVar7[1] = puVar7[1] | 0x200;
    }
    if (!bVar3) {
      if ((*(char *)(param_1 + 0x148) == '\0') ||
         ((1 << (uint)(byte)(*(char *)(param_1 + 0x148) - 1) & *param_4) == 0)) {
        puVar7[1] = puVar7[1] | 0x4000;
      }
      if ((*(char *)(param_1 + 0x149) == '\0') ||
         ((1 << (uint)(byte)(*(char *)(param_1 + 0x149) - 1) & param_4[1]) == 0)) {
        puVar7[1] = puVar7[1] | 0x8000;
      }
      if ((uVar6 == 1) && (iVar4 = FUN_0ca9b454(param_1 + 0x50,param_1 + 0x70), iVar4 == 0)) {
        uVar8 = param_2;
        if (param_2 == 0) {
LAB_0ca9c304:
          iVar4 = 2;
          goto LAB_0ca9c12a;
        }
        do {
          if ((*(int *)(param_1 + 8) == *(int *)(uVar8 + 8)) &&
             (iVar4 = FUN_0ca4ed90(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(uVar8 + 0xc)),
             iVar4 == 0)) {
            auStack_7c[1] = auStack_7c[1] | uStack_84;
            if (param_7 != (code *)0x0) goto LAB_0ca9c220;
            uVar8 = *param_6 | auStack_7c[1];
            *param_6 = uVar8;
            goto LAB_0ca9c2be;
          }
          puVar1 = (uint *)(uVar8 + 0x150);
          uVar8 = *puVar1;
        } while (*puVar1 != 0);
      }
      else if (param_2 == 0) goto LAB_0ca9c304;
      iStack_8c = param_1 + 0x50;
      uVar9 = 0;
      uVar8 = param_2;
      bVar3 = false;
LAB_0ca9c050:
      iVar4 = FUN_0ca9b454(iStack_8c,uVar8 + 0x70);
      if (iVar4 == 0) {
        if (2 < *(int *)(uVar8 + 0x1c)) {
          if (*(int *)(uVar8 + 0x11c) == 0) goto LAB_0ca9c112;
          if (-1 < *(int *)(uVar8 + 0x118) << 0x1d) goto LAB_0ca9c066;
          if (-1 < (int)(*(uint *)(uVar8 + 0x124) << 0x1d)) goto LAB_0ca9c112;
          if ((*(uint *)(uVar8 + 0x124) & 0x8001) == 0) goto LAB_0ca9c066;
          uVar8 = *(uint *)(uVar8 + 0x150);
          bVar2 = bVar3;
          goto joined_r0x0ca9c1ea;
        }
LAB_0ca9c066:
        if ((0 < (int)*(uint *)(uVar8 + 0x120)) && (*(uint *)(uVar8 + 0x120) < uVar6 - iStack_94))
        goto LAB_0ca9c112;
        iVar4 = FUN_0ca9b748(param_1,uVar8);
        bVar2 = iVar4 == 0;
        if (iVar4 == 0) {
          iVar4 = FUN_0ca9a3f4(uVar8 + 0xa8);
          if ((iVar4 == 0) && (iVar4 = FUN_0ca9a478(uVar8 + 0x90), iVar4 == 0)) {
            bVar3 = true;
            goto LAB_0ca9c0a0;
          }
          if (uVar9 == 0) {
            uVar9 = uVar8;
            bVar3 = bVar2;
          }
        }
      }
LAB_0ca9c112:
      uVar8 = *(uint *)(uVar8 + 0x150);
      bVar2 = bVar3;
joined_r0x0ca9c1ea:
      bVar3 = bVar2;
      if (uVar8 == 0) goto LAB_0ca9c11a;
      goto LAB_0ca9c050;
    }
LAB_0ca9c210:
    auStack_7c[1] = auStack_7c[1] | uStack_84;
    if (param_7 == (code *)0x0) {
      uVar8 = *param_6 | auStack_7c[uStack_a8 * 2 + 1];
      *param_6 = uVar8;
      if (uStack_a8 != 0) {
        uVar8 = uVar8 | auStack_7c[(uStack_a8 - 1) * 2 + 1];
        uStack_80 = auStack_7c[(uStack_a8 - 1) * 2 + 1];
        *param_6 = uVar8;
        if (uStack_a8 - 1 != 0) {
          uVar8 = uVar8 | auStack_7c[(uStack_a8 - 2) * 2 + 1];
          *param_6 = uVar8;
          if (uStack_a8 - 2 != 0) {
            uVar8 = uVar8 | auStack_7c[(uStack_a8 - 3) * 2 + 1];
            uStack_80 = auStack_7c[(uStack_a8 - 3) * 2 + 1];
            *param_6 = uVar8;
            if (uStack_a8 - 3 != 0) {
              uVar8 = uVar8 | auStack_7c[(uStack_a8 - 4) * 2 + 1];
              *param_6 = uVar8;
              if (uStack_a8 - 4 != 0) {
                uVar8 = uVar8 | auStack_7c[(uStack_a8 - 5) * 2 + 1];
                uStack_80 = auStack_7c[(uStack_a8 - 5) * 2 + 1];
                *param_6 = uVar8;
                if (uStack_a8 - 5 != 0) {
                  uVar8 = uVar8 | auStack_7c[(uStack_a8 - 6) * 2 + 1];
                  *param_6 = uVar8;
                  if (uStack_a8 - 6 != 0) {
                    uVar8 = uVar8 | auStack_7c[(uStack_a8 - 7) * 2 + 1];
                    uStack_80 = auStack_7c[(uStack_a8 - 7) * 2 + 1];
                    *param_6 = uVar8;
                    if (uStack_a8 - 7 != 0) {
                      uVar8 = uVar8 | auStack_7c[(uStack_a8 - 8) * 2 + 1];
                      *param_6 = uVar8;
                      if (uStack_a8 - 8 != 0) {
                        uVar8 = auStack_7c[1] | uVar8;
                        *param_6 = uVar8;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0ca9c2be;
    }
LAB_0ca9c220:
    puVar7 = auStack_7c + uVar6 * 2;
    while( true ) {
      uStack_80 = puVar7[-1];
      uVar6 = uVar6 - 1;
      iVar4 = (*param_7)(param_8,puVar7[-2],uVar6,&uStack_80);
      puVar7 = puVar7 + -2;
      if (iVar4 != 0) break;
      uVar8 = *param_6 | uStack_80;
      *param_6 = uVar8;
      if (uVar6 == 0) {
LAB_0ca9c2be:
        iVar4 = -0x2700;
        if (uVar8 == 0) {
          iVar4 = 0;
        }
        return iVar4;
      }
    }
    if (iVar4 == -0x2700) {
LAB_0ca9c2f4:
      iVar4 = -0x3000;
    }
  }
  *param_6 = 0xffffffff;
  return iVar4;
LAB_0ca9c11a:
  iVar4 = 2;
  bVar3 = true;
  uVar8 = uVar9;
  while (uVar8 == 0) {
LAB_0ca9c12a:
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        auStack_7c[uStack_a8 * 2 + 1] = auStack_7c[uStack_a8 * 2 + 1] | 8;
        goto LAB_0ca9c210;
      }
      uVar8 = *(uint *)(param_1 + 0x150);
    } while (uVar8 == 0);
    uVar9 = 0;
    bVar3 = false;
    do {
      iStack_8c = param_1 + 0x50;
      iVar5 = FUN_0ca9b454(iStack_8c,uVar8 + 0x70);
      if ((((iVar5 == 0) && (*(int *)(uVar8 + 0x11c) != 0)) &&
          ((-1 < *(int *)(uVar8 + 0x118) << 0x1d ||
           (((int)(*(uint *)(uVar8 + 0x124) << 0x1d) < 0 &&
            ((*(uint *)(uVar8 + 0x124) & 0x8001) == 0)))))) &&
         (((int)*(uint *)(uVar8 + 0x120) < 1 || (uVar6 - iStack_94 <= *(uint *)(uVar8 + 0x120))))) {
        iVar5 = FUN_0ca9b748(param_1,uVar8);
        bVar2 = iVar5 == 0;
        iVar5 = FUN_0ca9a3f4(uVar8 + 0xa8);
        if ((iVar5 == 0) && (iVar5 = FUN_0ca9a478(uVar8 + 0x90), iVar5 == 0)) {
          bVar3 = false;
          goto LAB_0ca9c0a0;
        }
        if (uVar9 == 0) {
          uVar9 = uVar8;
          bVar3 = bVar2;
        }
      }
      bVar2 = bVar3;
      uVar8 = *(uint *)(uVar8 + 0x150);
      bVar3 = bVar2;
    } while (uVar8 != 0);
    bVar3 = false;
    uVar8 = uVar9;
  }
LAB_0ca9c0a0:
  iStack_8c = param_1 + 0x50;
  if (uVar6 != 1) {
    iVar4 = FUN_0ca9b454(iStack_8c,param_1 + 0x70);
    if (iVar4 == 0) {
      iStack_94 = iStack_94 + 1;
    }
    if ((!bVar3) && (8 < uVar6)) goto LAB_0ca9c2f4;
  }
  if (!bVar2) {
    puVar7[1] = puVar7[1] | 8;
  }
  iVar4 = FUN_0ca9b508(param_4,uVar8 + 0xcc);
  if (iVar4 != 0) {
    puVar7[1] = puVar7[1] | 0x10000;
  }
  uVar9 = FUN_0ca9b7ac(param_1,uVar8,param_3,param_4);
  puVar7[1] = puVar7[1] | uVar9;
  puVar7 = puVar7 + 2;
  param_1 = uVar8;
  uStack_a8 = uVar6;
  goto LAB_0ca9bfbe;
}


