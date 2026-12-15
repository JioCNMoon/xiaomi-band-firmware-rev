// FUN_0c275fc4 @ 0xc275fc4  (thumb)

uint FUN_0c275fc4(undefined4 *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  uint uStack_3c;
  int iStack_34;
  
  FUN_0c276d18(&piStack_40,param_5,param_6);
  iVar3 = FUN_0c276d3c(&piStack_40,param_3 << 2);
  if (iVar3 == 0) {
    if (param_4 == 0) {
      if (0 < (int)param_3) {
        puVar8 = (uint *)(param_2 + -4);
        uVar4 = 0;
        do {
          puVar8 = puVar8 + 1;
          uVar4 = uVar4 + 1;
          if (0xff < *puVar8) goto LAB_0c276014;
        } while (param_3 != uVar4);
      }
      func_0x0c595e30(piStack_40,param_2,param_3 << 2);
      *param_1 = piStack_40;
      return param_3;
    }
LAB_0c276014:
    FUN_0c275000(&piStack_40,param_2,param_3,param_4 >> 1);
    if (iStack_34 == 0) {
      uVar4 = uStack_3c >> 2;
      if (uVar4 != 0) {
        uVar13 = 0;
        do {
          iVar3 = FUN_0c274a98(piStack_40[uVar13]);
          uVar14 = uVar13;
          if ((iVar3 != 0) && (uVar14 = uVar13 + 1, (int)uVar14 < (int)uVar4)) {
            while( true ) {
              iVar12 = piStack_40[uVar14];
              iVar3 = FUN_0c274a98(iVar12);
              if (iVar3 == 0) break;
              iVar10 = uVar14 - 1;
              if ((int)uVar13 <= iVar10) {
                piVar16 = piStack_40 + uVar14;
                do {
                  iVar11 = piVar16[-1];
                  iVar5 = FUN_0c274a98(iVar11);
                  if (iVar5 <= iVar3) break;
                  iVar10 = iVar10 + -1;
                  *piVar16 = iVar11;
                  piVar16 = piVar16 + -1;
                } while ((int)uVar13 <= iVar10);
              }
              uVar14 = uVar14 + 1;
              piStack_40[iVar10 + 1] = iVar12;
              if (uVar4 == uVar14) goto LAB_0c2760b0;
            }
          }
          uVar13 = uVar14 + 1;
        } while ((int)uVar13 < (int)uVar4);
LAB_0c2760b0:
        if ((uVar4 != 1) && ((param_4 & 1) == 0)) {
          iVar3 = 2;
          uVar13 = 1;
          piStack_4c = piStack_40;
LAB_0c2760d4:
          piStack_4c = piStack_4c + 1;
          iVar10 = *piStack_4c;
          iVar12 = FUN_0c274a98(iVar10);
          iVar5 = uVar13 - 1;
          if (-1 < iVar5) {
            piVar16 = piStack_40 + uVar13;
            do {
              piVar16 = piVar16 + -1;
              iVar11 = FUN_0c274a98(*piVar16);
              if (iVar11 == 0) {
                uVar14 = piStack_40[iVar5];
                if (uVar14 - 0x1100 < 0x13) {
                  if (iVar10 - 0x1161U < 0x15) {
                    iVar12 = uVar14 * 0x24c + iVar10 * 0x1c + -0x28469c;
                    goto LAB_0c2761ca;
                  }
                }
                else if (((uVar14 - 0xac00 < 0x2ba4) &&
                         (((uVar14 - 0xac00) * -0x49249249 >> 2 | uVar14 * -0x40000000) < 0x924924a)
                         ) && (iVar10 - 0x11a7U < 0x1c)) {
                  piStack_40[iVar5] = (iVar10 - 0x11a7U) + uVar14;
                  goto joined_r0x0c2761d8;
                }
                uVar15 = 0x24b2;
                iVar17 = 0x3b0;
                iVar9 = 0x3b0;
                uVar7 = 0x92;
                uVar6 = 0x7aea044;
                iVar11 = 0;
                goto LAB_0c276176;
              }
              iVar5 = iVar5 + -1;
            } while ((iVar11 < iVar12) && (iVar12 = 0x100, iVar5 != -1));
          }
          goto LAB_0c27620e;
        }
      }
      goto LAB_0c2761fa;
    }
  }
  piStack_40 = (int *)0x0;
  uVar4 = 0xffffffff;
LAB_0c2761fa:
  *param_1 = piStack_40;
  return uVar4;
LAB_0c276176:
  iVar12 = (uVar15 & 0x3f) + (uVar6 >> 0xe);
  if ((uVar6 & 0x7e) == 0) {
    uStack_48 = (uint)*(ushort *)(uVar7 * 2 + 0x2cd91620);
  }
  else {
    FUN_0c274c7c(&uStack_48,iVar12,uVar7,uVar6 >> 0xe,(uVar6 << 0x12) >> 0x19,
                 (uVar6 << 0x19) >> 0x1a);
  }
  if (uVar14 == uStack_48) {
    if (iVar10 - iStack_44 < 0) goto LAB_0c276230;
    if (iVar10 == iStack_44) {
      if (iVar12 != 0) goto LAB_0c2761ca;
LAB_0c27620a:
      iVar10 = *piStack_4c;
LAB_0c27620e:
      piStack_40[uVar13] = iVar10;
      uVar13 = uVar13 + 1;
      goto joined_r0x0c2761d8;
    }
LAB_0c276154:
    iVar11 = iVar9 / 2 + 1;
  }
  else {
    if (-1 < (int)(uVar14 - uStack_48)) goto LAB_0c276154;
LAB_0c276230:
    iVar17 = iVar9 / 2 + -1;
  }
  if (iVar17 < iVar11) goto LAB_0c27620a;
  iVar9 = iVar17 + iVar11;
  uVar1 = *(ushort *)((iVar9 / 2) * 2 + 0x2cd8eaec);
  uVar15 = (uint)uVar1;
  uVar7 = (uint)(uVar1 >> 6);
  uVar6 = *(uint *)(uVar7 * 4 + 0x2cd91b84);
  goto LAB_0c276176;
LAB_0c2761ca:
  piStack_40[iVar5] = iVar12;
joined_r0x0c2761d8:
  bVar2 = (int)uVar4 <= iVar3;
  iVar3 = iVar3 + 1;
  if (bVar2) {
    *param_1 = piStack_40;
    return uVar13;
  }
  goto LAB_0c2760d4;
}


