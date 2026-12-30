// FUN_0c7b6b40 @ 0xc7b6b40  (thumb)

void FUN_0c7b6b40(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  char cVar12;
  bool bVar13;
  char cVar14;
  undefined8 uVar15;
  
  piVar5 = *(int **)(param_1 + 0x20);
  piVar7 = piVar5;
  while( true ) {
    while( true ) {
      if (piVar7 == (int *)0x0) {
        return;
      }
      if ((uint *)piVar7[4] <= param_2) break;
      piVar7 = (int *)*piVar7;
    }
    if (param_2 <= (uint *)piVar7[4]) break;
    piVar7 = (int *)piVar7[1];
  }
  piVar7 = (int *)(param_1 + 0x20);
  piVar9 = piVar5;
  do {
    if ((uint *)piVar9[4] < param_2) {
      piVar8 = (int *)piVar9[1];
    }
    else {
      piVar8 = (int *)*piVar9;
      piVar7 = piVar9;
    }
    piVar9 = piVar8;
  } while (piVar8 != (int *)0x0);
  piVar9 = (int *)0x0;
  if (piVar7 == (int *)(param_1 + 0x20)) goto LAB_0c7b6c3c;
  if (param_2 < (uint *)piVar7[4]) goto LAB_0c7b6c3c;
  piVar9 = (int *)piVar7[1];
  piVar10 = piVar7;
  if ((int *)piVar7[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar10[2];
      bVar13 = piVar10 != (int *)*piVar2;
      piVar10 = piVar2;
    } while (bVar13);
  }
  else {
    do {
      piVar2 = piVar9;
      piVar9 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if (piVar7 == *(int **)(param_1 + 0x1c)) {
    *(int **)(param_1 + 0x1c) = piVar2;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  piVar10 = (int *)*piVar7;
  piVar9 = piVar7;
  if (piVar10 == (int *)0x0) {
LAB_0c7b6bca:
    piVar10 = (int *)piVar9[1];
    if (piVar10 != (int *)0x0) goto LAB_0c7b6bd4;
  }
  else {
    piVar2 = (int *)piVar7[1];
    if ((int *)piVar7[1] != (int *)0x0) {
      do {
        piVar9 = piVar2;
        piVar2 = (int *)*piVar9;
      } while (piVar2 != (int *)0x0);
      goto LAB_0c7b6bca;
    }
LAB_0c7b6bd4:
    piVar10[2] = piVar9[2];
  }
  puVar3 = (undefined4 *)piVar9[2];
  piVar2 = piVar5;
  if (piVar9 == (int *)*puVar3) {
    *puVar3 = piVar10;
    if (piVar5 == piVar9) {
      cVar14 = (char)piVar5[3];
      piVar2 = piVar10;
      if (piVar7 != piVar5) goto LAB_0c7b6bf8;
    }
    else {
      piVar8 = *(int **)(piVar9[2] + 4);
      cVar14 = (char)piVar9[3];
      if (piVar7 == piVar9) goto joined_r0x0c7b6c9e;
LAB_0c7b6bf8:
      puVar3 = (undefined4 *)piVar7[2];
      piVar9[2] = (int)puVar3;
      piVar5 = (int *)*puVar3;
      if (piVar7 == piVar5) {
        *puVar3 = piVar9;
      }
      if (piVar7 != piVar5) {
        puVar3[1] = piVar9;
      }
      iVar4 = *piVar7;
      *piVar9 = iVar4;
      *(int **)(iVar4 + 8) = piVar9;
      iVar4 = piVar7[1];
      piVar9[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar9;
      }
      *(char *)(piVar9 + 3) = (char)piVar7[3];
      piVar5 = piVar9;
      if (piVar7 == piVar2) goto joined_r0x0c7b6c9e;
    }
    if ((cVar14 == '\0') || (piVar2 == (int *)0x0)) goto LAB_0c7b6c36;
  }
  else {
    puVar3[1] = piVar10;
    piVar8 = *(int **)piVar9[2];
    cVar14 = (char)piVar9[3];
    if (piVar7 != piVar9) goto LAB_0c7b6bf8;
joined_r0x0c7b6c9e:
    piVar2 = piVar5;
    if (cVar14 == '\0') goto LAB_0c7b6c36;
  }
  if (piVar10 == (int *)0x0) {
LAB_0c7b6cee:
    puVar3 = (undefined4 *)piVar8[2];
    cVar14 = (char)piVar8[3];
    if (piVar8 == (int *)*puVar3) goto LAB_0c7b6d94;
    do {
      if (cVar14 == '\0') {
        *(undefined1 *)(piVar8 + 3) = 1;
        *(undefined1 *)(puVar3 + 3) = 0;
        iVar6 = piVar8[2];
        piVar5 = *(int **)(iVar6 + 4);
        iVar4 = *piVar5;
        *(int *)(iVar6 + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 8) = iVar6;
        }
        piVar9 = *(int **)(iVar6 + 8);
        piVar5[2] = (int)piVar9;
        if (iVar6 == *piVar9) {
          *piVar9 = (int)piVar5;
        }
        else {
          piVar9[1] = (int)piVar5;
        }
        *piVar5 = iVar6;
        *(int **)(iVar6 + 8) = piVar5;
        if ((int *)*piVar8 == piVar2) {
          piVar2 = piVar8;
        }
        piVar8 = (int *)((int *)*piVar8)[1];
      }
      iVar4 = *piVar8;
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
        iVar6 = piVar8[1];
        if (iVar6 != 0) goto LAB_0c7b6e2e;
LAB_0c7b6e34:
        *(undefined1 *)(iVar4 + 0xc) = 1;
        piVar5 = (int *)*piVar8;
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar4 = piVar5[1];
        *piVar8 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar8;
        }
        puVar3 = (undefined4 *)piVar8[2];
        piVar5[2] = (int)puVar3;
        piVar9 = (int *)*puVar3;
        if (piVar8 == piVar9) {
          *puVar3 = piVar5;
        }
        if (piVar8 != piVar9) {
          puVar3[1] = piVar5;
        }
        piVar5[1] = (int)piVar8;
        piVar8[2] = (int)piVar5;
LAB_0c7b6e5a:
        *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
        *(undefined1 *)(piVar5[2] + 0xc) = 1;
        *(undefined1 *)(piVar5[1] + 0xc) = 1;
        piVar8 = (int *)piVar5[2];
        piVar5 = (int *)piVar8[1];
        iVar4 = *piVar5;
        piVar8[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar8;
        }
        puVar3 = (undefined4 *)piVar8[2];
        uVar15 = CONCAT44(puVar3,piVar7);
        piVar5[2] = (int)puVar3;
        bVar13 = piVar8 == (int *)*puVar3;
        goto LAB_0c7b6e80;
      }
      iVar6 = piVar8[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c7b6e2e:
        piVar5 = piVar8;
        if (*(char *)(iVar6 + 0xc) == '\0') goto LAB_0c7b6e5a;
        goto LAB_0c7b6e34;
      }
      piVar5 = (int *)piVar8[2];
      *(undefined1 *)(piVar8 + 3) = 0;
      if ((piVar5 == piVar2) || ((char)piVar5[3] == '\0')) {
LAB_0c7b6e10:
        piVar8 = (int *)0x1;
        *(undefined1 *)(piVar5 + 3) = 1;
        goto LAB_0c7b6c36;
      }
      while( true ) {
        piVar8 = *(int **)piVar5[2];
        if (piVar5 != piVar8) goto LAB_0c7b6cee;
        piVar8 = (int *)((undefined4 *)piVar5[2])[1];
        puVar3 = (undefined4 *)piVar8[2];
        cVar14 = (char)piVar8[3];
        if (piVar8 != (int *)*puVar3) break;
LAB_0c7b6d94:
        if (cVar14 == '\0') {
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(puVar3 + 3) = 0;
          piVar5 = (int *)piVar8[2];
          iVar6 = *piVar5;
          iVar4 = *(int *)(iVar6 + 4);
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
          }
          piVar9 = (int *)piVar5[2];
          *(int **)(iVar6 + 8) = piVar9;
          piVar10 = (int *)*piVar9;
          if (piVar5 == piVar10) {
            *piVar9 = iVar6;
          }
          if (piVar5 != piVar10) {
            piVar9[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar5;
          piVar5[2] = iVar6;
          if (piVar2 == (int *)piVar8[1]) {
            piVar2 = piVar8;
          }
          piVar8 = *(int **)piVar8[1];
        }
        iVar4 = *piVar8;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) goto LAB_0c7b6eb8;
        iVar6 = piVar8[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) goto LAB_0c7b6eb8;
          *(undefined1 *)(iVar6 + 0xc) = 1;
          piVar5 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          goto LAB_0c7b6e9c;
        }
        piVar5 = (int *)piVar8[2];
        *(undefined1 *)(piVar8 + 3) = 0;
        if (((char)piVar5[3] == '\0') || (piVar5 == piVar2)) goto LAB_0c7b6e10;
      }
    } while( true );
  }
  piVar8 = (int *)0x1;
  *(undefined1 *)(piVar10 + 3) = 1;
