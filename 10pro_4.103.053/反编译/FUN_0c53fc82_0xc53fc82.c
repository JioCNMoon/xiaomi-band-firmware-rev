// FUN_0c53fc82 @ 0xc53fc82  (thumb)

void FUN_0c53fc82(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int *in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar7;
  int *unaff_r6;
  int unaff_r8;
  int *unaff_r10;
  int *in_r12;
  undefined1 in_lr;
  bool bVar8;
  
code_r0x0c53fc82:
  piVar5 = (int *)in_r3[2];
  *(char *)(in_r3 + 3) = (char)unaff_r6;
  if (((char)piVar5[3] != '\0') && (piVar5 != in_r12)) goto LAB_0c53fc18;
LAB_0c53fc8e:
  *(undefined1 *)(piVar5 + 3) = 1;
LAB_0c53fb88:
  do {
    FUN_0c9c1eac(unaff_r4,0x18);
    unaff_r4 = unaff_r5;
joined_r0x0c53fb94:
    if (unaff_r4 == unaff_r10) {
      return;
    }
    if (*(char *)((undefined4 *)unaff_r4[5] + 2) != '\0') {
      piVar5 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        do {
          piVar5 = (int *)unaff_r4[2];
          bVar8 = unaff_r4 == (int *)*piVar5;
          unaff_r4 = piVar5;
          if (bVar8) break;
          unaff_r4 = (int *)piVar5[2];
        } while (piVar5 != (int *)*unaff_r4);
      }
      else {
        do {
          unaff_r4 = piVar5;
          piVar5 = (int *)*unaff_r4;
        } while (piVar5 != (int *)0x0);
      }
      goto joined_r0x0c53fb94;
    }
    FUN_0ca66058(*(undefined4 *)unaff_r4[5]);
    piVar5 = (int *)unaff_r4[1];
    piVar7 = unaff_r4;
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        unaff_r5 = (int *)piVar7[2];
        bVar8 = piVar7 != (int *)*unaff_r5;
        piVar7 = unaff_r5;
      } while (bVar8);
    }
    else {
      do {
        unaff_r5 = piVar5;
        piVar5 = (int *)*unaff_r5;
      } while ((int *)*unaff_r5 != (int *)0x0);
    }
    piVar5 = *(int **)(unaff_r8 + 0x84);
    if (*(int **)(unaff_r8 + 0x80) == unaff_r4) {
      *(int **)(unaff_r8 + 0x80) = unaff_r5;
    }
    *(int *)(unaff_r8 + 0x88) = *(int *)(unaff_r8 + 0x88) + -1;
    unaff_r6 = (int *)*unaff_r4;
    in_r12 = unaff_r4;
    if (unaff_r6 == (int *)0x0) {
LAB_0c53fb32:
      unaff_r6 = (int *)in_r12[1];
      if (unaff_r6 != (int *)0x0) goto LAB_0c53fb36;
    }
    else {
      piVar7 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] != (int *)0x0) {
        do {
          piVar6 = (int *)*piVar7;
          in_r12 = piVar7;
          piVar7 = piVar6;
        } while (piVar6 != (int *)0x0);
        goto LAB_0c53fb32;
      }
