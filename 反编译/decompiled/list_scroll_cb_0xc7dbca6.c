/* list_scroll_cb @ 0xc7dbca6 */

void list_scroll_cb(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uVar7;
  int *in_r3;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  
code_r0x0c7dbca6:
  do {
    piVar9 = unaff_r6;
    in_r3 = (int *)in_r3[1];
    unaff_r6 = in_r3;
  } while (in_r3 != (int *)0x0);
code_r0x0c7dbcac:
  bVar1 = *(byte *)(unaff_r5 + 4);
  uVar14 = (uint)bVar1;
  unaff_r7[2] = uVar14 & 1;
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    iVar13 = (int)unaff_r5 + 0x11;
  }
  else {
    uVar12 = unaff_r5[5];
    iVar13 = unaff_r5[6];
  }
  if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
    uVar8 = piVar9[5];
    iVar2 = piVar9[6];
  }
  else {
    uVar8 = (uint)(*(byte *)(piVar9 + 4) >> 1);
    iVar2 = (int)piVar9 + 0x11;
  }
  uVar6 = uVar12;
  if (uVar8 <= uVar12) {
    uVar6 = uVar8;
  }
  unaff_r7[1] = uVar8;
  iVar2 = func_0x0c130b9c(iVar2,iVar13,uVar6);
  piVar4 = piRam0c7dbee0;
  if (iVar2 == 0) {
    if (unaff_r7[1] < uVar12) {
code_r0x0c7dbe28:
      piVar5 = piRam0c7dbee0;
      if (unaff_r4 != (int *)0x0) {
        if (piVar9[1] != 0) goto code_r0x0c7dbe34;
        piVar5 = piVar9;
        piVar4 = piVar9 + 1;
      }
      goto code_r0x0c7dbd4a;
    }
  }
  else if (iVar2 < 0) goto code_r0x0c7dbe28;
  piVar5 = piRam0c7dbee0;
  if (unaff_r4 != (int *)0x0) {
    *unaff_r7 = uVar14;
    unaff_r7[1] = (uint)unaff_r5;
    piVar4 = piRam0c7dbee0;
code_r0x0c7dbcfe:
    do {
      piVar5 = unaff_r4;
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        uVar14 = piVar5[5];
        iVar2 = piVar5[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(piVar5 + 4) >> 1);
        iVar2 = (int)piVar5 + 0x11;
      }
      uVar8 = uVar12;
      if (uVar14 <= uVar12) {
        uVar8 = uVar14;
      }
      iVar3 = func_0x0c130b9c(iVar13,iVar2,uVar8);
      if (iVar3 == 0) {
        if (uVar14 <= uVar12) {
          if (uVar14 < uVar12) {
            iVar2 = func_0x0c130b9c(iVar2,iVar13,uVar8);
            if (iVar2 == 0) goto code_r0x0c7dbe78;
          }
          else {
            iVar2 = func_0x0c130b9c(iVar2,iVar13,uVar8);
            if (iVar2 == 0) goto code_r0x0c7dbd42;
          }
code_r0x0c7dbe72:
          if (iVar2 < 0) goto code_r0x0c7dbe78;
          uVar14 = *unaff_r7;
          unaff_r5 = (int *)unaff_r7[1];
          if (*piVar4 != 0) goto code_r0x0c7dbe34;
          goto code_r0x0c7dbd4a;
        }
      }
      else if (-1 < iVar3) {
        iVar2 = func_0x0c130b9c(iVar2,iVar13,uVar8);
        if (iVar2 != 0) goto code_r0x0c7dbe72;
        if (uVar12 <= uVar14) {
code_r0x0c7dbd42:
          unaff_r5 = (int *)unaff_r7[1];
          if (*piVar4 != 0) goto code_r0x0c7dbe3a;
          goto code_r0x0c7dbd4a;
        }
code_r0x0c7dbe78:
        if ((int *)piVar5[1] == (int *)0x0) {
          unaff_r5 = (int *)unaff_r7[1];
          piVar4 = piVar5 + 1;
          goto code_r0x0c7dbd4a;
        }
        unaff_r4 = (int *)piVar5[1];
        piVar4 = piVar5 + 1;
        goto code_r0x0c7dbcfe;
      }
      unaff_r4 = (int *)*piVar5;
      piVar4 = piVar5;
    } while ((int *)*piVar5 != (int *)0x0);
    unaff_r5 = (int *)unaff_r7[1];
  }