LAB_0c7b6c36:
  do {
    FUN_0c688864(piVar7,0x14);
    piVar9 = piVar8;
LAB_0c7b6c3c:
    piVar8 = piVar9;
    if (param_3 == 1) {
      charger_fault_proc(*(undefined4 *)(param_1 + 0x30),param_2[5],0x3ee,0x2cc8ddcc);
      bVar1 = (byte)*param_2;
      goto joined_r0x0c7b6c7c;
    }
    if (param_3 == 2) {
      charger_fault_proc(*(undefined4 *)(param_1 + 0x30),param_2[5],0xcc,0x2cc8ddbc);
LAB_0c7b6c58:
      bVar1 = (byte)*param_2;
joined_r0x0c7b6c7c:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_2[2],*param_2 & 0xfffffffe);
      }
      FUN_0c688864(param_2,0x18);
      return;
    }
    cVar14 = '\0';
    if (param_3 == 0) {
      FUN_0c7a21a8(*(undefined4 *)(param_1 + 0x30),param_2[5]);
      goto LAB_0c7b6c58;
    }
    piVar5 = (int *)0x0;
    bVar13 = true;
    cVar12 = '\0';
    uVar11 = 0xc7b6eff;
    uVar15 = FUN_0c124180(0x2cc8d9bc,0x1df);
    iVar4 = (int)((ulonglong)uVar15 >> 0x20);
    piVar7 = (int *)uVar15;
    if (bVar13 || cVar12 != cVar14) {
LAB_0c7b6e9c:
      iVar4 = *piVar5;
      piVar8[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar8;
      }
      puVar3 = (undefined4 *)piVar8[2];
      piVar5[2] = (int)puVar3;
      piVar9 = (int *)*puVar3;
      if (piVar8 == piVar9) {
        *puVar3 = piVar5;
      }
      if (piVar8 != piVar9) {
        puVar3[1] = piVar5;
      }
      *piVar5 = (int)piVar8;
      piVar8[2] = (int)piVar5;
      piVar8 = piVar5;
LAB_0c7b6eb8:
      *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
      *(undefined1 *)(piVar8[2] + 0xc) = 1;
      *(undefined1 *)(*piVar8 + 0xc) = 1;
      piVar8 = (int *)piVar8[2];
      iVar6 = *piVar8;
      iVar4 = *(int *)(iVar6 + 4);
      *piVar8 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar8;
      }
      piVar5 = (int *)piVar8[2];
      *(int **)(iVar6 + 8) = piVar5;
      piVar9 = (int *)*piVar5;
      if (piVar8 == piVar9) {
        *piVar5 = iVar6;
      }
      if (piVar8 != piVar9) {
        piVar5[1] = iVar6;
      }
      *(int **)(iVar6 + 4) = piVar8;
      piVar8[2] = iVar6;
    }
    else {
      bVar13 = param_2 == (uint *)0xc8;
      if ((int)param_2 < 0xc9) {
LAB_0c7b6e80:
        if (bVar13) {
          *(undefined4 *)((ulonglong)uVar15 >> 0x20) = piVar5;
        }
      }
      else {
        bVar13 = param_2 == (uint *)0xc8;
        if ((uint *)0xc8 < param_2) {
          if (piVar7[4] != 0) {
            if (iVar4 != 0) {
              iVar4 = 1;
            }
            FUN_0c7b6b40(piVar7[4],piVar8,iVar4);
            return;
          }
          FUN_0c7b6004(1,0x2cc8ddf4,0x2cc8dde0,0x1b4,&stack0xffffffe0,uVar11);
          return;
        }
      }
      piVar7 = (int *)uVar15;
      if (!bVar13) {
        *(int **)((int)((ulonglong)uVar15 >> 0x20) + 4) = piVar5;
      }
      *piVar5 = (int)piVar8;
      piVar8[2] = (int)piVar5;
    }
  } while( true );
}