LAB_0c53fb36:
      unaff_r6[2] = in_r12[2];
    }
    puVar1 = (undefined4 *)in_r12[2];
    if ((int *)*puVar1 == in_r12) {
      *puVar1 = unaff_r6;
      if (piVar5 == in_r12) {
        in_r3 = (int *)0x0;
        piVar5 = unaff_r6;
      }
      else {
        in_r3 = *(int **)(in_r12[2] + 4);
      }
    }
    else {
      puVar1[1] = unaff_r6;
      in_r3 = *(int **)in_r12[2];
    }
    iVar3 = in_r12[3];
    if (in_r12 != unaff_r4) {
      puVar1 = (undefined4 *)unaff_r4[2];
      in_r12[2] = (int)puVar1;
      piVar7 = (int *)*puVar1;
      if (piVar7 == unaff_r4) {
        *puVar1 = in_r12;
      }
      if (piVar7 != unaff_r4) {
        puVar1[1] = in_r12;
      }
      iVar2 = *unaff_r4;
      *in_r12 = iVar2;
      *(int **)(iVar2 + 8) = in_r12;
      iVar2 = unaff_r4[1];
      in_r12[1] = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = in_r12;
      }
      *(char *)(in_r12 + 3) = (char)unaff_r4[3];
      if (piVar5 != unaff_r4) goto LAB_0c53fb76;
      if ((char)iVar3 != '\0') {
        if (unaff_r6 == (int *)0x0) {
LAB_0c53fba4:
          in_lr = 1;
LAB_0c53fbaa:
          puVar1 = (undefined4 *)in_r3[2];
          cVar4 = (char)in_r3[3];
          if (in_r3 != (int *)*puVar1) {
            do {
              if (cVar4 == '\0') {
                *(undefined1 *)(in_r3 + 3) = in_lr;
                *(undefined1 *)(puVar1 + 3) = 0;
                iVar3 = in_r3[2];
                piVar5 = *(int **)(iVar3 + 4);
                iVar2 = *piVar5;
                *(int *)(iVar3 + 4) = iVar2;
                if (iVar2 != 0) {
                  *(int *)(iVar2 + 8) = iVar3;
                }
                piVar7 = *(int **)(iVar3 + 8);
                piVar5[2] = (int)piVar7;
                if (iVar3 == *piVar7) {
                  *piVar7 = (int)piVar5;
                }
                else {
                  piVar7[1] = (int)piVar5;
                }
                *piVar5 = iVar3;
                *(int **)(iVar3 + 8) = piVar5;
                if ((int *)*in_r3 == in_r12) {
                  in_r12 = in_r3;
                }
                in_r3 = (int *)((int *)*in_r3)[1];
              }
              iVar3 = *in_r3;
              if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
                iVar2 = in_r3[1];
                if (iVar2 != 0) goto LAB_0c53fcc0;
LAB_0c53fcc6:
                *(undefined1 *)(iVar3 + 0xc) = 1;
                piVar5 = (int *)*in_r3;
                *(undefined1 *)(in_r3 + 3) = 0;
                iVar3 = piVar5[1];
                *in_r3 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = in_r3;
                }
                puVar1 = (undefined4 *)in_r3[2];
                piVar5[2] = (int)puVar1;
                piVar7 = (int *)*puVar1;
                if (in_r3 == piVar7) {
                  *puVar1 = piVar5;
                }
                if (in_r3 != piVar7) {
                  puVar1[1] = piVar5;
                }
                piVar5[1] = (int)in_r3;
                in_r3[2] = (int)piVar5;
                in_r3 = piVar5;
LAB_0c53fcea:
                *(undefined1 *)(in_r3 + 3) = *(undefined1 *)(in_r3[2] + 0xc);
                *(undefined1 *)(in_r3[2] + 0xc) = 1;
                *(undefined1 *)(in_r3[1] + 0xc) = 1;
                iVar2 = in_r3[2];
                piVar5 = *(int **)(iVar2 + 4);
                iVar3 = *piVar5;
                *(int *)(iVar2 + 4) = iVar3;
                if (iVar3 != 0) {
                  *(int *)(iVar3 + 8) = iVar2;
                }
                piVar7 = *(int **)(iVar2 + 8);
                piVar5[2] = (int)piVar7;
                iVar3 = *piVar7;
                if (iVar2 == iVar3) {
                  *piVar7 = (int)piVar5;
                }
                if (iVar2 != iVar3) {
                  piVar7[1] = (int)piVar5;
                }
                *piVar5 = iVar2;
                *(int **)(iVar2 + 8) = piVar5;
                goto LAB_0c53fb88;
              }
              iVar2 = in_r3[1];
              if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c53fcc0:
                if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_0c53fcc6;
                goto LAB_0c53fcea;
              }
              piVar5 = (int *)in_r3[2];
              *(char *)(in_r3 + 3) = (char)unaff_r6;
              if ((piVar5 == in_r12) || ((char)piVar5[3] == '\0')) goto LAB_0c53fc8e;
LAB_0c53fc18:
              in_r3 = *(int **)piVar5[2];
              if (piVar5 != in_r3) goto LAB_0c53fbaa;
              in_r3 = (int *)((undefined4 *)piVar5[2])[1];
              puVar1 = (undefined4 *)in_r3[2];
              cVar4 = (char)in_r3[3];
              if (in_r3 == (int *)*puVar1) break;
            } while( true );
          }
          if (cVar4 == '\0') {
            *(undefined1 *)(in_r3 + 3) = in_lr;
            *(undefined1 *)(puVar1 + 3) = 0;
            piVar5 = (int *)in_r3[2];
            iVar2 = *piVar5;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
            }
            piVar6 = (int *)piVar5[2];
            *(int **)(iVar2 + 8) = piVar6;
            piVar7 = (int *)*piVar6;
            if (piVar5 == piVar7) {
              *piVar6 = iVar2;
            }
            if (piVar5 != piVar7) {
              piVar6[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar5;
            piVar5[2] = iVar2;
            if (in_r12 == (int *)in_r3[1]) {
              in_r12 = in_r3;
            }
            in_r3 = *(int **)in_r3[1];
          }
          iVar3 = *in_r3;
          if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
            iVar2 = in_r3[1];
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) goto code_r0x0c53fc82;
            if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              piVar5 = (int *)in_r3[1];
              *(undefined1 *)(in_r3 + 3) = 0;
              iVar3 = *piVar5;
              in_r3[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = in_r3;
              }
              puVar1 = (undefined4 *)in_r3[2];
              piVar5[2] = (int)puVar1;
              piVar7 = (int *)*puVar1;
              if (in_r3 == piVar7) {
                *puVar1 = piVar5;
              }
              if (in_r3 != piVar7) {
                puVar1[1] = piVar5;
              }
              *piVar5 = (int)in_r3;
              in_r3[2] = (int)piVar5;
              in_r3 = piVar5;
            }
          }
          *(undefined1 *)(in_r3 + 3) = *(undefined1 *)(in_r3[2] + 0xc);
          *(undefined1 *)(in_r3[2] + 0xc) = 1;
          *(undefined1 *)(*in_r3 + 0xc) = 1;
          piVar5 = (int *)in_r3[2];
          iVar2 = *piVar5;
          iVar3 = *(int *)(iVar2 + 4);
          *piVar5 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar5;
          }
          piVar7 = (int *)piVar5[2];
          *(int **)(iVar2 + 8) = piVar7;
          piVar6 = (int *)*piVar7;
          if (piVar5 == piVar6) {
            *piVar7 = iVar2;
          }
          if (piVar5 != piVar6) {
            piVar7[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar5;
          piVar5[2] = iVar2;
        }
        else {
LAB_0c53fb84:
          *(undefined1 *)(unaff_r6 + 3) = 1;
        }
      }
      goto LAB_0c53fb88;
    }
LAB_0c53fb76:
    if (((char)iVar3 != '\0') && (piVar5 != (int *)0x0)) {
      in_r12 = piVar5;
      if (unaff_r6 == (int *)0x0) goto LAB_0c53fba4;
      goto LAB_0c53fb84;
    }
  } while( true );
}


