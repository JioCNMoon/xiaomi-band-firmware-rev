//  @ 0xc459d44  (thumb)

undefined8 FUN_0c459d44(uint *param_1,code *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined1 auStack_54 [32];
  uint uStack_34;
  
  *param_3 = 0;
  uStack_80 = *param_1;
  uStack_7c = param_1[1];
  uStack_78 = param_1[2];
  uStack_74 = param_1[3];
  uStack_70 = param_1[4];
  uStack_6c = param_1[5];
  uStack_68 = param_1[6];
  uStack_64 = param_1[7];
  uStack_60 = param_1[8];
  uStack_5c = param_1[9];
  uStack_58 = param_1[10];
  if ((((param_4 == 0) || (iVar1 = func_0x0c069c34(&uStack_7c,&uStack_80,0x3c), iVar1 == 0)) &&
      (iVar1 = func_0x0c069c34(&uStack_78,&uStack_7c,0x3c), iVar1 == 0)) &&
     (iVar1 = func_0x0c069c34(&uStack_74,&uStack_78,0x18), iVar1 == 0)) {
    uStack_94 = uStack_6c;
    iVar1 = func_0x0c069c34(&uStack_94,&uStack_70,0xc);
    if ((iVar1 == 0) && (iVar1 = func_0x0c068e88(&uStack_94,0x76c), iVar1 == 0)) {
      while (uVar2 = uStack_74, (int)uStack_74 < 1) {
        iVar1 = func_0x0c068e88(&uStack_94,0xffffffff);
        if (iVar1 != 0) goto LAB_0c459d80;
        uVar11 = uStack_94;
        if (1 < (int)uStack_70) {
          uVar11 = uStack_94 + 1;
        }
        uVar6 = 0;
        if ((uVar11 & 3) == 0) {
          if (uVar11 == ((int)uVar11 / 100) * 100) {
            uVar6 = (uint)((int)uVar11 % 400 == 0);
          }
          else {
            uVar6 = 1;
          }
        }
        uStack_74 = *(int *)(uVar6 * 4 + 0x2c5e5504) + uVar2;
      }
      do {
        if ((int)uStack_74 < 0x16f) goto LAB_0c459dfe;
        uVar2 = uStack_94;
        if (1 < (int)uStack_70) {
          uVar2 = uStack_94 + 1;
        }
        if ((uVar2 & 3) == 0) {
          if ((int)uVar2 % 100 == 0) {
            uVar2 = (uint)((int)uVar2 % 400 == 0);
          }
          else {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 0;
        }
        uStack_74 = uStack_74 - *(int *)(uVar2 * 4 + 0x2c5e5504);
        iVar1 = func_0x0c068e88(&uStack_94,1);
      } while (iVar1 == 0);
    }
  }
LAB_0c459d80:
  uStack_88 = 0xffffffff;
  iStack_84 = -1;
LAB_0c459d88:
  return CONCAT44(iStack_84,uStack_88);
LAB_0c459dfe:
  do {
    bVar14 = false;
    uVar2 = uStack_70;
    uVar11 = uStack_74;
    do {
      if ((uStack_94 & 3) == 0) {
        if ((int)uStack_94 % 100 == 0) {
          uVar6 = (uint)((int)uStack_94 % 400 == 0);
        }
        else {
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 0;
      }
      iVar1 = *(int *)((uVar6 * 0xc + uVar2) * 4 + 0x2c5e5408);
      if ((int)uVar11 <= iVar1) {
        if (bVar14) {
          uStack_74 = uVar11;
          uStack_70 = uVar2;
        }
        iVar1 = func_0x0c068e88(&uStack_94,0xfffff894);
        if (iVar1 != 0) goto LAB_0c459d80;
        uStack_6c = uStack_94;
        uVar2 = 0;
        if (0x3b < uStack_80) {
          if ((int)uStack_94 < 0x46) {
            iVar1 = func_0x0c068e88(&uStack_80,0xffffffc5);
            uVar2 = uStack_80;
            if (iVar1 != 0) goto LAB_0c459d80;
            uStack_80 = 0x3b;
          }
          else {
            uVar2 = uStack_80;
            uStack_80 = 0;
          }
        }
        uVar11 = 0;
        uVar6 = 0xffffffff;
        iVar1 = -0x80000000;
        iVar13 = 0x7fffffff;
        goto LAB_0c459f44;
      }
      uVar2 = uVar2 + 1;
      bVar14 = true;
      uVar11 = uVar11 - iVar1;
    } while ((int)uVar2 < 0xc);
    uStack_70 = 0;
    uStack_74 = uVar11;
    iVar1 = func_0x0c068e88(&uStack_94);
  } while (iVar1 == 0);
  goto LAB_0c459d80;
LAB_0c459f44:
  iVar7 = iVar1 + (uint)CARRY4(-(iVar1 >> 0x1f),uVar11);
  iVar3 = iVar13 + (uint)CARRY4(-(iVar13 >> 0x1f),uVar6);
  uVar5 = -(iVar1 >> 0x1f) + uVar11 >> 1 | iVar7 * -0x80000000;
  uVar8 = -(iVar13 >> 0x1f) + uVar6 >> 1 | iVar3 * -0x80000000;
  uVar9 = uVar5 + uVar8;
  iVar3 = (iVar3 >> 1) + (iVar7 >> 1) + (uint)CARRY4(uVar5,uVar8);
  uStack_88 = uVar11;
  iStack_84 = iVar1;
  if (((int)((iVar3 - iVar1) - (uint)(uVar9 < uVar11)) < 0 ==
       (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar9 < uVar11)))) &&
     (uStack_88 = uVar9, iStack_84 = iVar3,
     (int)((iVar13 - iVar3) - (uint)(uVar6 < uVar9)) < 0 !=
     (SBORROW4(iVar13,iVar3) != SBORROW4(iVar13 - iVar3,(uint)(uVar6 < uVar9))))) {
    uStack_88 = uVar6;
    iStack_84 = iVar13;
  }
  iVar3 = (*param_2)(&uStack_88,0,auStack_54);
  if (iVar3 == 0) {
    if (iStack_84 < (int)(uint)(uStack_88 == 0)) {
      iVar3 = -1;
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = func_0x0c069c58(auStack_54,&uStack_80);
    uVar5 = uStack_60;
    if (iVar3 == 0) {
      if (((int)uStack_60 < 0) || (uStack_60 == uStack_34)) goto LAB_0c45a100;
      if (param_2 == (code *)&UNK_0c0ebb41) {
        piVar10 = (int *)0x200b78b4;
      }
      else {
        piVar10 = (int *)0x200b78b0;
      }
      iVar1 = *piVar10;
      if (iVar1 != 0) {
        iVar13 = *(int *)(iVar1 + 8);
        iVar3 = iVar13 * 0x14 + iVar1;
        while (iVar13 = iVar13 + -1, -1 < iVar13) {
          if (uVar5 == *(uint *)(iVar3 + 0xd0c)) {
            iVar7 = *(int *)(iVar1 + 8);
            iVar12 = iVar7 * 0x14 + iVar1;
            while (iVar7 = iVar7 + -1, -1 < iVar7) {
              if (uVar5 != *(uint *)(iVar12 + 0xd0c)) {
                uVar11 = *(uint *)(iVar12 + 0xd08);
                uVar6 = *(uint *)(iVar3 + 0xd08);
                uStack_90 = (uVar11 + uStack_88) - uVar6;
                iStack_8c = ((iStack_84 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uStack_88)) -
                            ((int)uVar6 >> 0x1f)) - (uint)(uVar11 + uStack_88 < uVar6);
                iVar4 = (*param_2)(&uStack_90,0,auStack_54);
                if (((iVar4 != 0) && (iVar4 = func_0x0c069c58(auStack_54,&uStack_80), iVar4 == 0))
                   && (uVar5 == uStack_34)) {
                  uStack_88 = uStack_90;
                  iStack_84 = iStack_8c;
                  goto LAB_0c45a100;
                }
              }
              iVar12 = iVar12 + -0x14;
            }
          }
          iVar3 = iVar3 + -0x14;
        }
      }
      goto LAB_0c459d80;
    }
  }
  if (iVar1 == iStack_84 && uVar11 == uStack_88) {
    if (iStack_84 == 0x7fffffff && uStack_88 == 0xffffffff) goto LAB_0c459d80;
    bVar14 = 0xfffffffe < uStack_88;
    uStack_88 = uStack_88 + 1;
    iStack_84 = iStack_84 + (uint)bVar14;
    uVar5 = uVar11 + 1;
    iVar7 = iVar1 + (uint)(0xfffffffe < uVar11);
  }
  else {
    uVar5 = uVar11;
    iVar7 = iVar1;
    if (iVar13 == iStack_84 && uVar6 == uStack_88) {
      if (iStack_84 == -0x80000000 && uStack_88 == 0) goto LAB_0c459d80;
      bVar14 = uStack_88 != 0;
      uStack_88 = uStack_88 - 1;
      iStack_84 = iStack_84 + -1 + (uint)bVar14;
      bVar14 = uVar6 == 0;
      uVar6 = uVar6 - 1;
      iVar13 = iVar13 - (uint)bVar14;
    }
  }
  if ((int)((iVar13 - iVar7) - (uint)(uVar6 < uVar5)) < 0 !=
      (SBORROW4(iVar13,iVar7) != SBORROW4(iVar13 - iVar7,(uint)(uVar6 < uVar5)))) goto LAB_0c459d80;
  uVar11 = uStack_88;
  iVar1 = iStack_84;
  if (0 < iVar3) {
    uVar11 = uVar5;
    uVar6 = uStack_88;
    iVar1 = iVar7;
    iVar13 = iStack_84;
  }
  goto LAB_0c459f44;
LAB_0c45a100:
  uStack_90 = uVar2 + uStack_88;
  iStack_8c = iStack_84 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uStack_88);
  if ((uint)((int)((iStack_8c - iStack_84) - (uint)(uStack_90 < uStack_88)) < 0 !=
            (SBORROW4(iStack_8c,iStack_84) !=
            SBORROW4(iStack_8c - iStack_84,(uint)(uStack_90 < uStack_88)))) == -((int)uVar2 >> 0x1f)
     ) {
    uStack_88 = uStack_90;
    iStack_84 = iStack_8c;
    iVar1 = (*param_2)(&uStack_88,0,param_1);
    if (iVar1 != 0) {
      *param_3 = 1;
    }
    goto LAB_0c459d88;
  }
  goto LAB_0c459d80;
}


