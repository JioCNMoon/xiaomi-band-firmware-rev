/* miwear_ble_net_fast_req @ 0xc793934 */

void miwear_ble_net_fast_req(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char cVar10;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r11;
  int *piVar11;
  bool bVar12;
  
code_r0x0c793934:
  if ((param_3 == 0) || (*(char *)(param_3 + 0xc) != '\0')) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    piVar2 = (int *)param_4[1];
    *(undefined1 *)(param_4 + 3) = 0;
    iVar6 = *piVar2;
    param_4[1] = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = param_4;
    }
    puVar1 = (undefined4 *)param_4[2];
    piVar2[2] = (int)puVar1;
    piVar7 = (int *)*puVar1;
    if (param_4 == piVar7) {
      *puVar1 = piVar2;
    }
    if (param_4 != piVar7) {
      puVar1[1] = piVar2;
    }
    *piVar2 = (int)param_4;
    param_4[2] = (int)piVar2;
    param_4 = piVar2;
  }
code_r0x0c7938fe:
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_4[2] + 0xc);
  *(undefined1 *)(param_4[2] + 0xc) = 1;
  *(undefined1 *)(*param_4 + 0xc) = 1;
  piVar2 = (int *)param_4[2];
  iVar6 = *piVar2;
  iVar4 = *(int *)(iVar6 + 4);
  *piVar2 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar2;
  }
  piVar7 = (int *)piVar2[2];
  *(int **)(iVar6 + 8) = piVar7;
  piVar5 = (int *)*piVar7;
  if (piVar2 == piVar5) {
    *piVar7 = iVar6;
  }
  if (piVar2 != piVar5) {
    piVar7[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = piVar2;
  piVar2[2] = iVar6;
code_r0x0c793612:
  do {
    func_0x0c6888b8(unaff_r11,0x20);
    unaff_r11 = unaff_r5;
joined_r0x0c79361e:
    if (unaff_r11 == unaff_r8) {
      func_0x0c7932a8();
      *(undefined1 *)(unaff_r6 + 0x94) = 0;
      return;
    }
    iVar6 = (**(code **)(*(int *)unaff_r11[6] + 0x50))();
    if (iVar6 != 2) {
      if (iVar6 == 5) {
        if ((int *)unaff_r11[6] != (int *)0x0) {
          (**(code **)(*(int *)unaff_r11[6] + 4))();
        }
        piVar2 = (int *)unaff_r11[1];
        piVar7 = unaff_r11;
        if ((int *)unaff_r11[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar7[2];
            bVar12 = piVar7 != (int *)*piVar5;
            piVar7 = piVar5;
          } while (bVar12);
        }
        else {
          do {
            piVar5 = piVar2;
            piVar2 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
        piVar2 = *(int **)(unaff_r6 + 0x28);
        if (*(int **)(unaff_r6 + 0x24) == unaff_r11) {
          *(int **)(unaff_r6 + 0x24) = piVar5;
        }
        *(int *)(unaff_r6 + 0x2c) = *(int *)(unaff_r6 + 0x2c) + -1;
        piVar11 = (int *)*unaff_r11;
        piVar7 = unaff_r11;
        if (piVar11 == (int *)0x0) {
code_r0x0c7933bc:
          piVar11 = (int *)piVar7[1];
          if (piVar11 != (int *)0x0) goto code_r0x0c7933c6;
        }
        else {
          piVar3 = (int *)unaff_r11[1];
          if ((int *)unaff_r11[1] != (int *)0x0) {
            do {
              piVar11 = (int *)*piVar3;
              piVar7 = piVar3;
              piVar3 = piVar11;
            } while (piVar11 != (int *)0x0);
            goto code_r0x0c7933bc;
          }
code_r0x0c7933c6:
          piVar11[2] = piVar7[2];
        }
        puVar1 = (undefined4 *)piVar7[2];
        if ((int *)*puVar1 == piVar7) {
          *puVar1 = piVar11;
          if (piVar2 == piVar7) {
            *(undefined4 *)(unaff_r7 + 0xc) = 0;
            piVar2 = piVar11;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(piVar7[2] + 4);
          }
        }
        else {
          puVar1[1] = piVar11;
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)piVar7[2];
        }
        iVar6 = piVar7[3];
        if (piVar7 == unaff_r11) {
code_r0x0c79340c:
          if (((char)iVar6 != '\0') && (piVar2 != (int *)0x0)) {
            piVar7 = piVar2;
            if (piVar11 != (int *)0x0) goto code_r0x0c79341a;
code_r0x0c793440:
            *(int **)(unaff_r7 + 4) = piVar5;
            *(int **)(unaff_r7 + 8) = unaff_r11;
            piVar2 = *(int **)(unaff_r7 + 0xc);
code_r0x0c79344a:
            puVar1 = (undefined4 *)piVar2[2];
            cVar10 = (char)piVar2[3];
            if (piVar2 == (int *)*puVar1) goto code_r0x0c7934c0;
            while( true ) {
              if (cVar10 == '\0') {
                *(undefined1 *)(piVar2 + 3) = 1;
                *(undefined1 *)(puVar1 + 3) = 0;
                iVar4 = piVar2[2];
                piVar5 = *(int **)(iVar4 + 4);
                iVar6 = *piVar5;
                *(int *)(iVar4 + 4) = iVar6;
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 8) = iVar4;
                }
                piVar3 = *(int **)(iVar4 + 8);
                piVar5[2] = (int)piVar3;
                iVar6 = *piVar3;
                if (iVar4 == iVar6) {
                  *piVar3 = (int)piVar5;
                }
                if (iVar4 != iVar6) {
                  piVar3[1] = (int)piVar5;
                }
                *piVar5 = iVar4;
                *(int **)(iVar4 + 8) = piVar5;
                if ((int *)*piVar2 == piVar7) {
                  piVar7 = piVar2;
                }
                piVar2 = (int *)((int *)*piVar2)[1];
              }
              iVar6 = *piVar2;
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) break;
              iVar4 = piVar2[1];
              if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                *(int **)(unaff_r7 + 0xc) = piVar2;
                piVar5 = *(int **)(unaff_r7 + 4);
                unaff_r11 = *(int **)(unaff_r7 + 8);
code_r0x0c79379a:
                if (*(char *)(iVar4 + 0xc) != '\0') goto code_r0x0c79379e;
                goto code_r0x0c7937c8;
              }
              piVar3 = (int *)piVar2[2];
              *(char *)(piVar2 + 3) = (char)piVar11;
              if ((piVar3 == piVar7) || ((char)piVar3[3] == '\0')) {
code_r0x0c793524:
                piVar5 = *(int **)(unaff_r7 + 4);
                unaff_r11 = *(int **)(unaff_r7 + 8);
                *(undefined1 *)(piVar3 + 3) = 1;
                goto code_r0x0c793420;
              }
              while( true ) {
                piVar2 = *(int **)piVar3[2];
                if (piVar3 != piVar2) goto code_r0x0c79344a;
                piVar2 = (int *)((undefined4 *)piVar3[2])[1];
                puVar1 = (undefined4 *)piVar2[2];
                cVar10 = (char)piVar2[3];
                if (piVar2 != (int *)*puVar1) break;
code_r0x0c7934c0:
                if (cVar10 == '\0') {
                  *(undefined1 *)(piVar2 + 3) = 1;
                  *(undefined1 *)(puVar1 + 3) = 0;
                  piVar5 = (int *)piVar2[2];
                  iVar4 = *piVar5;
                  iVar6 = *(int *)(iVar4 + 4);
                  *piVar5 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar5;
                  }
                  piVar8 = (int *)piVar5[2];
                  *(int **)(iVar4 + 8) = piVar8;
                  piVar3 = (int *)*piVar8;
                  if (piVar5 == piVar3) {
                    *piVar8 = iVar4;
                  }
                  if (piVar5 != piVar3) {
                    piVar8[1] = iVar4;
                  }
                  *(int **)(iVar4 + 4) = piVar5;
                  piVar5[2] = iVar4;
                  if (piVar7 == (int *)piVar2[1]) {
                    piVar7 = piVar2;
                  }
                  piVar2 = *(int **)piVar2[1];
                }
                iVar6 = *piVar2;
                if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
                  *(int **)(unaff_r7 + 0xc) = piVar2;
                  piVar5 = *(int **)(unaff_r7 + 4);
                  unaff_r11 = *(int **)(unaff_r7 + 8);
code_r0x0c79380c:
                  *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
                  *(undefined1 *)(piVar2[2] + 0xc) = 1;
                  *(undefined1 *)(*piVar2 + 0xc) = 1;
                  piVar2 = (int *)piVar2[2];
                  iVar6 = *piVar2;
                  iVar4 = *(int *)(iVar6 + 4);
                  *piVar2 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar2;
                  }
                  piVar7 = (int *)piVar2[2];
                  *(int **)(iVar6 + 8) = piVar7;
                  piVar11 = (int *)*piVar7;
                  if (piVar2 == piVar11) {
                    *piVar7 = iVar6;
                  }
                  if (piVar2 != piVar11) {
                    piVar7[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar2;
                  piVar2[2] = iVar6;
                  goto code_r0x0c793420;
                }
                iVar4 = piVar2[1];
                if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                  *(int **)(unaff_r7 + 0xc) = piVar2;
                  piVar5 = *(int **)(unaff_r7 + 4);
                  unaff_r11 = *(int **)(unaff_r7 + 8);
                  if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
                    *(undefined1 *)(iVar4 + 0xc) = 1;
                    iVar4 = *(int *)(unaff_r7 + 0xc);
                    piVar2 = *(int **)(iVar4 + 4);
                    *(undefined1 *)(iVar4 + 0xc) = 0;
                    iVar6 = *piVar2;
                    *(int *)(iVar4 + 4) = iVar6;
                    if (iVar6 != 0) {
                      *(int *)(iVar6 + 8) = iVar4;
                    }
                    iVar4 = *(int *)(unaff_r7 + 0xc);
                    *(int **)(unaff_r7 + 0xc) = piVar2;
                    piVar7 = *(int **)(iVar4 + 8);
                    piVar2[2] = (int)piVar7;
                    iVar6 = *piVar7;
                    if (iVar4 == iVar6) {
                      *piVar7 = (int)piVar2;
                    }
                    if (iVar4 != iVar6) {
                      piVar7[1] = (int)piVar2;
                    }
                    *piVar2 = iVar4;
                    *(int **)(iVar4 + 8) = piVar2;
                  }
                  goto code_r0x0c79380c;
                }
                piVar3 = (int *)piVar2[2];
                *(char *)(piVar2 + 3) = (char)piVar11;
                if (((char)piVar3[3] == '\0') || (piVar3 == piVar7)) goto code_r0x0c793524;
              }
            }
            iVar4 = piVar2[1];
            *(int **)(unaff_r7 + 0xc) = piVar2;
            piVar5 = *(int **)(unaff_r7 + 4);
            unaff_r11 = *(int **)(unaff_r7 + 8);
            if (iVar4 != 0) goto code_r0x0c79379a;
code_r0x0c79379e:
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar2 = *(int **)(unaff_r7 + 0xc);
            iVar6 = *piVar2;
            *(undefined1 *)(piVar2 + 3) = 0;
            iVar4 = *(int *)(iVar6 + 4);
            *piVar2 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar2;
            }
            iVar9 = *(int *)(unaff_r7 + 0xc);
            *(int *)(unaff_r7 + 0xc) = iVar6;
            piVar2 = *(int **)(iVar9 + 8);
            *(int **)(iVar6 + 8) = piVar2;
            iVar4 = *piVar2;
            if (iVar9 == iVar4) {
              *piVar2 = iVar6;
            }
            if (iVar9 != iVar4) {
              piVar2[1] = iVar6;
            }
            *(int *)(iVar6 + 4) = iVar9;
            *(int *)(iVar9 + 8) = iVar6;
