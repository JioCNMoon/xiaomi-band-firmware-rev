// FUN_0c277130 @ 0xc277130  (thumb)

void FUN_0c277130(uint param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  uint uStack_2a8;
  uint *puStack_2a4;
  uint uStack_2a0;
  int iStack_298;
  code *pcStack_290;
  uint uStack_28c;
  code *pcStack_288;
  uint uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  uint auStack_274 [148];
  
  uVar5 = (param_1 | param_3) & 0xf;
  if (uVar5 == 0) {
    if (param_3 == 0x10) {
      if (param_2 < 2) {
        return;
      }
      pcVar14 = (code *)0xc276c31;
      pcStack_288 = (code *)0xc276c75;
      goto LAB_0c2771b6;
    }
    pcVar14 = (code *)0xc276c31;
    pcStack_288 = (code *)0xc276c31;
  }
  else {
    if (uVar5 - 2 < 0xd) {
      if ((1 << uVar5 & 0x4444U) == 0) {
        if ((1 << uVar5 & 0x1010U) == 0) {
          if (uVar5 == 8) {
            pcStack_288 = (code *)0xc276c15;
            if (param_3 != 8) {
              pcStack_288 = (code *)0xc276bed;
            }
          }
          else {
            if (param_3 == 1) goto LAB_0c277634;
            pcStack_288 = (code *)0xc276a45;
          }
        }
        else {
          pcStack_288 = (code *)0xc276bd9;
          if (param_3 != 4) {
            pcStack_288 = (code *)0xc276b61;
          }
        }
      }
      else {
        pcStack_288 = (code *)0xc276b4d;
        if (param_3 != 2) {
          pcStack_288 = (code *)0xc276ae9;
        }
      }
    }
    else {
      if (param_3 != 1) {
        pcVar14 = (code *)0xc276a45;
        pcStack_288 = (code *)0xc276a45;
        goto LAB_0c2771a6;
      }
LAB_0c277634:
      if (0xc < uVar5 - 2) {
        if (param_2 < 2) {
          return;
        }
        pcVar14 = (code *)0xc276a45;
        pcStack_288 = (code *)0xc276ad5;
        goto LAB_0c2771b6;
      }
      pcStack_288 = (code *)0xc276ad5;
    }
    if ((1 << uVar5 & 0x4444U) == 0) {
      if ((1 << uVar5 & 0x1010U) == 0) {
        if (uVar5 == 8) {
          pcVar14 = (code *)0xc276bed;
        }
        else {
          pcVar14 = (code *)0xc276a45;
        }
      }
      else {
        pcVar14 = (code *)0xc276b61;
      }
    }
    else {
      pcVar14 = (code *)0xc276ae9;
    }
  }
LAB_0c2771a6:
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
LAB_0c2771b6:
  uStack_2a0 = 0;
  puStack_2a4 = auStack_274;
  iVar1 = -param_3;
  uStack_278 = 0;
  uStack_28c = param_2;
  uStack_280 = param_1;
  uStack_27c = param_2;
  do {
    puStack_2a4 = puStack_2a4 + -3;
    uStack_2a8 = param_1 + param_3;
    if (uStack_28c < 7) {
LAB_0c277494:
      uVar9 = uStack_28c * param_3 + param_1;
    }
    else {
      uStack_2a0 = uStack_2a0 + 1;
      if ((int)uStack_2a0 < 0x33) {
        do {
          uVar5 = uStack_28c;
          iVar3 = param_3 * (uStack_28c >> 2);
          iVar12 = param_1 + iVar3 * 2;
          iVar8 = param_1 + iVar3;
          iVar3 = iVar12 + iVar3;
          iVar2 = (*param_4)(iVar8,iVar12,param_5);
          if (iVar2 < 0) {
            iVar2 = (*param_4)(iVar12,iVar3,param_5);
            if (-1 < iVar2) {
              iVar2 = (*param_4)(iVar8,iVar3,param_5);
              goto joined_r0x0c277380;
            }
          }
          else {
            iVar2 = (*param_4)();
            if (iVar2 < 1) {
              iVar2 = (*param_4)(iVar8,iVar3,param_5);
joined_r0x0c277380:
              iVar12 = iVar3;
              if (-1 < iVar2) {
                iVar12 = iVar8;
              }
            }
          }
          (*pcStack_288)(param_1,iVar12,param_3);
          uVar6 = uStack_28c * param_3 + param_1;
          iStack_298 = 1;
          uStack_28c = 2;
          uVar9 = uVar6;
          uVar11 = uVar6;
          pcStack_290 = (code *)uStack_2a8;
          for (uVar13 = uStack_2a8; uVar13 < uVar9; uVar13 = uVar13 + param_3) {
            iVar12 = (*param_4)(param_1,uVar13,param_5);
            if (iVar12 < 0) break;
            if (iVar12 == 0) {
              (*pcStack_288)(pcStack_290,uVar13,param_3);
              iStack_298 = iStack_298 + 1;
              pcStack_290 = (code *)((int)pcStack_290 + param_3);
            }
LAB_0c27728e:
            uStack_28c = uStack_28c + 1;
          }
          while (uVar9 = uVar9 + iVar1, uVar13 < uVar9) {
            while( true ) {
              iVar12 = (*param_4)(param_1,uVar9,param_5);
              if (0 < iVar12) {
                (*pcStack_288)(uVar13,uVar9,param_3);
                goto LAB_0c27728e;
              }
              if (iVar12 != 0) break;
              uVar11 = uVar11 + iVar1;
              uVar10 = uVar9 + iVar1;
              (*pcStack_288)(uVar11,uVar9,param_3);
              uVar5 = uVar5 - 1;
              uVar9 = uVar10;
              if (uVar10 <= uVar13) goto LAB_0c2772c8;
            }
          }
LAB_0c2772c8:
          uVar10 = (uStack_28c + -1) - iStack_298;
          uVar9 = (int)pcStack_290 - param_1;
          if (uVar13 - (int)pcStack_290 <= (int)pcStack_290 - param_1) {
            uVar9 = uVar13 - (int)pcStack_290;
          }
          (*pcVar14)(param_1,uVar13 - uVar9);
          uVar4 = uVar11 - uVar13;
          uVar9 = uVar6 - uVar11;
          if (uVar4 <= uVar6 - uVar11) {
            uVar9 = uVar4;
          }
          uVar4 = uVar6 - uVar4;
          (*pcVar14)(uVar13,uVar6 - uVar9);
          uVar5 = uVar5 - (uStack_28c + -1);
          uVar9 = uVar4;
          uVar11 = uVar5;
          uStack_28c = uVar10;
          if (uVar5 < uVar10) {
            uStack_2a8 = uVar4 + param_3;
            uVar9 = param_1;
            uVar11 = uVar10;
            param_1 = uVar4;
            uStack_28c = uVar5;
          }
          puVar7 = puStack_2a4 + 3;
          *puStack_2a4 = uVar9;
          puStack_2a4[1] = uVar11;
          puStack_2a4[2] = uStack_2a0;
          puStack_2a4 = puVar7;
          if (uStack_28c < 7) goto LAB_0c277494;
          uStack_2a0 = uStack_2a0 + 1;
          if (uStack_2a0 == 0x33) break;
          uStack_2a8 = param_1 + param_3;
        } while( true );
      }
      uVar5 = (param_3 | param_1) & 0xf;
      if (uVar5 == 0) {
        pcStack_290 = (code *)0xc276c31;
        if (param_3 == 0x10) {
          pcStack_290 = (code *)0xc276c75;
        }
LAB_0c2773de:
        uVar9 = param_3 * (uStack_28c >> 1);
        uStack_28c = param_3 * uStack_28c;
        uVar5 = uStack_28c - param_3;
        uVar11 = uVar5;
        if (uVar9 != 0) goto LAB_0c2773f6;
      }
      else {
        if (uVar5 - 2 < 0xd) {
          if ((1 << uVar5 & 0x4444U) == 0) {
            if ((1 << uVar5 & 0x1010U) == 0) {
              if (uVar5 != 8) goto LAB_0c2775e2;
              pcStack_290 = (code *)0xc276c15;
              if (param_3 != 8) {
                pcStack_290 = (code *)0xc276bed;
              }
            }
            else {
              pcStack_290 = (code *)0xc276bd9;
              if (param_3 != 4) {
                pcStack_290 = (code *)0xc276b61;
              }
            }
          }
          else {
            if (param_3 == 2) {
              uVar9 = uStack_28c & 0xfffffffe;
              uStack_28c = uStack_28c * 2;
              pcStack_290 = (code *)0xc276b4d;
              uVar5 = uStack_28c - 2;
              goto LAB_0c2773f6;
            }
            pcStack_290 = (code *)0xc276ae9;
          }
          goto LAB_0c2773de;
        }
LAB_0c2775e2:
        if (param_3 != 1) {
          pcStack_290 = (code *)0xc276a45;
          goto LAB_0c2773de;
        }
        pcStack_290 = (code *)0xc276ad5;
        uVar9 = uStack_28c >> 1;
        uVar5 = uStack_28c - 1;
LAB_0c2773f6:
        uVar9 = uVar9 - param_3;
        uVar13 = param_3 + uVar9 * 2;
        uVar11 = uVar13;
        uVar6 = uVar9;
joined_r0x0c27740c:
        for (; uVar13 < uStack_28c; uVar13 = param_3 + uVar13 * 2) {
          iVar2 = param_1 + param_3 + uVar13;
          iVar12 = param_1 + uVar13;
          if ((uVar13 < uVar5) && (iVar3 = (*param_4)(iVar12,iVar2,param_5), iVar3 < 1)) {
            uVar13 = param_3 + uVar13;
            iVar12 = iVar2;
          }
          iVar2 = (*param_4)(uVar9 + param_1,iVar12,param_5);
          if (0 < iVar2) break;
          (*pcStack_290)(uVar9 + param_1,iVar12,param_3);
          uVar9 = uVar13;
        }
        uVar13 = uVar11 + param_3 * -2;
        uVar11 = uVar5;
        if (uVar6 != 0) {
          uVar9 = uVar6 - param_3;
          uVar11 = uVar13;
          uVar6 = uVar9;
          goto joined_r0x0c27740c;
        }
      }
      while (uVar9 = param_1, uVar5 != 0) {
        (*pcStack_290)(param_1,param_1 + uVar5,param_3);
        uVar5 = uVar5 - param_3;
        if (param_3 < uVar11) {
          uVar9 = param_3;
          uVar13 = 0;
          do {
            iVar2 = param_1 + param_3 + uVar9;
            iVar12 = param_1 + uVar9;
            uVar6 = uVar9;
            if ((uVar9 < uVar5) && (iVar3 = (*param_4)(iVar12,iVar2,param_5), iVar3 < 1)) {
              uVar6 = param_3 + uVar9;
              iVar12 = iVar2;
            }
            iVar2 = (*param_4)(uVar13 + param_1,iVar12,param_5);
            if (0 < iVar2) break;
            (*pcStack_290)(uVar13 + param_1,iVar12,param_3);
            uVar9 = param_3 + uVar6 * 2;
            uVar13 = uVar6;
          } while (uVar9 < uVar11);
        }
        uVar11 = uVar11 - param_3;
      }
    }
    for (; uVar5 = uStack_2a8, uStack_2a8 < uVar9; uStack_2a8 = uStack_2a8 + param_3) {
      while (param_1 < uVar5) {
        uVar11 = uVar5 + iVar1;
        iVar12 = (*param_4)(uVar11,uVar5,param_5);
        if (iVar12 < 1) break;
        (*pcStack_288)(uVar5,uVar11,param_3);
        uVar5 = uVar11;
      }
    }
    if (puStack_2a4 <= &uStack_280) {
      return;
    }
    param_1 = puStack_2a4[-3];
    uStack_28c = puStack_2a4[-2];
    uStack_2a0 = puStack_2a4[-1];
  } while( true );
}


