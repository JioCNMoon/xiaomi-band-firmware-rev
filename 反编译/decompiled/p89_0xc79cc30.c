/* p89 @ 0xc79cc30 */

void p89(undefined4 param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar11;
  undefined1 unaff_r11;
  int *in_lr;
  bool bVar12;
  
code_r0x0c79cc30:
  *(undefined1 *)(*in_lr + 0xc) = param_2;
  piVar10 = (int *)in_lr[2];
  iVar3 = *piVar10;
  iVar5 = *(int *)(iVar3 + 4);
  *piVar10 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar10;
  }
  piVar1 = (int *)piVar10[2];
  *(int **)(iVar3 + 8) = piVar1;
  piVar6 = (int *)*piVar1;
  if (piVar10 == piVar6) {
    *piVar1 = iVar3;
  }
  if (piVar10 != piVar6) {
    piVar1[1] = iVar3;
  }
  *(int **)(iVar3 + 4) = piVar10;
  piVar10[2] = iVar3;
code_r0x0c79c9d2:
  do {
    func_0x0c6888b8(unaff_r4,0x18);
    unaff_r4 = unaff_r6;
code_r0x0c79c9dc:
    if (unaff_r8 == unaff_r4) {
      iVar5 = *(int *)(unaff_r7 + 4);
      iVar3 = *unaff_r5;
      if (*(code **)(iVar3 + 0x48) == pcRam0c79ca4c) {
        if (unaff_r5[0x10] == 0) {
code_r0x0c79c882:
          if (*(code **)(iVar3 + 0x54) == pcRam0c79ca54) {
            if ((char)unaff_r5[0x11] != '\x05') {
              func_0x0c130d74(6,uRam0c79ca60,uRam0c79ca5c,uRam0c79ca58);
              *(undefined1 *)(unaff_r5 + 0x11) = 5;
              iVar3 = iRam0c79ca64;
              if ((unaff_r5[5] != 0) && (iVar8 = unaff_r5[0xb], iVar8 != unaff_r5[0xc])) {
                uVar11 = 0;
                do {
                  *(undefined2 *)(iVar8 + uVar11 * 0xc) = 0xffff;
                  iVar8 = iVar8 + uVar11 * 0xc;
                  *(int *)(iVar8 + 8) = unaff_r5[7];
                  (*(code *)unaff_r5[5])(iVar8,5);
                  iVar8 = unaff_r5[0xb];
                  uVar11 = uVar11 + 1;
                } while (uVar11 < (uint)(iVar3 * (unaff_r5[0xc] - iVar8 >> 2)));
              }
              func_0x0c79c720();
              pcVar7 = *(code **)(*unaff_r5 + 0x44);
              if (pcVar7 == pcRam0c79ca50) {
code_r0x0c79c86e:
                unaff_r5[10] = iVar5;
                return;
              }
code_r0x0c79c8fe:
              (*pcVar7)();
              return;
            }
          }
          else {
            (**(code **)(iVar3 + 0x54))();
            iVar3 = *unaff_r5;
          }
        }
      }
      else {
        iVar8 = (**(code **)(iVar3 + 0x48))();
        iVar3 = *unaff_r5;
        if (iVar8 != 0) goto code_r0x0c79c882;
      }
      pcVar7 = *(code **)(iVar3 + 0x44);
      if (pcVar7 == pcRam0c79ca50) goto code_r0x0c79c86e;
      goto code_r0x0c79c8fe;
    }
    (**(code **)(*(int *)unaff_r4[5] + 0x14))();
    iVar3 = (**(code **)(*(int *)unaff_r4[5] + 0x68))();
    if (iVar3 == 0) {
      piVar10 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        do {
          piVar10 = (int *)unaff_r4[2];
          bVar12 = unaff_r4 == (int *)*piVar10;
          unaff_r4 = piVar10;
          if (bVar12) break;
          unaff_r4 = (int *)piVar10[2];
        } while (piVar10 != (int *)*unaff_r4);
      }
      else {
        do {
          unaff_r4 = piVar10;
          piVar10 = (int *)*unaff_r4;
        } while ((int *)*unaff_r4 != (int *)0x0);
      }
      goto code_r0x0c79c9dc;
    }
    if ((int *)unaff_r4[5] != (int *)0x0) {
      (**(code **)(*(int *)unaff_r4[5] + 4))();
    }
    piVar10 = (int *)unaff_r4[1];
    piVar1 = unaff_r4;
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        unaff_r6 = (int *)piVar1[2];
        bVar12 = piVar1 != (int *)*unaff_r6;
        piVar1 = unaff_r6;
      } while (bVar12);
    }
    else {
      do {
        unaff_r6 = piVar10;
        piVar10 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
    }
    piVar10 = (int *)unaff_r5[0xf];
    if (unaff_r4 == (int *)unaff_r5[0xe]) {
      unaff_r5[0xe] = (int)unaff_r6;
    }
    unaff_r5[0x10] = unaff_r5[0x10] + -1;
    piVar6 = (int *)*unaff_r4;
    piVar1 = unaff_r4;
    if (piVar6 == (int *)0x0) {
code_r0x0c79c97a:
      piVar6 = (int *)piVar1[1];
      if (piVar6 != (int *)0x0) goto code_r0x0c79c97e;
    }
    else {
      piVar9 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] != (int *)0x0) {
        do {
          piVar6 = (int *)*piVar9;
          piVar1 = piVar9;
          piVar9 = piVar6;
        } while (piVar6 != (int *)0x0);
        goto code_r0x0c79c97a;
      }
