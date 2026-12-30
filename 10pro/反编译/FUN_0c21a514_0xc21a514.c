// FUN_0c21a514 @ 0xc21a514  (thumb)

void FUN_0c21a514(uint param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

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
      pcVar14 = (code *)&UNK_0c2da011;
      pcStack_288 = (code *)&UNK_0c2da055;
      goto LAB_0c21a59a;
    }
    pcVar14 = (code *)&UNK_0c2da011;
    pcStack_288 = (code *)&UNK_0c2da011;
  }
  else {
    if (uVar5 - 2 < 0xd) {
      if ((1 << uVar5 & 0x4444U) == 0) {
        if ((1 << uVar5 & 0x1010U) == 0) {
          if (uVar5 == 8) {
            pcStack_288 = (code *)&UNK_0c2d9ff5;
            if (param_3 != 8) {
              pcStack_288 = (code *)&UNK_0c2d9fcd;
            }
          }
          else {
            if (param_3 == 1) goto LAB_0c21aa18;
            pcStack_288 = (code *)&UNK_0c2d9e25;
          }
        }
        else {
          pcStack_288 = (code *)&UNK_0c2d9fb9;
          if (param_3 != 4) {
            pcStack_288 = (code *)&UNK_0c2d9f41;
          }
        }
      }
      else {
        pcStack_288 = (code *)&UNK_0c2d9f2d;
        if (param_3 != 2) {
          pcStack_288 = (code *)&UNK_0c2d9ec9;
        }
      }
    }
    else {
      if (param_3 != 1) {
        pcVar14 = (code *)&UNK_0c2d9e25;
        pcStack_288 = (code *)&UNK_0c2d9e25;
        goto LAB_0c21a58a;
      }
LAB_0c21aa18:
      if (0xc < uVar5 - 2) {
        if (param_2 < 2) {
          return;
        }
        pcVar14 = (code *)&UNK_0c2d9e25;
        pcStack_288 = (code *)&UNK_0c2d9eb5;
        goto LAB_0c21a59a;
      }
      pcStack_288 = (code *)&UNK_0c2d9eb5;
    }
    if ((1 << uVar5 & 0x4444U) == 0) {
      if ((1 << uVar5 & 0x1010U) == 0) {
        if (uVar5 == 8) {
          pcVar14 = (code *)&UNK_0c2d9fcd;
        }
        else {
          pcVar14 = (code *)&UNK_0c2d9e25;
        }
      }
      else {
        pcVar14 = (code *)&UNK_0c2d9f41;
      }
    }
    else {
      pcVar14 = (code *)&UNK_0c2d9ec9;
    }
  }
LAB_0c21a58a:
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
LAB_0c21a59a:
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
LAB_0c21a878:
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
              goto joined_r0x0c21a764;
            }
          }
          else {
            iVar2 = (*param_4)();
            if (iVar2 < 1) {
              iVar2 = (*param_4)(iVar8,iVar3,param_5);
joined_r0x0c21a764:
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
LAB_0c21a672:
            uStack_28c = uStack_28c + 1;
          }
          while (uVar9 = uVar9 + iVar1, uVar13 < uVar9) {
            while( true ) {
              iVar12 = (*param_4)(param_1,uVar9,param_5);
              if (0 < iVar12) {
                (*pcStack_288)(uVar13,uVar9,param_3);
                goto LAB_0c21a672;
              }
              if (iVar12 != 0) break;
              uVar11 = uVar11 + iVar1;
              uVar10 = uVar9 + iVar1;
              (*pcStack_288)(uVar11,uVar9,param_3);
              uVar5 = uVar5 - 1;
              uVar9 = uVar10;
              if (uVar10 <= uVar13) goto LAB_0c21a6ac;
            }
          }
LAB_0c21a6ac:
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
          if (uStack_28c < 7) goto LAB_0c21a878;
          uStack_2a0 = uStack_2a0 + 1;
          if (uStack_2a0 == 0x33) break;
          uStack_2a8 = param_1 + param_3;
        } while( true );
      }
      uVar5 = (param_3 | param_1) & 0xf;
      if (uVar5 == 0) {
        pcStack_290 = (code *)&UNK_0c2da011;
        if (param_3 == 0x10) {
          pcStack_290 = (code *)&UNK_0c2da055;
        }
LAB_0c21a7c2:
        uVar9 = param_3 * (uStack_28c >> 1);
        uStack_28c = param_3 * uStack_28c;
        uVar5 = uStack_28c - param_3;
        uVar11 = uVar5;
        if (uVar9 != 0) goto LAB_0c21a7da;
      }
      else {
        if (uVar5 - 2 < 0xd) {
          if ((1 << uVar5 & 0x4444U) == 0) {
            if ((1 << uVar5 & 0x1010U) == 0) {
              if (uVar5 != 8) goto LAB_0c21a9c6;
              pcStack_290 = (code *)&UNK_0c2d9ff5;
              if (param_3 != 8) {
                pcStack_290 = (code *)&UNK_0c2d9fcd;
              }
            }
            else {
              pcStack_290 = (code *)&UNK_0c2d9fb9;
              if (param_3 != 4) {
                pcStack_290 = (code *)&UNK_0c2d9f41;
              }
            }
          }
          else {
            if (param_3 == 2) {
              uVar9 = uStack_28c & 0xfffffffe;
              uStack_28c = uStack_28c * 2;
              pcStack_290 = (code *)&UNK_0c2d9f2d;
              uVar5 = uStack_28c - 2;
              goto LAB_0c21a7da;
            }
            pcStack_290 = (code *)&UNK_0c2d9ec9;
          }
          goto LAB_0c21a7c2;
        }
LAB_0c21a9c6:
        if (param_3 != 1) {
          pcStack_290 = (code *)&UNK_0c2d9e25;
          goto LAB_0c21a7c2;
        }
        pcStack_290 = (code *)&UNK_0c2d9eb5;
        uVar9 = uStack_28c >> 1;
        uVar5 = uStack_28c - 1;
LAB_0c21a7da:
        uVar9 = uVar9 - param_3;
        uVar13 = param_3 + uVar9 * 2;
        uVar11 = uVar13;
        uVar6 = uVar9;
joined_r0x0c21a7f0:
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
          goto joined_r0x0c21a7f0;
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


