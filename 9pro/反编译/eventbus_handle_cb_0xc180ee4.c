// eventbus_handle_cb @ 0xc180ee4  (thumb)

void eventbus_handle_cb(uint param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int iStack_2a0;
  uint uStack_29c;
  uint uStack_290;
  int iStack_28c;
  uint *puStack_288;
  uint uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  uint auStack_274 [148];
  
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  pcVar1 = (code *)FUN_0c17fd0c(param_1,param_3);
  pcVar2 = (code *)FUN_0c17fd0c(param_1,param_3 | 0x80);
  uStack_278 = 0;
  puStack_288 = auStack_274;
  uStack_280 = param_1;
  uStack_27c = param_2;
LAB_0c180f28:
  uVar6 = puStack_288[-3];
  uVar7 = puStack_288[-2];
  uStack_29c = puStack_288[-1];
  puStack_288 = puStack_288 + -3;
LAB_0c180f3a:
  if (6 < uVar7) {
    uStack_29c = uStack_29c + 1;
    if ((int)uStack_29c < 0x33) {
      iVar10 = param_3 * (uVar7 >> 2);
      uVar8 = uVar6 + iVar10 * 2;
      uVar13 = uVar6 + iVar10;
      iVar4 = (*param_4)(uVar13,uVar8,param_5);
      uVar11 = iVar10 + uVar8;
      if (iVar4 < 0) {
        iVar4 = (*param_4)();
        cVar14 = '\x01';
        if (-1 < iVar4) {
          iVar4 = (*param_4)(uVar13,uVar11,param_5);
          uVar8 = uVar11 & iVar4 >> 0x20;
          if (cVar14 == '\0') {
            uVar8 = uVar13;
          }
        }
      }
      else {
        iVar4 = (*param_4)(uVar8,uVar11,param_5);
        cVar14 = '\x01';
        if (iVar4 < 1) {
          iVar4 = (*param_4)(uVar13,uVar11,param_5);
          uVar8 = uVar13 & iVar4 >> 0x20;
          if (cVar14 == '\0') {
            uVar8 = uVar11;
          }
        }
      }
      (*pcVar1)(uVar6,uVar8,param_3);
      iStack_28c = uVar6 + param_3;
      uVar13 = param_3 * uVar7 + uVar6;
      iVar4 = 1;
      iStack_2a0 = 2;
      uVar11 = uVar13;
      uVar8 = uVar6;
      uStack_290 = uVar13;
      do {
        uVar8 = uVar8 + param_3;
        if (uVar8 < uVar11) {
          iVar10 = (*param_4)(uVar6,uVar8,param_5);
          if (iVar10 < 0) goto LAB_0c1810ba;
          if (iVar10 == 0) {
            (*pcVar1)(iStack_28c,uVar8,param_3);
            iVar4 = iVar4 + 1;
            iStack_28c = iStack_28c + param_3;
          }
        }
        else {
LAB_0c1810ba:
          while( true ) {
            uVar11 = uVar11 + -param_3;
            if (uVar11 <= uVar8) {
              uVar12 = (iStack_2a0 + -1) - iVar4;
              uVar11 = iStack_28c - uVar6;
              if (uVar8 - iStack_28c <= iStack_28c - uVar6) {
                uVar11 = uVar8 - iStack_28c;
              }
              (*pcVar2)(uVar6,uVar8 - uVar11);
              uVar5 = uStack_290 - uVar8;
              uVar11 = uVar13 - uStack_290;
              if (uVar5 <= uVar13 - uStack_290) {
                uVar11 = uVar5;
              }
              (*pcVar2)(uVar8,uVar13 - uVar11);
              uVar9 = uVar7 - (iStack_2a0 + -1);
              uVar8 = uVar6;
              uVar7 = uVar9;
              uVar11 = uVar13 - uVar5;
              if (uVar12 <= uVar9) {
                uVar8 = uVar13 - uVar5;
                uVar7 = uVar12;
                uVar12 = uVar9;
                uVar11 = uVar6;
              }
              uVar6 = uVar11;
              *puStack_288 = uVar8;
              puStack_288[1] = uVar12;
              puStack_288[2] = uStack_29c;
              puStack_288 = puStack_288 + 3;
              goto LAB_0c180f3a;
            }
            iVar10 = (*param_4)(uVar6,uVar11,param_5);
            if (0 < iVar10) break;
            if (iVar10 == 0) {
              uStack_290 = uStack_290 + -param_3;
              uVar7 = uVar7 - 1;
              (*pcVar1)(uStack_290,uVar11,param_3);
            }
          }
          (*pcVar1)(uVar8,uVar11,param_3);
        }
        iStack_2a0 = iStack_2a0 + 1;
      } while( true );
    }
    pcVar3 = (code *)FUN_0c17fd0c(uVar6,param_3);
    uVar8 = param_3 * uVar7;
    uVar7 = param_3 * (uVar7 >> 1);
    goto LAB_0c180f60;
  }
  goto LAB_0c180f6c;
LAB_0c180f60:
  if (uVar7 != 0) {
    uVar7 = uVar7 - param_3;
    uVar11 = uVar7;
    while (uVar13 = param_3 + uVar11 * 2, uVar13 <= uVar8 && uVar8 - uVar13 != 0) {
      if (uVar13 < uVar8 - param_3) {
        iVar4 = (*param_4)(uVar6 + uVar13,uVar6 + param_3 + uVar13,param_5);
        if (iVar4 < 1) {
          uVar13 = param_3 + uVar13;
        }
      }
      iVar4 = (*param_4)(uVar11 + uVar6,uVar6 + uVar13,param_5);
      if (0 < iVar4) break;
      (*pcVar3)(uVar11 + uVar6,uVar6 + uVar13,param_3);
      uVar11 = uVar13;
    }
    goto LAB_0c180f60;
  }
  uVar8 = uVar8 - param_3;
LAB_0c180f68:
  uVar7 = uVar8;
  if (uVar7 != 0) {
    (*pcVar3)(uVar6,uVar6 + uVar7,param_3);
    uVar8 = uVar7 - param_3;
    uVar11 = 0;
    while (uVar13 = param_3 + uVar11 * 2, uVar13 < uVar7) {
      if (uVar13 < uVar8) {
        iVar4 = (*param_4)(uVar6 + uVar13,uVar6 + param_3 + uVar13,param_5);
        if (iVar4 < 1) {
          uVar13 = param_3 + uVar13;
        }
      }
      iVar4 = (*param_4)(uVar11 + uVar6,uVar6 + uVar13,param_5);
      if (0 < iVar4) break;
      (*pcVar3)(uVar11 + uVar6,uVar6 + uVar13,param_3);
      uVar11 = uVar13;
    }
    goto LAB_0c180f68;
  }
LAB_0c180f6c:
  uVar8 = uVar6;
LAB_0c180f74:
  uVar8 = uVar8 + param_3;
  uVar11 = uVar8;
  if (uVar8 < param_3 * uVar7 + uVar6) {
    while (uVar6 < uVar11) {
      uVar13 = uVar11 - param_3;
      iVar4 = (*param_4)(uVar13,uVar11,param_5);
      if (iVar4 < 1) break;
      (*pcVar1)(uVar11,uVar13,param_3);
      uVar11 = uVar13;
    }
    goto LAB_0c180f74;
  }
  if (puStack_288 <= &uStack_280) {
    return;
  }
  goto LAB_0c180f28;
}