code_r0x0c7937c8:
            iVar6 = *(int *)(unaff_r7 + 0xc);
            *(undefined1 *)(iVar6 + 0xc) = *(undefined1 *)(*(int *)(iVar6 + 8) + 0xc);
            *(undefined1 *)(*(int *)(iVar6 + 8) + 0xc) = 1;
            *(undefined1 *)(*(int *)(iVar6 + 4) + 0xc) = 1;
            iVar4 = *(int *)(iVar6 + 8);
            piVar2 = *(int **)(iVar4 + 4);
            iVar6 = *piVar2;
            *(int *)(iVar4 + 4) = iVar6;
            if (iVar6 != 0) {
              *(int *)(iVar6 + 8) = iVar4;
            }
            piVar7 = *(int **)(iVar4 + 8);
            piVar2[2] = (int)piVar7;
            iVar6 = *piVar7;
            if (iVar4 == iVar6) {
              *piVar7 = (int)piVar2;
            }
            if (iVar4 != iVar6) {
              piVar7[1] = (int)piVar2;
            }
            *piVar2 = iVar4;
            *(int **)(iVar4 + 8) = piVar2;
          }
        }
        else {
          piVar3 = (int *)unaff_r11[2];
          piVar7[2] = (int)piVar3;
          piVar8 = (int *)*piVar3;
          if (piVar8 == unaff_r11) {
            *piVar3 = (int)piVar7;
          }
          if (piVar8 != unaff_r11) {
            piVar3[1] = (int)piVar7;
          }
          iVar4 = *unaff_r11;
          *piVar7 = iVar4;
          *(int **)(iVar4 + 8) = piVar7;
          iVar4 = unaff_r11[1];
          piVar7[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
          }
          *(char *)(piVar7 + 3) = (char)unaff_r11[3];
          if (piVar2 != unaff_r11) goto code_r0x0c79340c;
          if ((char)iVar6 != '\0') {
            if (piVar11 == (int *)0x0) goto code_r0x0c793440;
code_r0x0c79341a:
            *(undefined1 *)(piVar11 + 3) = 1;
          }
        }
