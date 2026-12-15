// FUN_0c496b6c @ 0xc496b6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c495fd8) */
/* WARNING: Removing unreachable block (ram,0x0c495fe2) */
/* WARNING: Removing unreachable block (ram,0x0c495fe6) */
/* WARNING: Removing unreachable block (ram,0x0c495fec) */
/* WARNING: Removing unreachable block (ram,0x0c49602a) */

void FUN_0c496b6c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = func_0x0c596998();
  iVar3 = func_0x0c597408(param_1);
  iVar4 = func_0x0c5976f0(param_1);
  if (*(int *)(iVar3 + 0xac) != iVar4) {
    return;
  }
  if (0x2a < uVar2) {
    if (uVar2 != 0x44) {
      return;
    }
    iVar3 = func_0x0c596908(param_1);
    *(undefined1 *)(iVar3 + 4) = 1;
    return;
  }
  if (uVar2 == 0) {
    return;
  }
  switch(uVar2) {
  case 1:
    if ((*(char *)(iVar3 + 0x119) != '\0') && (*(char *)(iVar3 + 0x121) != '\0')) {
      func_0x0c595ea0(*(undefined4 *)(iVar3 + 0xb0));
    }
    FUN_0c495e3c(iVar3);
    if ((*(char *)(iVar3 + 0x160) == '\0') && (iVar4 = func_0x0c597770(), iVar4 != 0)) {
      func_0x0c5968d0(iVar4,&uStack_20);
      uVar8 = func_0x0c596bc8();
      *(undefined4 *)(iVar3 + 0x16c) = uVar8;
      *(undefined1 *)(iVar3 + 0x160) = 1;
      *(uint *)(iVar3 + 0x164) = uStack_20;
      *(undefined4 *)(iVar3 + 0x168) = uStack_1c;
    }
    break;
  case 8:
  case 0xd:
    FUN_0c496348(iVar3,param_1);
    if ((*(char *)(iVar3 + 0x119) != '\0') && (*(char *)(iVar3 + 0x121) != '\0')) {
      func_0x0c596148(*(undefined4 *)(iVar3 + 0xb0));
    }
    if (*(char *)(iVar3 + 0x160) == '\0') {
      return;
    }
    iVar4 = *(int *)(iVar3 + 0x164);
    iVar1 = *(int *)(iVar3 + 0x168);
    *(undefined1 *)(iVar3 + 0x160) = 0;
    if (*(char *)(iVar3 + 0x121) == '\0') {
      return;
    }
    iVar9 = func_0x0c597770();
    if (iVar9 == 0) {
      return;
    }
    func_0x0c5968d0(iVar9,&iStack_30);
    uVar10 = iStack_2c - iVar1;
    uVar5 = iStack_30 - iVar4;
    iVar1 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
    iVar4 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
    if (*(char *)(iVar3 + 0x120) == '\0') {
      if (5 < iVar1 - iVar4) goto LAB_0c496a4a;
      iVar7 = *(int *)(iVar3 + 0x150);
    }
    else {
      if (5 < iVar4 - iVar1) goto LAB_0c496a4a;
      iVar7 = *(int *)(iVar3 + 0x154);
      iVar4 = iVar1;
      uVar5 = uVar10;
    }
    uVar10 = func_0x0c596b50(*(undefined4 *)(iVar3 + 0x16c));
    if ((uVar10 < 300) && (iVar4 < iVar7 / 2)) {
      if (uVar2 != 0xd) {
        if (iVar4 < 6) {
          if (uVar2 != 8) {
            return;
          }
LAB_0c496a4a:
          FUN_0c4963ac(iVar3,1);
          return;
        }
LAB_0c496ae8:
        iVar4 = FUN_0c495cfc(iVar3);
        if ((int)uVar5 < 1) {
          iVar1 = 1;
        }
        else {
          iVar1 = -1;
        }
        uVar5 = *(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc);
        iVar9 = (int)uVar5 >> 2;
        iVar1 = iVar1 + iVar4;
        if ((*(char *)(iVar3 + 0x11b) == '\0') || (uVar5 < 9)) {
          if ((iVar1 < 0) || (iVar9 <= iVar1)) {
            FUN_0c4963ac(iVar3,1);
            goto LAB_0c496aa0;
          }
          FUN_0c4966d8(iVar3,iVar1,1);
          FUN_0c4968e0(iVar3,iVar1);
        }
        else {
          iVar4 = (iVar1 + iVar9) - iVar9 * ((iVar1 + iVar9) / iVar9);
          FUN_0c4966d8(iVar3,iVar4,1);
          FUN_0c4968e0(iVar3,iVar4);
        }
        *(undefined1 *)(iVar3 + 0xe4) = 1;
        if (uVar2 != 0xd) {
          return;
        }
        goto LAB_0c496aaa;
      }
      *(int *)(iVar3 + 0x164) = iStack_30;
      *(int *)(iVar3 + 0x168) = iStack_2c;
      if (5 < iVar4) goto LAB_0c496ae8;
    }
    else {
      func_0x0c5973f8(iVar9,&puStack_28);
      if (*(char *)(iVar3 + 0x120) == '\0') {
        fVar12 = 0.0;
        fVar11 = (float)(longlong)((int)puStack_28 << 1);
      }
      else {
        fVar11 = 0.0;
        fVar12 = (float)(longlong)(iStack_24 << 1);
      }
      *(float *)(iVar3 + 0x170) = fVar11;
      *(float *)(iVar3 + 0x174) = fVar12;
      if (5 < iVar4) {
        func_0x0c596148(*(undefined4 *)(iVar3 + 0xb4));
      }
LAB_0c496aa0:
      if (uVar2 != 0xd) {
        return;
      }
    }
    if (*(char *)(iVar3 + 0xe4) == '\0') {
      uVar8 = FUN_0c495cfc(iVar3);
      FUN_0c4968e0(iVar3,uVar8);
    }
LAB_0c496aaa:
    *(undefined1 *)(iVar3 + 0xe4) = 0;
    FUN_0c43b8e4(iVar3);
    return;
  case 9:
    FUN_0c496348(iVar3,param_1);
    if ((*(char *)(iVar3 + 0x160) == '\0') && (iVar4 = func_0x0c597770(), iVar4 != 0)) {
      func_0x0c5968d0(iVar4,&uStack_20);
      uVar8 = func_0x0c596bc8();
      *(undefined4 *)(iVar3 + 0x16c) = uVar8;
      *(undefined1 *)(iVar3 + 0x160) = 1;
      *(uint *)(iVar3 + 0x164) = uStack_20;
      *(undefined4 *)(iVar3 + 0x168) = uStack_1c;
    }
    uStack_34 = FUN_0c495cfc(iVar3);
    uVar2 = *(uint *)(iVar3 + 0x48);
    if (uVar2 == 0) {
      return;
    }
    uVar10 = uVar2 - 1;
    uVar5 = 0xba106fcc;
    if ((uVar2 & uVar10) == 0) {
      uVar5 = uVar10 & 0xba106fcc;
      iVar4 = uVar5 << 2;
    }
    else if (uVar2 < 0xba106fcd) {
      uVar5 = 0xba106fcc - uVar2 * (0xba106fcc / uVar2);
      iVar4 = uVar5 * 4;
    }
    else {
      iVar4 = -0x17be40d0;
    }
    piVar6 = *(int **)(*(int *)(iVar3 + 0x44) + iVar4);
    if (piVar6 == (int *)0x0) {
      return;
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      return;
    }
    if ((uVar2 & uVar10) != 0) {
      do {
        uVar10 = piVar6[1];
        if (uVar10 == 0xba106fcc) {
          if (piVar6[3] == 1 && piVar6[2] == 0) {
LAB_0c49687a:
            puStack_28 = &uStack_34;
            iStack_30 = 0;
            iStack_2c = 1;
            iStack_24 = 0;
            (*(code *)piVar6[6])(iVar3,&iStack_30);
            return;
          }
        }
        else {
          if (uVar2 <= uVar10) {
            uVar10 = uVar10 - uVar2 * (uVar10 / uVar2);
          }
          if (uVar5 != uVar10) {
            return;
          }
        }
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      if (piVar6[1] == 0xba106fcc) {
        if (piVar6[3] == 1 && piVar6[2] == 0) goto LAB_0c49687a;
      }
      else if (uVar5 != (uVar10 & piVar6[1])) {
        return;
      }
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) {
        return;
      }
    } while( true );
  case 0xe:
    if ((*(int *)(iVar3 + 0xc0) != *(int *)(iVar3 + 0xbc)) &&
       (FUN_0c496348(iVar3,param_1), *(char *)(iVar3 + 0xe5) == '\0')) {
      if ((*(char *)(iVar3 + 0x11b) != '\0') &&
         (8 < (uint)(*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc)))) {
        FUN_0c496078(iVar3);
      }
      iVar4 = FUN_0c495cfc(iVar3);
      iVar1 = func_0x0c596478(*(undefined4 *)(iVar3 + 0x124));
      if ((iVar4 < iVar1) && (0 < iVar1)) {
        iVar9 = 0;
        do {
          while (uVar8 = func_0x0c597210(*(undefined4 *)(iVar3 + 0x124),iVar9), iVar4 != iVar9) {
            iVar9 = iVar9 + 1;
            func_0x0c595f40();
            if (iVar1 == iVar9) goto code_r0x0c496d88;
          }
          iVar9 = iVar4 + 1;
          func_0x0c596678(uVar8,1);
        } while (iVar1 != iVar9);
      }
code_r0x0c496d88:
      iVar4 = FUN_0c495cfc(iVar3);
      if (iVar4 != *(int *)(iVar3 + 0xe0)) {
        *(float *)(iVar3 + 0x170) = *(float *)(iVar3 + 0x170) * 0.5;
        *(float *)(iVar3 + 0x174) = *(float *)(iVar3 + 0x174) * 0.5;
      }
    }
    break;
  case 0x2a:
    if (*(char *)(iVar3 + 0x160) != '\0') {
      *(undefined4 *)(iVar3 + 0x170) = 0;
      *(undefined4 *)(iVar3 + 0x174) = 0;
      *(undefined4 *)(iVar3 + 0x17c) = 0;
      *(undefined4 *)(iVar3 + 0x180) = 0;
      *(undefined1 *)(iVar3 + 0x160) = 0;
      func_0x0c595ea0(*(undefined4 *)(iVar3 + 0xb4));
      if ((*(char *)(iVar3 + 0x119) != '\0') && (*(char *)(iVar3 + 0x121) != '\0')) {
        func_0x0c596148(*(undefined4 *)(iVar3 + 0xb0));
      }
      if ((*(char *)(iVar3 + 0x11b) != '\0') &&
         (uVar2 = *(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc), 8 < uVar2)) {
        iVar4 = (int)uVar2 >> 2;
        if (iVar4 != 0) {
          if (-1 < iVar4 << 0x1f) {
            iVar4 = iVar4 + -1;
          }
          if (*(char *)(iVar3 + 0x120) == '\0') {
            iVar1 = func_0x0c595f78(*(undefined4 *)(iVar3 + 0xac));
            iVar4 = iVar1 - ((uint)(iVar4 * *(int *)(iVar3 + 0x150) - *(int *)(iVar3 + 0x140)) >> 1)
            ;
          }
          else {
            iVar1 = func_0x0c597318();
            iVar4 = iVar1 - ((uint)(iVar4 * *(int *)(iVar3 + 0x154) - *(int *)(iVar3 + 0x144)) >> 1)
            ;
          }
        }
        if (*(char *)(iVar3 + 0x120) == '\0') {
          iVar1 = ((*(int *)(iVar3 + 0x140) - *(int *)(iVar3 + 0x150)) / 2 - *(int *)(iVar3 + 0x148)
                  ) - iVar4;
          iVar4 = 0;
        }
        else {
          iVar1 = 0;
          iVar4 = ((*(int *)(iVar3 + 0x144) - *(int *)(iVar3 + 0x154)) / 2 - *(int *)(iVar3 + 0x148)
                  ) - iVar4;
        }
FUN_0c495f88:
        if (iVar1 == 0) {
          if (iVar4 == 0) {
            iVar4 = FUN_0c495cfc();
            iVar1 = func_0x0c596478(*(undefined4 *)(iVar3 + 0x124));
            if ((iVar4 < iVar1) && (0 < iVar1)) {
              iVar9 = 0;
              do {
                while (uVar8 = func_0x0c597210(*(undefined4 *)(iVar3 + 0x124),iVar9), iVar4 != iVar9
                      ) {
                  iVar9 = iVar9 + 1;
                  func_0x0c595f40();
                  if (iVar1 == iVar9) goto LAB_0c495dba;
                }
                iVar9 = iVar4 + 1;
                func_0x0c596678(uVar8,1);
              } while (iVar1 != iVar9);
            }
LAB_0c495dba:
            if (*(int *)(iVar3 + 0xe0) != iVar4) {
              FUN_0c495848(iVar3,iVar4);
              *(int *)(iVar3 + 0xe0) = iVar4;
            }
            if (*(char *)(iVar3 + 0x11b) != '\0') {
              return;
            }
            FUN_0c4407a4(iVar3,*(undefined4 *)(iVar3 + 0xac));
            if ((*(char *)(iVar3 + 0x120) == '\0') &&
               ((iVar4 = func_0x0c5960f0(*(undefined4 *)(iVar3 + 0xac)), iVar4 == 0 ||
                (iVar4 = func_0x0c596c40(*(undefined4 *)(iVar3 + 0xac)), iVar4 == 0)))) {
              (*(code *)0x1c029345)(*(undefined4 *)(iVar3 + 0xac),0x100);
              return;
            }
            (*(code *)0x1c029299)(*(undefined4 *)(iVar3 + 0xac),0x100);
            return;
          }
          uVar8 = *(undefined4 *)(iVar3 + 0xac);
        }
        else {
          uVar8 = *(undefined4 *)(iVar3 + 0xac);
          iVar9 = func_0x0c595f78(uVar8);
          FUN_0c495ea0(iVar3,iVar9,iVar1 + iVar9,0xc493d55);
          if (iVar4 == 0) {
            return;
          }
        }
        iVar9 = func_0x0c597318(uVar8);
        iVar1 = func_0x0c597818(*(undefined4 *)(iVar3 + 0xac),0);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
          FUN_0c495d7c(iVar3);
        }
        func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc493d55);
        func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc493cf9);
        func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc496149);
        func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc4961c1);
        func_0x0c595ea0(*(undefined4 *)(iVar3 + 0xb4));
        func_0x0c595d30(&uStack_88);
        uStack_54 = *(uint *)(iVar3 + 0x11c);
        uStack_88 = *(undefined4 *)(iVar3 + 0xac);
        if ((int)uStack_54 < 1) {
          func_0x0c5972f0();
          iVar1 = func_0x0c596590();
          uStack_54 = func_0x0c595b20(iVar1 << 2,0,(iVar4 + iVar9) - iVar9);
          if (399 < uStack_54) {
            uStack_54 = 400;
          }
          if (uStack_54 < 200) {
            uStack_54 = 200;
          }
        }
        fStack_60 = (float)(longlong)iVar9;
        fStack_58 = (float)(longlong)(iVar4 + iVar9);
        uStack_68 = 0x1c05e5c1;
        uStack_78 = 0xc495e2d;
        uStack_84 = 0xc493cf9;
        uStack_5c = 0xcf000000;
        iStack_6c = iVar3;
        func_0x0c597680(&uStack_88);
        return;
      }
      if (*(int *)(iVar3 + 0xc0) != *(int *)(iVar3 + 0xbc)) {
        uVar2 = FUN_0c495cfc(iVar3);
        if ((int)uVar2 < 0) {
          uStack_20 = *(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc) >> 2;
        }
        else {
          uStack_20 = *(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc) >> 2;
          if (uVar2 < uStack_20) {
            iVar9 = *(int *)(*(int *)(iVar3 + 0xbc) + uVar2 * 4);
            if (*(char *)(iVar3 + 0x120) == '\0') {
              iVar1 = func_0x0c595f78();
              iVar1 = (*(int *)(iVar9 + 0x58) - *(int *)(iVar3 + 0x148)) - iVar1;
              iVar4 = 0;
            }
            else {
              iVar4 = func_0x0c597318(*(undefined4 *)(iVar3 + 0xac));
              iVar1 = 0;
              iVar4 = (*(int *)(iVar9 + 0x5c) - *(int *)(iVar3 + 0x148)) - iVar4;
            }
            goto FUN_0c495f88;
          }
        }
        FUN_0c45f594(1,0x2cc1d5c4,0x2cc1d58c);
      }
      return;
    }
  }
  return;
}


