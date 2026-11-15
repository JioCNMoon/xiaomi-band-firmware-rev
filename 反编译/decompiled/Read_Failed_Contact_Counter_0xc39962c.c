/* Read_Failed_Contact_Counter @ 0xc39962c */

void Read_Failed_Contact_Counter(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  code *pcVar12;
  int *piVar13;
  int *piVar14;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  undefined1 unaff_r10;
  int *unaff_r11;
  bool bVar15;
  
LAB_0c3992be:
  *(undefined1 *)(param_1 + 3) = 1;
  iVar6 = *param_4;
  *(undefined1 *)(param_4 + 3) = 0;
  iVar8 = *(int *)(iVar6 + 4);
  *param_4 = iVar8;
  if (iVar8 != 0) {
    *(int **)(iVar8 + 8) = param_4;
  }
  piVar4 = (int *)param_4[2];
  *(int **)(iVar6 + 8) = piVar4;
  piVar9 = (int *)*piVar4;
  if (piVar9 == param_4) {
    *piVar4 = iVar6;
  }
  if (piVar9 != param_4) {
    piVar4[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = param_4;
  param_4[2] = iVar6;
  piVar4 = (int *)*unaff_r8;
  unaff_r8[2] = unaff_r8[2] + 1;
code_r0x0c399196:
  pcVar1 = pcRam0c3994a0;
  piVar9 = (int *)unaff_r6[1];
  piVar14 = unaff_r6;
  if ((int *)unaff_r6[1] != (int *)0x0) goto code_r0x0c3991e0;
code_r0x0c39919a:
  do {
    unaff_r6 = (int *)piVar14[2];
    bVar15 = piVar14 != (int *)*unaff_r6;
    piVar14 = unaff_r6;
  } while (bVar15);
  if (unaff_r11 != unaff_r6) {
    do {
      piVar14 = (int *)unaff_r8[1];
      piVar9 = unaff_r9;
      piVar13 = unaff_r9;
      if (piVar4 != unaff_r9) {
        piVar2 = piVar14;
        if (piVar14 != (int *)0x0) {
          do {
            piVar3 = piVar2;
            piVar2 = (int *)piVar3[1];
          } while ((int *)piVar3[1] != (int *)0x0);
          uVar5 = unaff_r6[4];
          if ((uint)piVar3[4] < uVar5) goto code_r0x0c3991d0;
          uVar11 = piVar14[4];
          bVar15 = uVar11 <= uVar5;
          piVar3 = piVar14;
          if (bVar15) goto code_r0x0c3990dc;
          while (piVar9 = piVar14, piVar14 = (int *)*piVar9, piVar13 = piVar9, piVar14 != (int *)0x0
                ) {
            while( true ) {
              uVar11 = piVar14[4];
              bVar15 = uVar11 <= uVar5;
              piVar3 = piVar14;
              if (!bVar15) break;
code_r0x0c3990dc:
              if (!bVar15 || uVar5 == uVar11) {
                iVar6 = *piVar9;
                goto code_r0x0c3991d4;
              }
              piVar14 = (int *)piVar3[1];
              piVar9 = piVar3 + 1;
              if (piVar14 == (int *)0x0) {
                piVar9 = piVar3 + 1;
                piVar13 = piVar3;
                goto code_r0x0c3990ea;
              }
            }
          }
        }
code_r0x0c3990ea:
        *(int **)(unaff_r7 + 4) = piVar9;
        piVar9 = (int *)func_0x0c6896b8(0x14);
        puVar7 = *(undefined4 **)(unaff_r7 + 4);
        piVar9[4] = unaff_r6[4];
        *piVar9 = 0;
        piVar9[1] = 0;
        piVar9[2] = (int)piVar13;
        *puVar7 = piVar9;
        piVar14 = (int *)*unaff_r8;
        piVar13 = (int *)*piVar14;
        piVar4 = piVar14;
        if (piVar13 != (int *)0x0) {
          *unaff_r8 = piVar13;
          piVar9 = (int *)*puVar7;
          piVar4 = piVar13;
        }
        piVar13 = (int *)unaff_r8[1];
        bVar15 = piVar13 == piVar9;
        if (bVar15) {
          piVar14 = (int *)0x1;
        }
        uVar10 = SUB41(piVar14,0);
        if (!bVar15) {
          uVar10 = 0;
        }
        *(undefined1 *)(piVar9 + 3) = uVar10;
        goto joined_r0x0c399122;
      }
      piVar3 = piVar4;
      if (piVar14 == (int *)0x0) goto code_r0x0c3990ea;
code_r0x0c3991d0:
      iVar6 = piVar3[1];
      piVar9 = piVar3 + 1;
code_r0x0c3991d4:
      piVar13 = piVar3;
      if (iVar6 == 0) goto code_r0x0c3990ea;
      piVar9 = (int *)unaff_r6[1];
      piVar14 = unaff_r6;
      if ((int *)unaff_r6[1] == (int *)0x0) goto code_r0x0c39919a;
code_r0x0c3991e0:
      do {
        unaff_r6 = piVar9;
        piVar9 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
      if (unaff_r11 == unaff_r6) break;
    } while( true );
  }
  goto joined_r0x0c3991ee;
joined_r0x0c399122:
  if ((bVar15) || (param_1 = (int *)piVar9[2], (char)param_1[3] != '\0')) goto code_r0x0c39918c;
  param_4 = (int *)param_1[2];
  piVar14 = (int *)*param_4;
  if (param_1 == piVar14) {
    iVar6 = param_4[1];
    if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
      if ((int *)*param_1 != piVar9) {
        piVar4 = (int *)param_1[1];
        iVar6 = *piVar4;
        param_1[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = param_1;
          param_4 = (int *)param_1[2];
        }
        piVar4[2] = (int)param_4;
        piVar9 = (int *)*param_4;
        if (param_1 == piVar9) {
          *param_4 = (int)piVar4;
        }
        if (param_1 != piVar9) {
          param_4[1] = (int)piVar4;
        }
        *piVar4 = (int)param_1;
        param_1[2] = (int)piVar4;
        param_4 = (int *)piVar4[2];
        param_1 = piVar4;
      }
      goto LAB_0c3992be;
    }
    *(undefined1 *)(param_1 + 3) = unaff_r10;
    *(bool *)(param_4 + 3) = piVar13 == param_4;
    *(undefined1 *)(iVar6 + 0xc) = unaff_r10;
  }
  else {
    if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
      if ((int *)*param_1 == piVar9) {
        iVar6 = piVar9[1];
        *param_1 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = param_1;
          param_4 = (int *)param_1[2];
        }
        piVar9[2] = (int)param_4;
        piVar4 = (int *)*param_4;
        if (param_1 == piVar4) {
          *param_4 = (int)piVar9;
        }
        if (param_1 != piVar4) {
          param_4[1] = (int)piVar9;
        }
        piVar9[1] = (int)param_1;
        param_1[2] = (int)piVar9;
        param_4 = (int *)piVar9[2];
        param_1 = piVar9;
      }
      *(undefined1 *)(param_1 + 3) = 1;
      piVar4 = (int *)param_4[1];
      *(undefined1 *)(param_4 + 3) = 0;
      iVar6 = *piVar4;
      param_4[1] = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = param_4;
      }
      puVar7 = (undefined4 *)param_4[2];
      piVar4[2] = (int)puVar7;
      piVar9 = (int *)*puVar7;
      if (piVar9 == param_4) {
        *puVar7 = piVar4;
      }
      if (piVar9 != param_4) {
        puVar7[1] = piVar4;
      }
      *piVar4 = (int)param_4;
      param_4[2] = (int)piVar4;
      piVar4 = (int *)*unaff_r8;
      unaff_r8[2] = unaff_r8[2] + 1;
      goto code_r0x0c399196;
    }
    *(undefined1 *)(param_1 + 3) = unaff_r10;
    *(bool *)(param_4 + 3) = piVar13 == param_4;
    *(undefined1 *)(piVar14 + 3) = unaff_r10;
  }
  bVar15 = piVar13 == param_4;
  piVar9 = param_4;
  goto joined_r0x0c399122;
code_r0x0c39918c:
  unaff_r8[2] = unaff_r8[2] + 1;
  goto code_r0x0c399196;
joined_r0x0c3991ee:
  while( true ) {
    if (piVar4 == unaff_r9) {
      func_0x0c70ecd8(uRam0c3994a4,unaff_r7 + 0x50);
      if (unaff_r8[1] == 0) {
        return;
      }
      func_0x0c394df0();
      return;
    }
    pcVar12 = *(code **)(*(int *)piVar4[4] + 0x2c);
    if (pcVar12 != pcVar1) {
      (*pcVar12)((int *)piVar4[4],unaff_r7 + 0x50);
    }
    piVar9 = (int *)piVar4[1];
    if ((int *)piVar4[1] == (int *)0x0) break;
    do {
      piVar4 = piVar9;
      piVar9 = (int *)*piVar4;
    } while (piVar9 != (int *)0x0);
  }
  do {
    piVar9 = (int *)piVar4[2];
    bVar15 = piVar4 == (int *)*piVar9;
    piVar4 = piVar9;
    if (bVar15) break;
    piVar4 = (int *)piVar9[2];
  } while (piVar9 != (int *)*piVar4);
  goto joined_r0x0c3991ee;
}