code_r0x0c793420:
        func_0x0c6888b8(unaff_r11,0x20);
        unaff_r11 = piVar5;
      }
      else {
        piVar2 = (int *)unaff_r11[1];
        if ((int *)unaff_r11[1] == (int *)0x0) {
          do {
            piVar2 = (int *)unaff_r11[2];
            bVar12 = unaff_r11 == (int *)*piVar2;
            unaff_r11 = piVar2;
            if (bVar12) break;
            unaff_r11 = (int *)piVar2[2];
          } while (piVar2 != (int *)*unaff_r11);
        }
        else {
          do {
            unaff_r11 = piVar2;
            piVar2 = (int *)*unaff_r11;
          } while (piVar2 != (int *)0x0);
        }
      }
      goto joined_r0x0c79361e;
    }
    (**(code **)(*(int *)unaff_r11[6] + 0x3c))();
    iVar6 = (**(code **)(*(int *)unaff_r11[6] + 0x50))();
    if (iVar6 != 5) {
      piVar2 = (int *)unaff_r11[1];
      if ((int *)unaff_r11[1] == (int *)0x0) {
        do {
          piVar2 = (int *)unaff_r11[2];
          bVar12 = unaff_r11 == (int *)*piVar2;
          unaff_r11 = piVar2;
          if (bVar12) break;
          unaff_r11 = (int *)piVar2[2];
        } while (piVar2 != (int *)*unaff_r11);
      }
      else {
        do {
          unaff_r11 = piVar2;
          piVar2 = (int *)*unaff_r11;
        } while ((int *)*unaff_r11 != (int *)0x0);
      }
      goto joined_r0x0c79361e;
    }
    if ((int *)unaff_r11[6] != (int *)0x0) {
      (**(code **)(*(int *)unaff_r11[6] + 4))();
    }
    piVar2 = (int *)unaff_r11[1];
    piVar7 = unaff_r11;
    if ((int *)unaff_r11[1] == (int *)0x0) {
      do {
        unaff_r5 = (int *)piVar7[2];
        bVar12 = piVar7 != (int *)*unaff_r5;
        piVar7 = unaff_r5;
      } while (bVar12);
    }
    else {
      do {
        unaff_r5 = piVar2;
        piVar2 = (int *)*unaff_r5;
      } while ((int *)*unaff_r5 != (int *)0x0);
    }
    piVar2 = *(int **)(unaff_r6 + 0x28);
    if (*(int **)(unaff_r6 + 0x24) == unaff_r11) {
      *(int **)(unaff_r6 + 0x24) = unaff_r5;
    }
    *(int *)(unaff_r6 + 0x2c) = *(int *)(unaff_r6 + 0x2c) + -1;
    piVar5 = (int *)*unaff_r11;
    piVar7 = unaff_r11;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)unaff_r11[1];
      if (piVar5 != (int *)0x0) goto code_r0x0c7935ba;
    }
    else {
      piVar11 = (int *)unaff_r11[1];
      if ((int *)unaff_r11[1] != (int *)0x0) {
        do {
          piVar7 = piVar11;
          piVar11 = (int *)*piVar7;
        } while ((int *)*piVar7 != (int *)0x0);
        piVar5 = (int *)piVar7[1];
        if (piVar5 == (int *)0x0) goto code_r0x0c7935c0;
      }
code_r0x0c7935ba:
      piVar5[2] = piVar7[2];
    }
