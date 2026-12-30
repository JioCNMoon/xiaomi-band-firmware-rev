// FUN_0c79cb02 @ 0xc79cb02  (thumb)

void FUN_0c79cb02(undefined1 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int *unaff_r5;
  int iVar8;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar9;
  int *unaff_r10;
  undefined1 unaff_r11;
  int *piVar10;
  int *in_r12;
  int *piVar11;
  char in_ZR;
  bool bVar12;
  
joined_r0x0c79cb02:
  if (in_ZR == '\0') {
    piVar11 = *(int **)param_3[2];
    if (param_3 != piVar11) goto LAB_0c79ca18;
    piVar11 = (int *)((undefined4 *)param_3[2])[1];
    puVar3 = (undefined4 *)piVar11[2];
    cVar4 = (char)piVar11[3];
    if (piVar11 == (int *)*puVar3) goto LAB_0c79ca9e;
    goto LAB_0c79ca22;
  }
LAB_0c79cb04:
  *(undefined1 *)(param_3 + 3) = 1;
LAB_0c79c97e:
  do {
    FUN_0c688864(unaff_r10,0x18);
    unaff_r10 = unaff_r6;
LAB_0c79c988:
    if (unaff_r8 == unaff_r10) {
      iVar8 = *(int *)(unaff_r7 + 4);
      iVar5 = *unaff_r5;
      if (*(code **)(iVar5 + 0x48) == (code *)&UNK_0c85b709) {
        if (unaff_r5[0x10] == 0) {
LAB_0c79c82e:
          if (*(code **)(iVar5 + 0x54) == (code *)&UNK_0c85c751) {
            if ((char)unaff_r5[0x11] != '\x05') {
              FUN_0c130d20(6,0x2cc877c4,0x2cc877b8,0x2cc877b4);
              *(undefined1 *)(unaff_r5 + 0x11) = 5;
              if ((unaff_r5[5] != 0) && (iVar5 = unaff_r5[0xb], iVar5 != unaff_r5[0xc])) {
                uVar9 = 0;
                do {
                  *(undefined2 *)(iVar5 + uVar9 * 0xc) = 0xffff;
                  iVar5 = iVar5 + uVar9 * 0xc;
                  *(int *)(iVar5 + 8) = unaff_r5[7];
                  (*(code *)unaff_r5[5])(iVar5,5);
                  iVar5 = unaff_r5[0xb];
                  uVar9 = uVar9 + 1;
                } while (uVar9 < (uint)((unaff_r5[0xc] - iVar5 >> 2) * -0x55555555));
              }
              FUN_0c79c6cc();
              pcVar6 = *(code **)(*unaff_r5 + 0x44);
joined_r0x0c79c8a8:
              if (pcVar6 != (code *)&UNK_0c85b6f9) {
                (*pcVar6)();
                return;
              }
              unaff_r5[10] = iVar8;
              return;
            }
          }
          else {
            (**(code **)(iVar5 + 0x54))();
            iVar5 = *unaff_r5;
          }
        }
      }
      else {
        iVar1 = (**(code **)(iVar5 + 0x48))();
        iVar5 = *unaff_r5;
        if (iVar1 != 0) goto LAB_0c79c82e;
      }
      pcVar6 = *(code **)(iVar5 + 0x44);
      goto joined_r0x0c79c8a8;
    }
    (**(code **)(*(int *)unaff_r10[5] + 0x14))();
    iVar5 = (**(code **)(*(int *)unaff_r10[5] + 0x68))();
    if (iVar5 == 0) {
      piVar11 = (int *)unaff_r10[1];
      if ((int *)unaff_r10[1] == (int *)0x0) {
        do {
          piVar11 = (int *)unaff_r10[2];
          bVar12 = unaff_r10 == (int *)*piVar11;
          unaff_r10 = piVar11;
          if (bVar12) break;
          unaff_r10 = (int *)piVar11[2];
        } while (piVar11 != (int *)*unaff_r10);
      }
      else {
        do {
          unaff_r10 = piVar11;
          piVar11 = (int *)*unaff_r10;
        } while ((int *)*unaff_r10 != (int *)0x0);
      }
      goto LAB_0c79c988;
    }
    if ((int *)unaff_r10[5] != (int *)0x0) {
      (**(code **)(*(int *)unaff_r10[5] + 4))();
    }
    piVar11 = (int *)unaff_r10[1];
    piVar10 = unaff_r10;
    if ((int *)unaff_r10[1] == (int *)0x0) {
      do {
        unaff_r6 = (int *)piVar10[2];
        bVar12 = piVar10 != (int *)*unaff_r6;
        piVar10 = unaff_r6;
      } while (bVar12);
    }
    else {
      do {
        unaff_r6 = piVar11;
        piVar11 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
    }
    piVar10 = (int *)unaff_r5[0xf];
    if (unaff_r10 == (int *)unaff_r5[0xe]) {
      unaff_r5[0xe] = (int)unaff_r6;
    }
    unaff_r5[0x10] = unaff_r5[0x10] + -1;
    piVar2 = (int *)*unaff_r10;
    in_r12 = unaff_r10;
    if (piVar2 == (int *)0x0) {
LAB_0c79c926:
      piVar2 = (int *)in_r12[1];
      if (piVar2 != (int *)0x0) goto LAB_0c79c92a;
    }
    else {
      piVar11 = (int *)unaff_r10[1];
      if ((int *)unaff_r10[1] != (int *)0x0) {
        do {
          piVar2 = (int *)*piVar11;
          in_r12 = piVar11;
          piVar11 = piVar2;
        } while (piVar2 != (int *)0x0);
        goto LAB_0c79c926;
      }
LAB_0c79c92a:
      piVar2[2] = in_r12[2];
    }
    puVar3 = (undefined4 *)in_r12[2];
    if (in_r12 == (int *)*puVar3) {
      *puVar3 = piVar2;
      if (in_r12 == piVar10) {
        piVar11 = (int *)0x0;
        piVar10 = piVar2;
      }
      else {
        piVar11 = *(int **)(in_r12[2] + 4);
      }
    }
    else {
      puVar3[1] = piVar2;
      piVar11 = *(int **)in_r12[2];
    }
    iVar5 = in_r12[3];
    if (unaff_r10 == in_r12) goto LAB_0c79c96a;
    puVar3 = (undefined4 *)unaff_r10[2];
    in_r12[2] = (int)puVar3;
    piVar7 = (int *)*puVar3;
    if (unaff_r10 == piVar7) {
      *puVar3 = in_r12;
    }
    if (unaff_r10 != piVar7) {
      puVar3[1] = in_r12;
    }
    iVar8 = *unaff_r10;
    *in_r12 = iVar8;
    *(int **)(iVar8 + 8) = in_r12;
    iVar8 = unaff_r10[1];
    in_r12[1] = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = in_r12;
    }
    *(char *)(in_r12 + 3) = (char)unaff_r10[3];
    if (unaff_r10 != piVar10) goto LAB_0c79c96a;
  } while ((char)iVar5 == '\0');
  goto LAB_0c79c976;
LAB_0c79c96a:
  if (((char)iVar5 == '\0') || (in_r12 = piVar10, piVar10 == (int *)0x0)) goto LAB_0c79c97e;
LAB_0c79c976:
  if (piVar2 != (int *)0x0) {
    *(undefined1 *)(piVar2 + 3) = unaff_r11;
    goto LAB_0c79c97e;
  }
  param_1 = 0;
LAB_0c79ca18:
  puVar3 = (undefined4 *)piVar11[2];
  cVar4 = (char)piVar11[3];
  if (piVar11 == (int *)*puVar3) {
LAB_0c79ca9e:
    if (cVar4 == '\0') {
      *(undefined1 *)(piVar11 + 3) = 1;
      *(undefined1 *)(puVar3 + 3) = 0;
      piVar10 = (int *)piVar11[2];
      iVar8 = *piVar10;
      iVar5 = *(int *)(iVar8 + 4);
      *piVar10 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar10;
      }
      piVar2 = (int *)piVar10[2];
      *(int **)(iVar8 + 8) = piVar2;
      piVar7 = (int *)*piVar2;
      if (piVar10 == piVar7) {
        *piVar2 = iVar8;
      }
      if (piVar10 != piVar7) {
        piVar2[1] = iVar8;
      }
      *(int **)(iVar8 + 4) = piVar10;
      piVar10[2] = iVar8;
      if (in_r12 == (int *)piVar11[1]) {
        in_r12 = piVar11;
      }
      piVar11 = *(int **)piVar11[1];
    }
    iVar5 = *piVar11;
    if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
      iVar8 = piVar11[1];
      if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
        param_3 = (int *)piVar11[2];
        *(undefined1 *)(piVar11 + 3) = param_1;
        if ((char)param_3[3] == '\0') goto LAB_0c79cb04;
        in_ZR = param_3 == in_r12;
        goto joined_r0x0c79cb02;
      }
      if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
        *(undefined1 *)(iVar8 + 0xc) = 1;
        piVar10 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar5 = *piVar10;
        piVar11[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar11;
        }
        puVar3 = (undefined4 *)piVar11[2];
        piVar10[2] = (int)puVar3;
        piVar2 = (int *)*puVar3;
        if (piVar11 == piVar2) {
          *puVar3 = piVar10;
        }
        if (piVar11 != piVar2) {
          puVar3[1] = piVar10;
        }
        *piVar10 = (int)piVar11;
        piVar11[2] = (int)piVar10;
        piVar11 = piVar10;
      }
    }
    *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
    *(undefined1 *)(piVar11[2] + 0xc) = 1;
    *(undefined1 *)(*piVar11 + 0xc) = 1;
    piVar11 = (int *)piVar11[2];
    iVar5 = *piVar11;
    iVar8 = *(int *)(iVar5 + 4);
    *piVar11 = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar11;
    }
    piVar10 = (int *)piVar11[2];
    *(int **)(iVar5 + 8) = piVar10;
    piVar2 = (int *)*piVar10;
    if (piVar11 == piVar2) {
      *piVar10 = iVar5;
    }
    if (piVar11 != piVar2) {
      piVar10[1] = iVar5;
    }
    *(int **)(iVar5 + 4) = piVar11;
    piVar11[2] = iVar5;
    goto LAB_0c79c97e;
  }