code_r0x0c79c97e:
      piVar6[2] = piVar1[2];
    }
    puVar2 = (undefined4 *)piVar1[2];
    if (piVar1 == (int *)*puVar2) {
      *puVar2 = piVar6;
      if (piVar1 == piVar10) {
        in_lr = (int *)0x0;
        piVar10 = piVar6;
      }
      else {
        in_lr = *(int **)(piVar1[2] + 4);
      }
    }
    else {
      puVar2[1] = piVar6;
      in_lr = *(int **)piVar1[2];
    }
    iVar3 = piVar1[3];
    if (unaff_r4 != piVar1) {
      puVar2 = (undefined4 *)unaff_r4[2];
      piVar1[2] = (int)puVar2;
      piVar9 = (int *)*puVar2;
      if (unaff_r4 == piVar9) {
        *puVar2 = piVar1;
      }
      if (unaff_r4 != piVar9) {
        puVar2[1] = piVar1;
      }
      iVar5 = *unaff_r4;
      *piVar1 = iVar5;
      *(int **)(iVar5 + 8) = piVar1;
      iVar5 = unaff_r4[1];
      piVar1[1] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar1;
      }
      *(char *)(piVar1 + 3) = (char)unaff_r4[3];
      if (unaff_r4 != piVar10) goto code_r0x0c79c9be;
      if ((char)iVar3 != '\0') {
code_r0x0c79c9ca:
        if (piVar6 == (int *)0x0) {
code_r0x0c79ca6c:
          puVar2 = (undefined4 *)in_lr[2];
          cVar4 = (char)in_lr[3];
          if (in_lr == (int *)*puVar2) goto code_r0x0c79caf2;
          while( true ) {
            if (cVar4 == '\0') {
              *(undefined1 *)(in_lr + 3) = 1;
              *(undefined1 *)(puVar2 + 3) = 0;
              iVar3 = in_lr[2];
              piVar10 = *(int **)(iVar3 + 4);
              iVar5 = *piVar10;
              *(int *)(iVar3 + 4) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 8) = iVar3;
              }
              piVar6 = *(int **)(iVar3 + 8);
              piVar10[2] = (int)piVar6;
              if (iVar3 == *piVar6) {
                *piVar6 = (int)piVar10;
              }
              else {
                piVar6[1] = (int)piVar10;
              }
              *piVar10 = iVar3;
              *(int **)(iVar3 + 8) = piVar10;
              if ((int *)*in_lr == piVar1) {
                piVar1 = in_lr;
              }
              in_lr = (int *)((int *)*in_lr)[1];
            }
            iVar3 = *in_lr;
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
            iVar5 = in_lr[1];
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
code_r0x0c79cb6c:
              piVar10 = in_lr;
              if (*(char *)(iVar5 + 0xc) != '\0') goto code_r0x0c79cb70;
              goto code_r0x0c79cba4;
            }
            piVar10 = (int *)in_lr[2];
            *(undefined1 *)(in_lr + 3) = 0;
            if ((piVar10 == piVar1) || ((char)piVar10[3] == '\0')) {
code_r0x0c79cb58:
              *(undefined1 *)(piVar10 + 3) = 1;
              goto code_r0x0c79c9d2;
            }
            while( true ) {
              in_lr = *(int **)piVar10[2];
              if (piVar10 != in_lr) goto code_r0x0c79ca6c;
              in_lr = (int *)((undefined4 *)piVar10[2])[1];
              puVar2 = (undefined4 *)in_lr[2];
              cVar4 = (char)in_lr[3];
              if (in_lr != (int *)*puVar2) break;
code_r0x0c79caf2:
              if (cVar4 == '\0') {
                *(undefined1 *)(in_lr + 3) = 1;
                *(undefined1 *)(puVar2 + 3) = 0;
                piVar10 = (int *)in_lr[2];
                iVar5 = *piVar10;
                iVar3 = *(int *)(iVar5 + 4);
                *piVar10 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                }
                piVar6 = (int *)piVar10[2];
                *(int **)(iVar5 + 8) = piVar6;
                piVar9 = (int *)*piVar6;
                if (piVar10 == piVar9) {
                  *piVar6 = iVar5;
                }
                if (piVar10 != piVar9) {
                  piVar6[1] = iVar5;
                }
                *(int **)(iVar5 + 4) = piVar10;
                piVar10[2] = iVar5;
                if (piVar1 == (int *)in_lr[1]) {
                  piVar1 = in_lr;
                }
                in_lr = *(int **)in_lr[1];
              }
              iVar3 = *in_lr;
              if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
