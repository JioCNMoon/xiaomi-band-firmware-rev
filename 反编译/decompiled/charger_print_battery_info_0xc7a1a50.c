/* charger_print_battery_info @ 0xc7a1a50 */

void charger_print_battery_info(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_r4;
  int *piVar11;
  uint unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  byte bVar12;
  uint unaff_r11;
  uint uVar13;
  int iVar14;
  bool bVar15;
  
  do {
    if ((unaff_r11 & 1) == 0) {
      uVar13 = unaff_r11 >> 1;
    }
    else {
      uVar13 = unaff_r4[5];
    }
    iVar1 = func_0x0c130b9c();
    if (iVar1 == 0) {
      if (uVar13 <= unaff_r5) goto code_r0x0c7a1a7c;
code_r0x0c7a1adc:
      piVar2 = (int *)*unaff_r4;
      unaff_r9 = unaff_r4;
      if (piVar2 == (int *)0x0) break;
    }
    else {
      if (iVar1 < 0) goto code_r0x0c7a1adc;
code_r0x0c7a1a7c:
      if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
        uVar13 = unaff_r4[5];
        iVar1 = unaff_r4[6];
      }
      else {
        uVar13 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
        iVar1 = (int)unaff_r4 + 0x11;
      }
      iVar1 = func_0x0c130b9c(iVar1);
      if (iVar1 == 0) {
        if (unaff_r5 <= uVar13) {
code_r0x0c7a1aa2:
          iVar14 = *(int *)(unaff_r7 + 8);
          iVar1 = *(int *)(unaff_r7 + 0xc);
          iVar7 = *unaff_r9;
          if (iVar7 == 0) goto code_r0x0c7a1b20;
          uVar8 = *(undefined4 *)(unaff_r7 + 4);
          *(int *)(iVar7 + 0x1c) = iVar1;
          *(undefined4 *)(iVar7 + 0x20) = uVar8;
          if (iVar14 == 0) {
            return;
          }
          goto code_r0x0c7a1c26;
        }
      }
      else if (-1 < iVar1) goto code_r0x0c7a1aa2;
      piVar2 = (int *)unaff_r4[1];
      if (piVar2 == (int *)0x0) {
        iVar1 = *(int *)(unaff_r7 + 0xc);
        unaff_r9 = unaff_r4 + 1;
        goto code_r0x0c7a1b20;
      }
      unaff_r9 = unaff_r4 + 1;
    }
    unaff_r11 = (uint)*(byte *)(piVar2 + 4);
    unaff_r4 = piVar2;
  } while( true );
  iVar1 = *(int *)(unaff_r7 + 0xc);
code_r0x0c7a1b20:
  piVar2 = (int *)func_0x0c6896b8(0x24);
  if (piVar2 + 4 == (int *)0x0) {
    bVar12 = *(byte *)(unaff_r7 + 0x14) & 1;
  }
  else {
    bVar12 = 0;
    iVar7 = *(int *)(unaff_r7 + 0x18);
    iVar14 = *(int *)(unaff_r7 + 0x1c);
    piVar2[4] = *(int *)(unaff_r7 + 0x14);
    piVar2[5] = iVar7;
    piVar2[6] = iVar14;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    piVar2[7] = 0;
    piVar2[8] = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  piVar2[2] = (int)unaff_r4;
  *piVar2 = 0;
  piVar2[1] = 0;
  *unaff_r9 = (int)piVar2;
  piVar3 = piVar2;
  if (**(int **)(unaff_r10 + 0x44) != 0) {
    *(int *)(unaff_r10 + 0x44) = **(int **)(unaff_r10 + 0x44);
    piVar3 = (int *)*unaff_r9;
  }
  piVar11 = *(int **)(unaff_r10 + 0x48);
  bVar15 = piVar3 == piVar11;
  piVar9 = piVar2;
  if (bVar15) {
    piVar9 = (int *)0x1;
  }
  uVar6 = SUB41(piVar9,0);
  if (!bVar15) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar6;
  if (!bVar15) {
    do {
      piVar9 = (int *)piVar3[2];
      if ((char)piVar9[3] != '\0') break;
      piVar10 = (int *)piVar9[2];
      piVar5 = (int *)*piVar10;
      if (piVar9 == piVar5) {
        piVar5 = (int *)piVar10[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar9 != piVar3) {
            piVar3 = (int *)piVar9[1];
            iVar7 = *piVar3;
            piVar9[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar9;
              piVar10 = (int *)piVar9[2];
            }
            piVar3[2] = (int)piVar10;
            piVar11 = (int *)*piVar10;
            if (piVar9 == piVar11) {
              *piVar10 = (int)piVar3;
            }
            if (piVar9 != piVar11) {
              piVar10[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar9;
            piVar9[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar9 = piVar3;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar14 = *piVar10;
          iVar7 = *(int *)(iVar14 + 4);
          *piVar10 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar10;
          }
          piVar3 = (int *)piVar10[2];
          *(int **)(iVar14 + 8) = piVar3;
          piVar9 = (int *)*piVar3;
          if (piVar10 == piVar9) {
            *piVar3 = iVar14;
          }
          if (piVar10 != piVar9) {
            piVar3[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar10;
          piVar10[2] = iVar14;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar9 == piVar3) {
          iVar7 = piVar3[1];
          *piVar9 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar9;
            piVar10 = (int *)piVar9[2];
          }
          piVar3[2] = (int)piVar10;
          piVar11 = (int *)*piVar10;
          if (piVar9 == piVar11) {
            *piVar10 = (int)piVar3;
          }
          if (piVar9 != piVar11) {
            piVar10[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar9;
          piVar9[2] = (int)piVar3;
          piVar10 = (int *)piVar3[2];
          piVar9 = piVar3;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(undefined1 *)(piVar10 + 3) = 0;
        piVar3 = (int *)piVar10[1];
        iVar7 = *piVar3;
        piVar10[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar10;
        }
        puVar4 = (undefined4 *)piVar10[2];
        piVar3[2] = (int)puVar4;
        piVar9 = (int *)*puVar4;
        if (piVar9 == piVar10) {
          *puVar4 = piVar3;
        }
        if (piVar9 != piVar10) {
          puVar4[1] = piVar3;
        }
        *piVar3 = (int)piVar10;
        piVar10[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar11 == piVar10;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar3 = piVar10;
    } while (piVar11 != piVar10);
  }
  *(int *)(unaff_r10 + 0x4c) = *(int *)(unaff_r10 + 0x4c) + 1;
  iVar7 = *(int *)(unaff_r7 + 4);
  piVar2[7] = iVar1;
  piVar2[8] = iVar7;
  if (bVar12 == 0) {
    return;
  }
code_r0x0c7a1c26:
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  return;
}