code_r0x0c7935c0:
    puVar1 = (undefined4 *)piVar7[2];
    if (piVar7 == (int *)*puVar1) {
      *puVar1 = piVar5;
      if (piVar7 == piVar2) {
        param_4 = (int *)0x0;
        piVar2 = piVar5;
      }
      else {
        param_4 = *(int **)(piVar7[2] + 4);
      }
    }
    else {
      puVar1[1] = piVar5;
      param_4 = *(int **)piVar7[2];
    }
    iVar6 = piVar7[3];
    if (piVar7 != unaff_r11) {
      piVar11 = (int *)unaff_r11[2];
      piVar7[2] = (int)piVar11;
      piVar3 = (int *)*piVar11;
      if (piVar3 == unaff_r11) {
        *piVar11 = (int)piVar7;
      }
      if (piVar3 != unaff_r11) {
        piVar11[1] = (int)piVar7;
      }
      iVar4 = *unaff_r11;
      *piVar7 = iVar4;
      *(int **)(iVar4 + 8) = piVar7;
      iVar4 = unaff_r11[1];
      piVar7[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar7;
      }
      *(char *)(piVar7 + 3) = (char)unaff_r11[3];
      if (piVar2 != unaff_r11) goto code_r0x0c7935fe;
      if ((char)iVar6 != '\0') {
code_r0x0c793606:
        if (piVar5 == (int *)0x0) {
code_r0x0c793698:
          puVar1 = (undefined4 *)param_4[2];
          cVar10 = (char)param_4[3];
          if (param_4 == (int *)*puVar1) goto code_r0x0c793722;
          while( true ) {
            if (cVar10 == '\0') {
              *(undefined1 *)(param_4 + 3) = 1;
              *(undefined1 *)(puVar1 + 3) = 0;
              iVar6 = param_4[2];
              piVar2 = *(int **)(iVar6 + 4);
              iVar4 = *piVar2;
              *(int *)(iVar6 + 4) = iVar4;
              if (iVar4 != 0) {
                *(int *)(iVar4 + 8) = iVar6;
              }
              piVar5 = *(int **)(iVar6 + 8);
              piVar2[2] = (int)piVar5;
              if (iVar6 == *piVar5) {
                *piVar5 = (int)piVar2;
              }
              else {
                piVar5[1] = (int)piVar2;
              }
              *piVar2 = iVar6;
              *(int **)(iVar6 + 8) = piVar2;
              if ((int *)*param_4 == piVar7) {
                piVar7 = param_4;
              }
              param_4 = (int *)((int *)*param_4)[1];
            }
            iVar6 = *param_4;
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) break;
            iVar4 = param_4[1];
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
code_r0x0c7938ea:
              piVar2 = param_4;
              if (*(char *)(iVar4 + 0xc) != '\0') goto code_r0x0c79387c;
              goto code_r0x0c7938b0;
            }
            piVar2 = (int *)param_4[2];
            *(undefined1 *)(param_4 + 3) = 0;
            if ((piVar2 == piVar7) || ((char)piVar2[3] == '\0')) {
code_r0x0c79378c:
              *(undefined1 *)(piVar2 + 3) = 1;
              goto code_r0x0c793612;
            }
            while( true ) {
              param_4 = *(int **)piVar2[2];
              if (piVar2 != param_4) goto code_r0x0c793698;
              param_4 = (int *)((undefined4 *)piVar2[2])[1];
              puVar1 = (undefined4 *)param_4[2];
              cVar10 = (char)param_4[3];
              if (param_4 != (int *)*puVar1) break;
code_r0x0c793722:
              if (cVar10 == '\0') {
                *(undefined1 *)(param_4 + 3) = 1;
                *(undefined1 *)(puVar1 + 3) = 0;
                piVar2 = (int *)param_4[2];
                iVar4 = *piVar2;
                iVar6 = *(int *)(iVar4 + 4);
                *piVar2 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar2;
                }
                piVar5 = (int *)piVar2[2];
                *(int **)(iVar4 + 8) = piVar5;
                piVar11 = (int *)*piVar5;
                if (piVar2 == piVar11) {
                  *piVar5 = iVar4;
                }
                if (piVar2 != piVar11) {
                  piVar5[1] = iVar4;
                }
                *(int **)(iVar4 + 4) = piVar2;
                piVar2[2] = iVar4;
                if (piVar7 == (int *)param_4[1]) {
                  piVar7 = param_4;
                }
                param_4 = *(int **)param_4[1];
              }
              param_3 = *param_4;
              if ((param_3 != 0) && (*(char *)(param_3 + 0xc) == '\0')) goto code_r0x0c7938fe;
              param_1 = param_4[1];
              if ((param_1 != 0) && (*(char *)(param_1 + 0xc) == '\0')) goto code_r0x0c793934;
              piVar2 = (int *)param_4[2];
              *(undefined1 *)(param_4 + 3) = 0;
              if (((char)piVar2[3] == '\0') || (piVar2 == piVar7)) goto code_r0x0c79378c;
            }
          }
          iVar4 = param_4[1];
          if (iVar4 != 0) goto code_r0x0c7938ea;
