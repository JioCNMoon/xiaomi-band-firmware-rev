// FUN_0c894fec @ 0xc894fec  (thumb)

void FUN_0c894fec(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_2c;
  uint uStack_28;
  
  uVar13 = *(byte *)(param_1 + 0xad) & 1;
  if ((*(byte *)(param_1 + 0xad) & 1) == 0) {
    iVar4 = *(int *)(param_1 + 0x90);
    if (iVar4 != 0) {
      uVar8 = uVar13;
      if (-1 < (int)param_2) {
        if (iVar4 <= (int)param_2) {
          param_2 = iVar4 - 1;
        }
        uVar13 = param_2 << 2;
        uVar8 = param_2;
      }
      uVar7 = (uint)*(byte *)(param_1 + 0x95);
      iVar9 = *(int *)(param_1 + 0xa4);
      if (iVar4 <= *(int *)(param_1 + 0xa4)) {
        iVar9 = iVar4;
      }
      uVar12 = uVar8 - (iVar9 >> 1);
      *(int *)(param_1 + 0x98) = iVar9;
      iVar14 = uVar12 + iVar9;
      if ((int)(uVar7 << 0x1f) < 0) {
        if ((int)uVar12 < 0) {
          uVar12 = 0;
          iVar14 = iVar9;
        }
        else if (iVar4 < iVar14) {
          uVar12 = iVar4 - iVar9;
          iVar14 = iVar4;
        }
      }
      if ((int)uVar12 <= iVar14 + -1) {
        iVar4 = 0;
        uStack_2c = uVar13;
        do {
          uVar11 = uVar12;
          if ((int)(uVar7 << 0x1e) < 0) {
            iVar9 = *(int *)(param_1 + 0x90);
            if ((int)uVar12 < 0) {
              uVar11 = uVar12 + iVar9;
              if ((int)uVar11 < 0) goto LAB_0c8950ba;
            }
            else if (iVar9 <= (int)uVar12) {
              uVar11 = uVar12 - iVar9;
              goto LAB_0c8950b6;
            }
LAB_0c895070:
            iVar9 = func_0x0c595fc8(0x2cdfad60,param_1);
            func_0x0c596460();
            piVar5 = *(int **)(*(int *)(param_1 + 0x88) + uVar11 * 4);
            if ((piVar5 != (int *)0x0) && (iVar9 != 0)) {
              piVar5[0xc] = iVar9;
              *(int **)(iVar9 + 0x34) = piVar5;
              if (*piVar5 != 0) {
                FUN_0c89015c(piVar5,iVar9);
              }
            }
            uVar13 = uStack_2c;
            if (uVar8 == uVar11) {
              iVar4 = iVar9;
            }
          }
          else {
            if (-1 < (int)uVar12) {
              iVar9 = *(int *)(param_1 + 0x90);
LAB_0c8950b6:
              if ((int)uVar11 < iVar9) goto LAB_0c895070;
            }
LAB_0c8950ba:
            uStack_38 = 0x2ccc22f8;
            uStack_34 = uVar11;
            func_0x0c596c78(2,0x2ccc21c8,0x492,0x2cdfab2c);
            uVar13 = uStack_2c;
          }
          uStack_2c = uVar13;
          if (uVar12 + 1 == iVar14) goto LAB_0c8950d4;
          uVar12 = uVar12 + 1;
          uVar7 = (uint)*(byte *)(param_1 + 0x95);
        } while( true );
      }
      goto LAB_0c89513e;
    }
  }
  else {
    uStack_38 = 0x2ccc22d8;
    func_0x0c596c78(2,0x2ccc21c8,0x45d,0x2cdfab2c);
  }
  return;
LAB_0c8950d4:
  if (iVar4 != 0) {
    *(int *)(param_1 + 0x80) = iVar4;
    uVar6 = func_0x0c595e18(param_1);
    if (*(char *)(param_1 + 0x97) == '\0') {
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(iVar4,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    }
    else {
      if (*(char *)(param_1 + 0x94) == '\0') {
        bVar1 = *(byte *)(param_1 + 0x95);
        if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
          func_0x0c596078(param_1,0xf);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
          func_0x0c5960e0(iVar4,bVar1 & 2);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
          func_0x0c596078(param_1,uVar6);
          goto LAB_0c89513e;
        }
      }
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(iVar4,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    }
  }
LAB_0c89513e:
  *(uint *)(param_1 + 0x84) = uVar8;
  FUN_0c88fb88(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar13),1);
  iVar4 = *(int *)(param_1 + 0x84);
  if ((((iVar4 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
     ((iVar4 != *(int *)(param_1 + 0xcc) &&
      (iVar9 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4), iVar9 != 0)))) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar9 + 0x24));
    *(int *)(param_1 + 0xcc) = iVar4;
  }
  FUN_0c890aac(param_1);
  uVar13 = *(byte *)(param_1 + 0xad) | 1;
  *(char *)(param_1 + 0xad) = (char)uVar13;
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar4 = func_0x0c596de8();
  }
  else {
    iVar4 = func_0x0c596fa0(param_1);
  }
  FUN_0c89e7dc(param_1,iVar4,iVar4 * *(int *)(param_1 + 0x90));
  iVar9 = *(int *)(param_1 + 0x80);
  uStack_28 = uVar13;
  iVar4 = func_0x0c596478();
  if (iVar4 == 0) {
    iVar14 = 0;
  }
  else {
    iVar10 = 0;
    iVar14 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar10);
      iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
      iVar10 = iVar10 + 1;
      if (iVar3 != 0) {
        if (iVar9 == iVar2) break;
        iVar14 = iVar14 + 1;
      }
    } while (iVar4 != iVar10);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
    FUN_0c890738(param_1);
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar4 = func_0x0c596de8(param_1);
    iVar10 = *(int *)(param_1 + 0x84);
    iVar9 = func_0x0c595f78(param_1);
    iVar9 = iVar9 + iVar10 * iVar4;
  }
  else {
    if (*(char *)(param_1 + 0x94) != '\x01') {
      return;
    }
    iVar4 = func_0x0c596fa0(param_1);
    iVar10 = *(int *)(param_1 + 0x84);
    iVar9 = func_0x0c597318(param_1);
    iVar9 = iVar9 + iVar10 * iVar4;
  }
  uVar13 = iVar9 - iVar14 * iVar4;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if ((int)uVar13 < 0) {
      uVar13 = iVar4 * *(int *)(param_1 + 0x90) + uVar13;
    }
    else {
      uVar8 = iVar4 * (*(int *)(param_1 + 0x90) + -1);
      if (uVar8 < uVar13) {
        uVar13 = uVar13 - (uVar8 + iVar4);
      }
    }
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1f)) {
    return;
  }
  *(uint *)(param_1 + 0x4c) = uVar13;
  if (*(char *)(param_1 + 0x3c) == '\x02') {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
    func_0x0c5966b0(param_1,&UNK_0c89d7ad);
    uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
    uVar13 = uStack_90 & 0xff;
    func_0x0c595d30(&uStack_90);
    fStack_68 = (float)uVar13;
    uStack_5c = 100;
    uStack_64 = 0xcf000000;
    uStack_60 = 0x437f0000;
    puStack_8c = &UNK_0c89d7ad;
    uStack_70 = 0x1c05e5c1;
    uStack_90 = param_1;
    func_0x0c597680(&uStack_90);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(param_1 + 0x44));
    }
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


