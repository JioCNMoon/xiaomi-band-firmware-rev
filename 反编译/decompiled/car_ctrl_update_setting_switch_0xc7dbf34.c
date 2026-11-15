/* car_ctrl_update_setting_switch @ 0xc7dbf34 */

void car_ctrl_update_setting_switch(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  uint *unaff_r7;
  uint uVar15;
  bool bVar16;
  
code_r0x0c7dbf34:
  *(int *)(param_3 + 8) = param_4;
LAB_0c7dbe06:
  if (unaff_r7 + 10 == (uint *)unaff_r7[3]) {
code_r0x0c7dbe12:
    func_0x0c688770(piRam0c7dbed8,uRam0c7dbee8,uRam0c7dbee4);
    return;
  }
  do {
    piVar2 = (int *)func_0x0c6896b8(0x1c);
    uVar13 = *(undefined4 *)unaff_r7[3];
    unaff_r7[3] = (uint)((undefined4 *)unaff_r7[3] + 1);
    uVar3 = func_0x0c4c8604(uVar13);
    if (uVar3 < 0xb) {
      *(char *)(piVar2 + 4) = (char)(uVar3 << 1);
      iVar9 = (int)piVar2 + 0x11;
      if (uVar3 != 0) goto code_r0x0c7dbe9e;
    }
    else {
      uVar15 = uVar3 + 0x10 & 0xfffffff0;
      iVar9 = func_0x0c6896b8(uVar15);
      piVar2[4] = uVar15 | 1;
      piVar2[5] = uVar3;
      piVar2[6] = iVar9;
code_r0x0c7dbe9e:
      iVar9 = func_0x0c4c7dd4(iVar9,uVar13,uVar3);
    }
    piVar11 = piRam0c7dbed8;
    *(undefined1 *)(iVar9 + uVar3) = 0;
    piVar14 = (int *)piVar11[1];
    if ((int *)*piVar11 == piVar11 + 1) {
      piVar6 = piRam0c7dbf98;
      piVar11 = (int *)*piVar11;
      if (piVar14 == (int *)0x0) goto code_r0x0c7dbd4a;
      if (piRam0c7dbed8[2] == 0) break;
      if (piVar2 != (int *)0x0) {
        uVar3 = (uint)*(byte *)(piVar2 + 4);
        goto code_r0x0c7dbe34;
      }
    }
    else {
      piVar11 = piVar14;
      piVar6 = piRam0c7dbee0;
      if (piVar14 == (int *)0x0) {
        do {
          piVar12 = (int *)piVar6[2];
          bVar16 = piVar6 == (int *)*piVar12;
          piVar6 = piVar12;
        } while (bVar16);
      }
      else {
        do {
          piVar12 = piVar11;
          piVar11 = (int *)piVar12[1];
        } while ((int *)piVar12[1] != (int *)0x0);
      }
      bVar1 = *(byte *)(piVar2 + 4);
      uVar3 = (uint)bVar1;
      unaff_r7[2] = uVar3 & 1;
      if ((bVar1 & 1) == 0) {
        uVar15 = (uint)(bVar1 >> 1);
        iVar9 = (int)piVar2 + 0x11;
      }
      else {
        uVar15 = piVar2[5];
        iVar9 = piVar2[6];
      }
      if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
        uVar10 = piVar12[5];
        iVar4 = piVar12[6];
      }
      else {
        uVar10 = (uint)(*(byte *)(piVar12 + 4) >> 1);
        iVar4 = (int)piVar12 + 0x11;
      }
      uVar7 = uVar15;
      if (uVar10 <= uVar15) {
        uVar7 = uVar10;
      }
      unaff_r7[1] = uVar10;
      iVar4 = func_0x0c130b9c(iVar4,iVar9,uVar7);
      piVar6 = piRam0c7dbee0;
      piVar11 = piRam0c7dbee0;
      if (iVar4 == 0) {
        if (unaff_r7[1] < uVar15) {
code_r0x0c7dbe28:
          if (piVar14 != (int *)0x0) {
            if (piVar12[1] != 0) goto code_r0x0c7dbe34;
            piVar6 = piVar12;
            piVar11 = piVar12 + 1;
          }
          goto code_r0x0c7dbd4a;
        }
      }
      else if (iVar4 < 0) goto code_r0x0c7dbe28;
      if (piVar14 == (int *)0x0) goto code_r0x0c7dbd4a;
      *unaff_r7 = uVar3;
      unaff_r7[1] = (uint)piVar2;
      piVar11 = piRam0c7dbee0;
code_r0x0c7dbcfe:
      while( true ) {
        piVar6 = piVar14;
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          uVar3 = piVar6[5];
          iVar4 = piVar6[6];
        }
        else {
          uVar3 = (uint)(*(byte *)(piVar6 + 4) >> 1);
          iVar4 = (int)piVar6 + 0x11;
        }
        uVar10 = uVar15;
        if (uVar3 <= uVar15) {
          uVar10 = uVar3;
        }
        iVar5 = func_0x0c130b9c(iVar9,iVar4,uVar10);
        if (iVar5 == 0) break;
        if (iVar5 < 0) goto code_r0x0c7dbe5a;
        iVar4 = func_0x0c130b9c(iVar4,iVar9,uVar10);
        if (iVar4 != 0) goto code_r0x0c7dbe72;
        if (uVar15 <= uVar3) {
code_r0x0c7dbd42:
          piVar2 = (int *)unaff_r7[1];
          if (*piVar11 == 0) goto code_r0x0c7dbd4a;
          goto code_r0x0c7dbe3a;
        }
code_r0x0c7dbe78:
        if ((int *)piVar6[1] == (int *)0x0) {
          piVar2 = (int *)unaff_r7[1];
          piVar11 = piVar6 + 1;
          goto code_r0x0c7dbd4a;
        }
        piVar14 = (int *)piVar6[1];
        piVar11 = piVar6 + 1;
      }
      if (uVar15 < uVar3) {
code_r0x0c7dbe5a:
        piVar14 = (int *)*piVar6;
        piVar11 = piVar6;
        if ((int *)*piVar6 == (int *)0x0) {
          piVar2 = (int *)unaff_r7[1];
          goto code_r0x0c7dbd4a;
        }
        goto code_r0x0c7dbcfe;
      }
      if (uVar3 < uVar15) {
        iVar4 = func_0x0c130b9c(iVar4,iVar9,uVar10);
        if (iVar4 == 0) goto code_r0x0c7dbe78;
      }
      else {
        iVar4 = func_0x0c130b9c(iVar4,iVar9,uVar10);
        if (iVar4 == 0) goto code_r0x0c7dbd42;
      }
code_r0x0c7dbe72:
      if (iVar4 < 0) goto code_r0x0c7dbe78;
      uVar3 = *unaff_r7;
      piVar2 = (int *)unaff_r7[1];
      if (*piVar11 == 0) goto code_r0x0c7dbd4a;
code_r0x0c7dbe34:
      unaff_r7[2] = uVar3 & 1;
code_r0x0c7dbe3a:
      if (unaff_r7[2] != 0) {
        func_0x0c6888b8(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      func_0x0c6888b8(piVar2,0x1c);
    }
    if (unaff_r7 + 10 == (uint *)unaff_r7[3]) goto code_r0x0c7dbe12;
  } while( true );
  piVar11 = piRam0c7dbf98 + 1;
code_r0x0c7dbd4a:
  piVar14 = piRam0c7dbed8;
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = (int)piVar6;
  *piVar11 = (int)piVar2;
  iVar9 = *(int *)*piVar14;
  if (iVar9 != 0) {
    *piVar14 = iVar9;
    piVar2 = (int *)*piVar11;
  }
  piVar14 = (int *)piRam0c7dbed8[1];
  bVar16 = piVar2 == piVar14;
  piVar11 = piRam0c7dbed8;
  if (bVar16) {
    piVar11 = (int *)0x1;
  }
  uVar8 = SUB41(piVar11,0);
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar11 = (int *)piVar2[2];
      if ((char)piVar11[3] != '\0') break;
      piVar12 = (int *)piVar11[2];
      piVar6 = (int *)*piVar12;
      if (piVar11 == piVar6) {
        piVar6 = (int *)piVar12[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar11 != piVar2) {
            piVar2 = (int *)piVar11[1];
            iVar9 = *piVar2;
            piVar11[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar2[2] = (int)piVar12;
            piVar14 = (int *)*piVar12;
            if (piVar11 == piVar14) {
              *piVar12 = (int)piVar2;
            }
            if (piVar11 != piVar14) {
              piVar12[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar11;
            piVar11[2] = (int)piVar2;
            piVar2 = piVar11;
          }
          iVar9 = piVar2[2];
          *(undefined1 *)(iVar9 + 0xc) = 1;
          piVar2 = *(int **)(iVar9 + 8);
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar4 = *piVar2;
          iVar9 = *(int *)(iVar4 + 4);
          *piVar2 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar2;
          }
          piVar14 = (int *)piVar2[2];
          *(int **)(iVar4 + 8) = piVar14;
          piVar11 = (int *)*piVar14;
          if (piVar2 == piVar11) {
            *piVar14 = iVar4;
          }
          if (piVar2 != piVar11) {
            piVar14[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar2;
          piVar2[2] = iVar4;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar11 == piVar2) {
          iVar9 = piVar2[1];
          *piVar11 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
            piVar12 = (int *)piVar11[2];
          }
          piVar2[2] = (int)piVar12;
          piVar14 = (int *)*piVar12;
          if (piVar11 == piVar14) {
            *piVar12 = (int)piVar2;
          }
          if (piVar11 != piVar14) {
            piVar12[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar11;
          piVar11[2] = (int)piVar2;
          piVar2 = piVar11;
        }
        iVar9 = piVar2[2];
        *(undefined1 *)(iVar9 + 0xc) = 1;
        iVar4 = *(int *)(iVar9 + 8);
        *(undefined1 *)(iVar4 + 0xc) = 0;
        piVar2 = *(int **)(iVar4 + 4);
        iVar9 = *piVar2;
        *(int *)(iVar4 + 4) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 8) = iVar4;
        }
        piVar11 = *(int **)(iVar4 + 8);
        piVar2[2] = (int)piVar11;
        iVar9 = *piVar11;
        if (iVar4 == iVar9) {
          *piVar11 = (int)piVar2;
        }
        if (iVar4 != iVar9) {
          piVar11[1] = (int)piVar2;
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 8) = piVar2;
        param_4 = *(int *)(iRam0c7dbf94 + 8) + 1;
        param_3 = iRam0c7dbf94;
        goto code_r0x0c7dbf34;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar14 == piVar12;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar2 = piVar12;
    } while (piVar14 != piVar12);
  }
  piRam0c7dbed8[2] = piRam0c7dbed8[2] + 1;
  goto LAB_0c7dbe06;
}

