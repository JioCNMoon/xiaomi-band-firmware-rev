// FUN_0c34fdb8 @ 0xc34fdb8  (thumb)

void FUN_0c34fdb8(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint extraout_r1;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    uVar12 = param_2;
    if (0x3fffffff < param_2) {
      FUN_0c064b80();
      uVar12 = extraout_r1;
    }
    iVar3 = FUN_0c4916d8(uVar12 << 2);
  }
  iVar9 = *param_1;
  *param_1 = iVar3;
  if (iVar9 != 0) {
    FUN_0c4908d4(iVar9,param_1[1] << 2);
  }
  param_1[1] = param_2;
  if (param_2 != 0) {
    uVar12 = 0;
    do {
      uVar11 = uVar12;
      *(undefined4 *)(*param_1 + uVar11 * 4) = 0;
      uVar12 = uVar11 + 1;
    } while (param_2 != uVar12);
    puVar15 = (undefined4 *)param_1[2];
    if (puVar15 != (undefined4 *)0x0) {
      uVar13 = puVar15[1];
      if ((uVar12 & uVar11) == 0) {
        uVar13 = uVar13 & uVar11;
      }
      else if (uVar12 <= uVar13) {
        uVar13 = uVar13 - uVar12 * (uVar13 / uVar12);
      }
      *(int **)(*param_1 + uVar13 * 4) = param_1 + 2;
      puVar14 = (undefined4 *)*puVar15;
      while (puVar14 != (undefined4 *)0x0) {
        uVar10 = puVar14[1];
        if ((uVar12 & uVar11) == 0) {
          uVar10 = uVar10 & uVar11;
        }
        else if (uVar12 <= uVar10) {
          uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
        }
        puVar17 = puVar14;
        if (uVar13 != uVar10) {
          if (*(int *)(*param_1 + uVar10 * 4) == 0) {
            *(undefined4 **)(*param_1 + uVar10 * 4) = puVar15;
          }
          else {
            do {
              while( true ) {
                puVar16 = puVar17;
                puVar17 = (undefined4 *)*puVar16;
                if (puVar17 == (undefined4 *)0x0) goto LAB_0c34fef6;
                bVar1 = *(byte *)(puVar14 + 2);
                bVar2 = *(byte *)(puVar17 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar7 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar7 = puVar14[3];
                }
                if ((bVar2 & 1) == 0) {
                  uVar4 = (uint)(bVar2 >> 1);
                }
                else {
                  uVar4 = puVar17[3];
                }
                if (uVar4 != uVar7) goto LAB_0c34fef6;
                if ((bVar1 & 1) == 0) {
                  pcVar5 = (char *)((int)puVar14 + 9);
                }
                else {
                  pcVar5 = (char *)puVar14[4];
                }
                if ((bVar2 & 1) == 0) {
                  iVar3 = (int)puVar17 + 9;
                }
                else {
                  iVar3 = puVar17[4];
                }
                if ((bVar1 & 1) != 0) break;
                pcVar6 = (char *)(iVar3 + -1);
                pcVar8 = pcVar5 + uVar7;
                for (; pcVar8 != pcVar5; pcVar5 = pcVar5 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar5 != *pcVar6) goto LAB_0c34fef6;
                }
              }
              iVar3 = FUN_0c06ee02();
            } while (iVar3 == 0);
LAB_0c34fef6:
            *puVar15 = puVar17;
            *puVar16 = **(undefined4 **)(*param_1 + uVar10 * 4);
            **(undefined4 **)(*param_1 + uVar10 * 4) = puVar14;
            uVar10 = uVar13;
            puVar17 = puVar15;
          }
        }
        uVar13 = uVar10;
        puVar15 = puVar17;
        puVar14 = (undefined4 *)*puVar17;
      }
    }
  }
  return;
}