code_r0x0c79cc22:
                param_2 = 1;
                *(undefined1 *)(in_lr + 3) = *(undefined1 *)(in_lr[2] + 0xc);
                *(undefined1 *)(in_lr[2] + 0xc) = 1;
                goto code_r0x0c79cc30;
              }
              iVar5 = in_lr[1];
              if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
                if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar5 + 0xc) = 1;
                  piVar10 = (int *)in_lr[1];
                  *(undefined1 *)(in_lr + 3) = 0;
                  iVar3 = *piVar10;
                  in_lr[1] = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = in_lr;
                  }
                  puVar2 = (undefined4 *)in_lr[2];
                  piVar10[2] = (int)puVar2;
                  piVar1 = (int *)*puVar2;
                  if (in_lr == piVar1) {
                    *puVar2 = piVar10;
                  }
                  if (in_lr != piVar1) {
                    puVar2[1] = piVar10;
                  }
                  *piVar10 = (int)in_lr;
                  in_lr[2] = (int)piVar10;
                  in_lr = piVar10;
                }
                goto code_r0x0c79cc22;
              }
              piVar10 = (int *)in_lr[2];
              *(undefined1 *)(in_lr + 3) = 0;
              if (((char)piVar10[3] == '\0') || (piVar10 == piVar1)) goto code_r0x0c79cb58;
            }
          }
          iVar5 = in_lr[1];
          if (iVar5 != 0) goto code_r0x0c79cb6c;
code_r0x0c79cb70:
          *(undefined1 *)(iVar3 + 0xc) = 1;
          piVar10 = (int *)*in_lr;
          *(undefined1 *)(in_lr + 3) = 0;
          iVar3 = piVar10[1];
          *in_lr = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = in_lr;
          }
          puVar2 = (undefined4 *)in_lr[2];
          piVar10[2] = (int)puVar2;
          piVar1 = (int *)*puVar2;
          if (in_lr == piVar1) {
            *puVar2 = piVar10;
          }
          if (in_lr != piVar1) {
            puVar2[1] = piVar10;
          }
          piVar10[1] = (int)in_lr;
          in_lr[2] = (int)piVar10;
code_r0x0c79cba4:
          *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          *(undefined1 *)(piVar10[1] + 0xc) = 1;
          iVar5 = piVar10[2];
          piVar10 = *(int **)(iVar5 + 4);
          iVar3 = *piVar10;
          *(int *)(iVar5 + 4) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 8) = iVar5;
          }
          piVar1 = *(int **)(iVar5 + 8);
          piVar10[2] = (int)piVar1;
          iVar3 = *piVar1;
          if (iVar5 == iVar3) {
            *piVar1 = (int)piVar10;
          }
          if (iVar5 != iVar3) {
            piVar1[1] = (int)piVar10;
          }
          *piVar10 = iVar5;
          *(int **)(iVar5 + 8) = piVar10;
        }
        else {
          *(undefined1 *)(piVar6 + 3) = unaff_r11;
        }
      }
      goto code_r0x0c79c9d2;
    }
code_r0x0c79c9be:
    if (((char)iVar3 != '\0') && (piVar1 = piVar10, piVar10 != (int *)0x0)) goto code_r0x0c79c9ca;
  } while( true );
}