code_r0x0c7dbd4a:
  piVar9 = piRam0c7dbed8;
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  unaff_r5[2] = (int)piVar5;
  *piVar4 = (int)unaff_r5;
  iVar13 = *(int *)*piVar9;
  if (iVar13 != 0) {
    *piVar9 = iVar13;
    unaff_r5 = (int *)*piVar4;
  }
  piVar4 = (int *)piRam0c7dbed8[1];
  bVar15 = unaff_r5 == piVar4;
  piVar9 = piRam0c7dbed8;
  if (bVar15) {
    piVar9 = (int *)0x1;
  }
  uVar7 = SUB41(piVar9,0);
  if (!bVar15) {
    uVar7 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar7;
  if (!bVar15) {
    do {
      piVar9 = (int *)unaff_r5[2];
      if ((char)piVar9[3] != '\0') break;
      piVar10 = (int *)piVar9[2];
      piVar5 = (int *)*piVar10;
      if (piVar9 == piVar5) {
        piVar5 = (int *)piVar10[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar9 != unaff_r5) {
            piVar4 = (int *)piVar9[1];
            iVar13 = *piVar4;
            piVar9[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar9;
              piVar10 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar10;
            piVar5 = (int *)*piVar10;
            if (piVar9 == piVar5) {
              *piVar10 = (int)piVar4;
            }
            if (piVar9 != piVar5) {
              piVar10[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar9;
            piVar9[2] = (int)piVar4;
            unaff_r5 = piVar9;
          }
          iVar13 = unaff_r5[2];
          *(undefined1 *)(iVar13 + 0xc) = 1;
          piVar9 = *(int **)(iVar13 + 8);
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *piVar9;
          iVar13 = *(int *)(iVar2 + 4);
          *piVar9 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar9;
          }
          piVar5 = (int *)piVar9[2];
          *(int **)(iVar2 + 8) = piVar5;
          piVar4 = (int *)*piVar5;
          if (piVar9 == piVar4) {
            *piVar5 = iVar2;
          }
          if (piVar9 != piVar4) {
            piVar5[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar9;
          piVar9[2] = iVar2;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar9 == unaff_r5) {
          iVar13 = unaff_r5[1];
          *piVar9 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar9;
            piVar10 = (int *)piVar9[2];
          }
          unaff_r5[2] = (int)piVar10;
          piVar4 = (int *)*piVar10;
          if (piVar9 == piVar4) {
            *piVar10 = (int)unaff_r5;
          }
          if (piVar9 != piVar4) {
            piVar10[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar9;
          piVar9[2] = (int)unaff_r5;
          unaff_r5 = piVar9;
        }
        iVar13 = unaff_r5[2];
        *(undefined1 *)(iVar13 + 0xc) = 1;
        iVar2 = *(int *)(iVar13 + 8);
        *(undefined1 *)(iVar2 + 0xc) = 0;
        piVar9 = *(int **)(iVar2 + 4);
        iVar13 = *piVar9;
        *(int *)(iVar2 + 4) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 8) = iVar2;
        }
        piVar4 = *(int **)(iVar2 + 8);
        piVar9[2] = (int)piVar4;
        iVar13 = *piVar4;
        if (iVar2 == iVar13) {
          *piVar4 = (int)piVar9;
        }
        if (iVar2 != iVar13) {
          piVar4[1] = (int)piVar9;
        }
        *piVar9 = iVar2;
        *(int **)(iVar2 + 8) = piVar9;
        *(int *)(iRam0c7dbf94 + 8) = *(int *)(iRam0c7dbf94 + 8) + 1;
        goto code_r0x0c7dbe06;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar4 == piVar10;
      *(undefined1 *)(piVar5 + 3) = 1;
      unaff_r5 = piVar10;
    } while (piVar4 != piVar10);
  }
  piRam0c7dbed8[2] = piRam0c7dbed8[2] + 1;
code_r0x0c7dbe06:
  if (unaff_r7 + 10 == (uint *)unaff_r7[3]) {
code_r0x0c7dbe12:
    func_0x0c688770(piRam0c7dbed8,uRam0c7dbee8,uRam0c7dbee4);
    return;
  }
  do {
    unaff_r5 = (int *)func_0x0c6896b8(0x1c);
    uVar11 = *(undefined4 *)unaff_r7[3];
    unaff_r7[3] = (uint)((undefined4 *)unaff_r7[3] + 1);
    uVar14 = func_0x0c4c8604(uVar11);
    if (uVar14 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar14 << 1);
      iVar13 = (int)unaff_r5 + 0x11;
      if (uVar14 != 0) goto code_r0x0c7dbe9e;
    }
    else {
      uVar12 = uVar14 + 0x10 & 0xfffffff0;
      iVar13 = func_0x0c6896b8(uVar12);
      unaff_r5[4] = uVar12 | 1;
      unaff_r5[5] = uVar14;
      unaff_r5[6] = iVar13;
code_r0x0c7dbe9e:
      iVar13 = func_0x0c4c7dd4(iVar13,uVar11,uVar14);
    }
    piVar9 = piRam0c7dbed8;
    *(undefined1 *)(iVar13 + uVar14) = 0;
    piVar4 = (int *)*piVar9;
    in_r3 = (int *)piVar9[1];
    if (piVar4 != piVar9 + 1) {
      unaff_r4 = in_r3;
      piVar4 = piRam0c7dbee0;
      unaff_r6 = in_r3;
      if (in_r3 == (int *)0x0) goto code_r0x0c7dbec4;
      goto code_r0x0c7dbca6;
    }
    piVar5 = piRam0c7dbf98;
    if (in_r3 == (int *)0x0) goto code_r0x0c7dbd4a;
    if (piRam0c7dbed8[2] == 0) break;
    if (unaff_r5 != (int *)0x0) {
      uVar14 = (uint)*(byte *)(unaff_r5 + 4);
code_r0x0c7dbe34:
      unaff_r7[2] = uVar14 & 1;
code_r0x0c7dbe3a:
      if (unaff_r7[2] != 0) {
        func_0x0c6888b8(unaff_r5[6],unaff_r5[4] & 0xfffffffe);
      }
      func_0x0c6888b8(unaff_r5,0x1c);
    }
    if (unaff_r7 + 10 == (uint *)unaff_r7[3]) goto code_r0x0c7dbe12;
  } while( true );
  piVar4 = piRam0c7dbf98 + 1;
  goto code_r0x0c7dbd4a;
code_r0x0c7dbec4:
  do {
    piVar9 = (int *)piVar4[2];
    bVar15 = piVar4 == (int *)*piVar9;
    piVar4 = piVar9;
  } while (bVar15);
  goto code_r0x0c7dbcac;
}