LAB_0c79ca22:
  if (cVar4 == '\0') {
    *(undefined1 *)(piVar11 + 3) = 1;
    *(undefined1 *)(puVar3 + 3) = 0;
    iVar5 = piVar11[2];
    piVar10 = *(int **)(iVar5 + 4);
    iVar8 = *piVar10;
    *(int *)(iVar5 + 4) = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 8) = iVar5;
    }
    piVar2 = *(int **)(iVar5 + 8);
    piVar10[2] = (int)piVar2;
    if (iVar5 == *piVar2) {
      *piVar2 = (int)piVar10;
    }
    else {
      piVar2[1] = (int)piVar10;
    }
    *piVar10 = iVar5;
    *(int **)(iVar5 + 8) = piVar10;
    if ((int *)*piVar11 == in_r12) {
      in_r12 = piVar11;
    }
    piVar11 = (int *)((int *)*piVar11)[1];
  }
  iVar5 = *piVar11;
  if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
    iVar8 = piVar11[1];
    if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) goto LAB_0c79ca7c;
LAB_0c79cb18:
    piVar10 = piVar11;
    if (*(char *)(iVar8 + 0xc) == '\0') goto LAB_0c79cb50;
  }
  else {
    iVar8 = piVar11[1];
    if (iVar8 != 0) goto LAB_0c79cb18;
  }
  *(undefined1 *)(iVar5 + 0xc) = 1;
  piVar10 = (int *)*piVar11;
  *(undefined1 *)(piVar11 + 3) = 0;
  iVar5 = piVar10[1];
  *piVar11 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar11;
  }
  puVar3 = (undefined4 *)piVar11[2];
  piVar10[2] = (int)puVar3;
  piVar2 = (int *)*puVar3;
  if (piVar11 == piVar2) {
    *puVar3 = piVar10;
  }
  if (piVar11 != piVar2) {
    puVar3[1] = piVar10;
  }
  piVar10[1] = (int)piVar11;
  piVar11[2] = (int)piVar10;
LAB_0c79cb50:
  *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
  *(undefined1 *)(piVar10[2] + 0xc) = 1;
  *(undefined1 *)(piVar10[1] + 0xc) = 1;
  iVar8 = piVar10[2];
  piVar11 = *(int **)(iVar8 + 4);
  iVar5 = *piVar11;
  *(int *)(iVar8 + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 8) = iVar8;
  }
  piVar10 = *(int **)(iVar8 + 8);
  piVar11[2] = (int)piVar10;
  iVar5 = *piVar10;
  if (iVar8 == iVar5) {
    *piVar10 = (int)piVar11;
  }
  if (iVar8 != iVar5) {
    piVar10[1] = (int)piVar11;
  }
  *piVar11 = iVar8;
  *(int **)(iVar8 + 8) = piVar11;
  goto LAB_0c79c97e;
LAB_0c79ca7c:
  param_3 = (int *)piVar11[2];
  *(undefined1 *)(piVar11 + 3) = param_1;
  if (param_3 != in_r12) {
    in_ZR = (char)param_3[3];
    goto joined_r0x0c79cb02;
  }
  goto LAB_0c79cb04;
}


