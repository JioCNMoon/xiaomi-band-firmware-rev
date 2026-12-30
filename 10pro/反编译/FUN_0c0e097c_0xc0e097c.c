// FUN_0c0e097c @ 0xc0e097c  (thumb)

uint FUN_0c0e097c(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      if (param_3 < 1) {
        return 0;
      }
      uVar3 = 1;
      iVar1 = *param_4;
      iVar7 = 0;
      uVar8 = 0;
      goto LAB_0c0e09b8;
    }
    uVar3 = 0;
  }
  else {
    if (param_3 < 1) {
      return 0;
    }
    iVar7 = *param_4;
    iVar1 = iVar7 + -1;
    *param_4 = iVar1;
    if (iVar7 < 1) {
      *param_2 = (*(uint *)(param_1 + 0xc) & 0xfffffffe) - 2;
      if (*(int *)(param_1 + 8) == 0) {
        uVar3 = 1;
        goto joined_r0x0c0e099c;
      }
      if (param_3 == 1) {
        return 1;
      }
      uVar3 = 2;
      iVar7 = 4;
      uVar8 = 1;
      iVar1 = *param_4;
    }
    else {
      if (*(int *)(param_1 + 8) == 0) {
        uVar8 = 0;
        goto LAB_0c0e09da;
      }
      iVar7 = 0;
      uVar3 = 1;
      uVar8 = 0;
    }
LAB_0c0e09b8:
    *param_4 = iVar1 + -1;
    if (0 < iVar1) goto LAB_0c0e09da;
    *(uint *)((int)param_2 + iVar7) = (*(uint *)(param_1 + 8) & 0xfffffffe) - 2;
  }
joined_r0x0c0e099c:
  uVar8 = uVar3;
  if (param_3 <= (int)uVar3) {
    return uVar3;
  }
LAB_0c0e09da:
  do {
    while( true ) {
      iVar1 = FUN_0c0e02ac(param_1);
      if ((-1 < iVar1) && (puVar2 = *(undefined **)(param_1 + 0xc), (undefined *)0xf < puVar2))
      goto LAB_0c0e0a92;
      do {
        do {
          if (uVar8 != 2) {
            return uVar8 & ~((int)uVar8 >> 0x1f);
          }
          do {
            puVar2 = *(undefined **)(param_1 + 8);
            if (*(undefined **)(param_1 + 0xc) == puVar2) {
              return 2;
            }
            puVar4 = (uint *)&UNK_0cae4eec;
            puVar6 = (uint *)&UNK_0cb229fc;
            while( true ) {
              puVar10 = puVar6;
              iVar1 = (int)puVar10 - (int)puVar4 >> 4;
              if (puVar10 <= puVar4) break;
              puVar6 = puVar4 + iVar1 * 2;
              if (0x3fffffff < puVar4[iVar1 * 2]) {
                puVar4 = puVar4 + iVar1 * 2 + 2;
                puVar6 = puVar10;
              }
            }
            puVar6 = puVar10;
            puVar5 = (uint *)&UNK_0cae4eec;
            if (&UNK_0cae4eeb < puVar2) {
              puVar6 = (uint *)&UNK_0cb229fc;
              puVar4 = puVar10;
              puVar5 = puVar10;
            }
            if (&UNK_0cae4eeb >= puVar2) {
              puVar4 = (uint *)&UNK_0cae4eec;
            }
            puVar10 = puVar6 + -2;
            uVar3 = (int)puVar2 - (int)puVar5 & 0x7fffffff;
            while( true ) {
              uVar11 = uVar3;
              puVar5 = puVar4;
              iVar1 = (int)puVar6 - (int)puVar5 >> 4;
              uVar3 = uVar11 + iVar1 * -8;
              puVar9 = puVar5 + iVar1 * 2;
              if (puVar10 <= puVar5) break;
              puVar4 = puVar9;
              if (uVar3 < puVar5[iVar1 * 2]) {
                puVar10 = puVar9 + -2;
                puVar4 = puVar5;
                puVar6 = puVar9;
                uVar3 = uVar11;
              }
            }
            if (uVar11 < *puVar5) {
              return 2;
            }
            if (puVar5[1] == 1) {
              return 2;
            }
            *(undefined **)(param_1 + 0xc) = puVar2;
            if (param_3 < 3) {
              return 2;
            }
            iVar1 = FUN_0c0e02ac(param_1);
          } while (iVar1 < 0);
          puVar2 = *(undefined **)(param_1 + 0xc);
        } while (puVar2 < (undefined *)0x10);
LAB_0c0e0a92:
        puVar6 = (uint *)&UNK_0cae4eec;
        puVar4 = (uint *)&UNK_0cb229fc;
        while( true ) {
          puVar10 = puVar4;
          iVar1 = (int)puVar10 - (int)puVar6 >> 4;
          if (puVar10 <= puVar6) break;
          puVar4 = puVar6 + iVar1 * 2;
          if (0x3fffffff < puVar6[iVar1 * 2]) {
            puVar6 = puVar6 + iVar1 * 2 + 2;
            puVar4 = puVar10;
          }
        }
        puVar6 = puVar10;
        puVar4 = (uint *)&UNK_0cae4eec;
        if (&UNK_0cae4eeb < puVar2) {
          puVar6 = (uint *)&UNK_0cb229fc;
          puVar4 = puVar10;
        }
        uVar3 = (int)puVar2 - (int)puVar4;
        if (&UNK_0cae4eeb >= puVar2) {
          puVar4 = (uint *)&UNK_0cae4eec;
        }
        puVar10 = puVar6 + -2;
        uVar3 = uVar3 & 0x7fffffff;
        while( true ) {
          uVar11 = uVar3;
          puVar5 = puVar4;
          iVar1 = (int)puVar6 - (int)puVar5 >> 4;
          uVar3 = uVar11 + iVar1 * -8;
          puVar9 = puVar5 + iVar1 * 2;
          if (puVar10 <= puVar5) break;
          puVar4 = puVar9;
          if (uVar3 < puVar5[iVar1 * 2]) {
            puVar10 = puVar9 + -2;
            puVar4 = puVar5;
            puVar6 = puVar9;
            uVar3 = uVar11;
          }
        }
      } while ((uVar11 < *puVar5) || (puVar5[1] == 1));
      iVar1 = *param_4;
      *param_4 = iVar1 + -1;
      if (iVar1 < 1) break;
LAB_0c0e0b16:
      if (param_3 <= (int)uVar8) {
        return uVar8;
      }
    }
    iVar1 = (*(uint *)(param_1 + 0xc) & 0xfffffffe) - 2;
    *(int *)(param_1 + 0xc) = iVar1;
    if ((uVar8 != 0) && (param_2[uVar8 + 0x3fffffff] == iVar1)) goto LAB_0c0e0b16;
    uVar3 = uVar8 + 1;
    param_2[uVar8] = iVar1;
    uVar8 = uVar3;
    if (param_3 <= (int)uVar3) {
      return uVar3;
    }
  } while( true );
}