code_r0x0c79387c:
          *(undefined1 *)(iVar6 + 0xc) = 1;
          piVar2 = (int *)*param_4;
          *(undefined1 *)(param_4 + 3) = 0;
          iVar6 = piVar2[1];
          *param_4 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = param_4;
          }
          piVar7 = (int *)param_4[2];
          piVar2[2] = (int)piVar7;
          piVar5 = (int *)*piVar7;
          if (param_4 == piVar5) {
            *piVar7 = (int)piVar2;
          }
          if (param_4 != piVar5) {
            piVar7[1] = (int)piVar2;
          }
          piVar2[1] = (int)param_4;
          param_4[2] = (int)piVar2;
code_r0x0c7938b0:
          *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
          *(undefined1 *)(piVar2[2] + 0xc) = 1;
          *(undefined1 *)(piVar2[1] + 0xc) = 1;
          iVar4 = piVar2[2];
          piVar2 = *(int **)(iVar4 + 4);
          iVar6 = *piVar2;
          *(int *)(iVar4 + 4) = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 8) = iVar4;
          }
          piVar7 = *(int **)(iVar4 + 8);
          piVar2[2] = (int)piVar7;
          iVar6 = *piVar7;
          if (iVar4 == iVar6) {
            *piVar7 = (int)piVar2;
          }
          if (iVar4 != iVar6) {
            piVar7[1] = (int)piVar2;
          }
          *piVar2 = iVar4;
          *(int **)(iVar4 + 8) = piVar2;
        }
        else {
          *(undefined1 *)(piVar5 + 3) = 1;
        }
      }
      goto code_r0x0c793612;
    }
code_r0x0c7935fe:
    if (((char)iVar6 != '\0') && (piVar7 = piVar2, piVar2 != (int *)0x0)) goto code_r0x0c793606;
  } while( true );
}

