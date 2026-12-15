// FUN_0c7ef04e @ 0xc7ef04e  (thumb)

undefined4 FUN_0c7ef04e(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int unaff_r4;
  int *unaff_r5;
  undefined4 uVar8;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar9;
  undefined4 uVar10;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c7ef04e:
  if (unaff_r5[4] != 0) {
    FUN_0ca4ee20(unaff_r8,unaff_r5[4],0x1f);
    *(undefined1 *)(unaff_r8 + 0x1f) = 0;
  }
  unaff_r6 = (int *)((int)unaff_r6 + 1);
LAB_0c7ef064:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 != (int *)0x0) goto LAB_0c7ef03e;
  do {
    piVar9 = *(int **)(unaff_r7 + 4);
    unaff_r5 = unaff_r6;
    do {
      *(int **)(unaff_r9 + 0x103) = unaff_r5;
      iVar2 = unaff_r9;
      iVar3 = unaff_r10;
      do {
        piVar9 = (int *)*piVar9;
        unaff_r11 = unaff_r11 + 1;
        if (piVar9 == (int *)0x0) {
LAB_0c7eee52:
          uVar8 = *(undefined4 *)(unaff_r7 + 8);
          *(int *)(unaff_r4 + 0x494) = unaff_r11;
          uVar1 = FUN_0c1ff808(uVar8,0x2cca5770);
          iVar2 = FUN_0c2002ec();
          if (iVar2 != 0) {
            iVar2 = FUN_0c1ff808(uVar1,0x2cca5784);
            iVar3 = FUN_0c200298();
            if (iVar3 != 0) {
              *(undefined4 *)(unaff_r4 + 0x498) = *(undefined4 *)(iVar2 + 0x18);
            }
            iVar2 = FUN_0c1ff808(uVar1,0x2cca5790);
            iVar3 = FUN_0c200298();
            if (iVar3 != 0) {
              *(undefined4 *)(unaff_r4 + 0x49c) = *(undefined4 *)(iVar2 + 0x18);
            }
            iVar2 = FUN_0c1ff808(uVar1,0x2cca579c);
            iVar3 = FUN_0c200298();
            if (iVar3 != 0) {
              *(undefined4 *)(unaff_r4 + 0x4a0) = *(undefined4 *)(iVar2 + 0x18);
            }
            iVar2 = FUN_0c1ff808(uVar1,0x2cca57b4);
            iVar3 = FUN_0c200298();
            if (iVar3 != 0) {
              *(undefined4 *)(unaff_r4 + 0x4a4) = *(undefined4 *)(iVar2 + 0x18);
            }
          }
          uVar1 = FUN_0c1ff808(uVar8,0x2cca57cc);
          iVar2 = FUN_0c2002ec();
          if (iVar2 == 0) goto LAB_0c7eee80;
          iVar2 = FUN_0c1ff808(uVar1,0x2cc11b6c);
          iVar3 = FUN_0c200298();
          if (iVar3 != 0) {
            *(undefined4 *)(unaff_r4 + 0x4a8) = *(undefined4 *)(iVar2 + 0x18);
          }
          iVar2 = FUN_0c1ff808(uVar1,0x2cc1ca68);
          iVar3 = FUN_0c200298();
          if (iVar3 != 0) {
            *(undefined4 *)(unaff_r4 + 0x4ac) = *(undefined4 *)(iVar2 + 0x18);
          }
          iVar2 = FUN_0c1ff808(uVar1,0x2cca57dc);
          iVar3 = FUN_0c200298();
          if (iVar3 != 0) {
            *(undefined4 *)(unaff_r4 + 0x4b0) = *(undefined4 *)(iVar2 + 0x18);
          }
          iVar2 = FUN_0c1ff808(uVar1,0x2cca57ec);
          iVar3 = FUN_0c200298();
          if (iVar3 != 0) {
            *(undefined4 *)(unaff_r4 + 0x4b4) = *(undefined4 *)(iVar2 + 0x18);
          }
          piVar9 = (int *)FUN_0c1ff808(uVar1,0x2cca5768);
          iVar2 = FUN_0c2002d0();
          if (iVar2 == 0) goto LAB_0c7eee80;
          piVar6 = (int *)FUN_0c2002d0(piVar9);
          if (((piVar6 == (int *)0x0) || (piVar6 = piVar9, piVar9 == (int *)0x0)) ||
             (piVar9 = (int *)piVar9[2], piVar6 = piVar9, piVar9 == (int *)0x0)) goto LAB_0c7ef35e;
          piVar6 = (int *)0x0;
          goto LAB_0c7ef330;
        }
        unaff_r10 = iVar3 + 0x110;
        unaff_r9 = iVar2 + 0x110;
        if (unaff_r11 == 4) goto LAB_0c7eee52;
        func_0x0c595e30(iVar2 + 0x107,iVar3 + 0x164,0x110);
        iVar3 = FUN_0c1ff808(piVar9,0x2cc582dc);
        iVar4 = FUN_0c200298();
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x107) = *(undefined4 *)(iVar3 + 0x18);
        }
        iVar3 = FUN_0c1ff808(piVar9,0x2cca574c);
        iVar4 = FUN_0c200298();
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x10b) = *(undefined4 *)(iVar3 + 0x18);
        }
        uVar1 = FUN_0c1ff808(piVar9,0x2cca575c);
        iVar3 = FUN_0c200264();
        if (iVar3 != 0) {
          iVar3 = FUN_0c200248(uVar1);
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          *(char *)(iVar2 + 0x10f) = (char)iVar3;
        }
        piVar6 = (int *)FUN_0c1ff808(piVar9,0x2cca5768);
        iVar4 = FUN_0c2002d0();
        iVar2 = unaff_r9;
        iVar3 = unaff_r10;
      } while (iVar4 == 0);
      unaff_r5 = (int *)FUN_0c2002d0(piVar6);
    } while (((unaff_r5 == (int *)0x0) || (unaff_r5 = piVar6, piVar6 == (int *)0x0)) ||
            (unaff_r5 = (int *)piVar6[2], unaff_r5 == (int *)0x0));
    unaff_r6 = (int *)0x0;
    *(int **)(unaff_r7 + 4) = piVar9;
LAB_0c7ef03e:
    iVar2 = FUN_0c2002b4(unaff_r5);
    unaff_r8 = unaff_r9 + (int)unaff_r6 * 0x20;
    if (iVar2 == 0) goto LAB_0c7ef064;
    if ((int)unaff_r6 < 8) goto code_r0x0c7ef04e;
  } while( true );
LAB_0c7ef330:
  do {
    iVar2 = FUN_0c2002b4(piVar9);
    if (iVar2 != 0) {
      if (7 < (int)piVar6) break;
      if (piVar9[4] != 0) {
        FUN_0ca4ee20((int)piVar6 * 0x20 + 0x201127d0,piVar9[4],0x1f);
        *(undefined1 *)((int)piVar6 * 0x20 + 0x201127ef) = 0;
      }
      piVar6 = (int *)((int)piVar6 + 1);
    }
    piVar9 = (int *)*piVar9;
  } while (piVar9 != (int *)0x0);
LAB_0c7ef35e:
  *(int **)(unaff_r4 + 0x5b8) = piVar6;
LAB_0c7eee80:
  iVar2 = FUN_0c1ff808(uVar8,0x2cca57f8);
  iVar3 = FUN_0c2002d0();
  if (iVar3 != 0) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      piVar9 = *(int **)(iVar2 + 8);
      if (piVar9 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        iVar3 = 0x201128d9;
        *(undefined4 *)(unaff_r7 + 8) = uVar8;
        do {
          func_0x0c596e18(iVar3 + -5,0,0x210);
          iVar4 = FUN_0c1ff808(piVar9,0x2cc582dc);
          iVar5 = FUN_0c200298();
          if (iVar5 != 0) {
            *(undefined4 *)(iVar3 + -5) = *(undefined4 *)(iVar4 + 0x18);
          }
          uVar1 = FUN_0c1ff808(piVar9,0x2cca575c);
          iVar4 = FUN_0c200264();
          if (iVar4 != 0) {
            iVar4 = FUN_0c200248(uVar1);
            if (iVar4 != 0) {
              iVar4 = 1;
            }
            *(char *)(iVar3 + -1) = (char)iVar4;
          }
          piVar6 = (int *)FUN_0c1ff808(piVar9,0x2cca580c);
          iVar4 = FUN_0c2002d0();
          if (iVar4 != 0) {
            piVar7 = (int *)FUN_0c2002d0(piVar6);
            if (((piVar7 != (int *)0x0) && (piVar7 = piVar6, piVar6 != (int *)0x0)) &&
               (piVar7 = (int *)piVar6[2], piVar7 != (int *)0x0)) {
              piVar6 = (int *)0x0;
              *(int *)(unaff_r7 + 4) = iVar2;
              do {
                iVar2 = FUN_0c2002b4(piVar7);
                iVar4 = iVar3 + (int)piVar6 * 0x20;
                if (iVar2 != 0) {
                  if (7 < (int)piVar6) break;
                  if (piVar7[4] != 0) {
                    FUN_0ca4ee20(iVar4,piVar7[4],0x1f);
                    *(undefined1 *)(iVar4 + 0x1f) = 0;
                  }
                  piVar6 = (int *)((int)piVar6 + 1);
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
              iVar2 = *(int *)(unaff_r7 + 4);
              piVar7 = piVar6;
            }
            *(int **)(iVar3 + 0x103) = piVar7;
          }
          piVar6 = (int *)FUN_0c1ff808(piVar9,0x2cca581c);
          iVar4 = FUN_0c2002d0();
          if (iVar4 != 0) {
            piVar7 = (int *)FUN_0c2002d0(piVar6);
            if (((piVar7 != (int *)0x0) && (piVar7 = piVar6, piVar6 != (int *)0x0)) &&
               (piVar7 = (int *)piVar6[2], piVar7 != (int *)0x0)) {
              piVar6 = (int *)0x0;
              *(int *)(unaff_r7 + 4) = iVar2;
              do {
                iVar2 = FUN_0c2002b4(piVar7);
                iVar4 = iVar3 + 0x107 + (int)piVar6 * 0x20;
                if (iVar2 != 0) {
                  if (7 < (int)piVar6) break;
                  if (piVar7[4] != 0) {
                    FUN_0ca4ee20(iVar4,piVar7[4],0x1f);
                    *(undefined1 *)(iVar4 + 0x1f) = 0;
                  }
                  piVar6 = (int *)((int)piVar6 + 1);
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
              iVar2 = *(int *)(unaff_r7 + 4);
              piVar7 = piVar6;
            }
            *(int **)(iVar3 + 0x207) = piVar7;
          }
          piVar9 = (int *)*piVar9;
          iVar2 = iVar2 + 1;
        } while ((piVar9 != (int *)0x0) && (iVar3 = iVar3 + 0x210, iVar2 != 4));
        uVar8 = *(undefined4 *)(unaff_r7 + 8);
      }
    }
    *(int *)(unaff_r4 + 0xdfc) = iVar2;
  }
  uVar1 = FUN_0c1ff808(uVar8,0x2cca582c);
  iVar2 = FUN_0c2002ec();
  if (iVar2 != 0) {
    iVar2 = FUN_0c1ff808(uVar1,0x2cca583c);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xe00) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca5840);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xe04) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca5844);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xe08) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca584c);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xe0c) = *(undefined4 *)(iVar2 + 0x18);
    }
  }
  iVar2 = FUN_0c1ff808(uVar8,0x2cca5854);
  iVar3 = FUN_0c2002d0();
  if (iVar3 != 0) {
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_r4 + 0xe40) = 0;
    }
    else {
      piVar9 = *(int **)(iVar2 + 8);
      if (piVar9 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        iVar3 = 0x20112318;
        do {
          iVar4 = FUN_0c1ff808(piVar9,0x2cc582dc);
          iVar5 = FUN_0c200298();
          if (iVar5 != 0) {
            *(undefined4 *)(iVar3 + 0xe10) = *(undefined4 *)(iVar4 + 0x18);
          }
          iVar4 = FUN_0c1ff808(piVar9,0x2cca5868);
          iVar5 = FUN_0c200298();
          if (iVar5 != 0) {
            *(undefined4 *)(iVar3 + 0xe14) = *(undefined4 *)(iVar4 + 0x18);
          }
          iVar4 = FUN_0c1ff808(piVar9,0x2cbbf39c);
          iVar5 = FUN_0c200298();
          if (iVar5 == 0) {
            iVar5 = FUN_0c2002b4(iVar4);
            if (iVar5 != 0) {
              uVar1 = *(undefined4 *)(iVar4 + 0x10);
              iVar4 = func_0x0c597140(uVar1,0x2cca583c);
              if (iVar4 == 0) {
                *(undefined4 *)(iVar3 + 0xe18) = *(undefined4 *)(unaff_r4 + 0xe00);
              }
              else {
                iVar4 = func_0x0c597140(uVar1,0x2cca5840);
                if (iVar4 == 0) {
                  *(undefined4 *)(iVar3 + 0xe18) = *(undefined4 *)(unaff_r4 + 0xe04);
                }
                else {
                  iVar4 = func_0x0c597140(uVar1,0x2cca5844);
                  if (iVar4 == 0) {
                    *(undefined4 *)(iVar3 + 0xe18) = *(undefined4 *)(unaff_r4 + 0xe08);
                  }
                  else {
                    iVar4 = func_0x0c597140(uVar1,0x2cca584c);
                    if (iVar4 == 0) {
                      *(undefined4 *)(iVar3 + 0xe18) = *(undefined4 *)(unaff_r4 + 0xe0c);
                    }
                  }
                }
              }
            }
          }
          else {
            *(undefined4 *)(iVar3 + 0xe18) = *(undefined4 *)(iVar4 + 0x18);
          }
          piVar9 = (int *)*piVar9;
          iVar2 = iVar2 + 1;
        } while ((piVar9 != (int *)0x0) && (iVar3 = iVar3 + 0xc, iVar2 != 4));
      }
      *(int *)(unaff_r4 + 0xe40) = iVar2;
    }
  }
  uVar1 = FUN_0c1ff808(uVar8,0x2cca5874);
  iVar2 = FUN_0c2002ec();
  if (iVar2 != 0) {
    iVar2 = FUN_0c1ff808(uVar1,0x2cc582dc);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xe44) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca5868);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xe48) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cbbf39c);
    iVar3 = FUN_0c200298();
    if (iVar3 == 0) {
      iVar3 = FUN_0c2002b4(iVar2);
      if (iVar3 != 0) {
        uVar10 = *(undefined4 *)(iVar2 + 0x10);
        iVar2 = func_0x0c597140(uVar10,0x2cca584c);
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_r4 + 0xe4c) = *(undefined4 *)(unaff_r4 + 0xe0c);
        }
        else {
          iVar2 = func_0x0c597140(uVar10,0x2cca5844);
          if (iVar2 == 0) {
            *(undefined4 *)(unaff_r4 + 0xe4c) = *(undefined4 *)(unaff_r4 + 0xe08);
          }
          else {
            iVar2 = func_0x0c597140(uVar10,0x2cca5840);
            if (iVar2 == 0) {
              *(undefined4 *)(unaff_r4 + 0xe4c) = *(undefined4 *)(unaff_r4 + 0xe04);
            }
            else {
              iVar2 = func_0x0c597140(uVar10,0x2cca583c);
              if (iVar2 == 0) {
                *(undefined4 *)(unaff_r4 + 0xe4c) = *(undefined4 *)(unaff_r4 + 0xe00);
              }
            }
          }
        }
      }
    }
    else {
      *(undefined4 *)(unaff_r4 + 0xe4c) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca5898);
    iVar3 = FUN_0c2002d0();
    if ((iVar3 != 0) && (*(undefined4 *)(unaff_r4 + 0xf50) = 0, iVar2 != 0)) {
      for (piVar9 = *(int **)(iVar2 + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        iVar2 = FUN_0c2002b4(piVar9);
        if (iVar2 != 0) {
          iVar2 = *(int *)(unaff_r4 + 0xf50);
          iVar3 = unaff_r4 + iVar2 * 0x20;
          if (7 < iVar2) break;
          if (piVar9[4] != 0) {
            FUN_0ca4ee20(iVar3 + 0xe50,piVar9[4],0x1f);
            *(undefined1 *)(iVar3 + 0xe6f) = 0;
            iVar2 = *(int *)(unaff_r4 + 0xf50);
          }
          *(int *)(unaff_r4 + 0xf50) = iVar2 + 1;
        }
      }
    }
  }
  uVar1 = FUN_0c1ff808(uVar8,0x2cca5888);
  iVar2 = FUN_0c2002ec();
  if (iVar2 != 0) {
    iVar2 = FUN_0c1ff808(uVar1,0x2cbd9388);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xf9c) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca58a0);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xfb4) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca58b8);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0xfb8) = *(undefined4 *)(iVar2 + 0x18);
    }
    iVar2 = FUN_0c1ff808(uVar1,0x2cca58c4);
    iVar3 = FUN_0c2002d0();
    if (iVar3 != 0) {
      if (iVar2 != 0) {
        iVar3 = 0;
        piVar9 = *(int **)(iVar2 + 8);
        iVar2 = (int)piVar9;
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          while( true ) {
            iVar2 = FUN_0c200298(piVar9);
            if (iVar2 == 0) break;
            iVar2 = iVar3 + 1;
            *(int *)(unaff_r4 + (iVar3 + 1000) * 4) = piVar9[6];
            piVar9 = (int *)*piVar9;
            if ((piVar9 == (int *)0x0) || (iVar3 = iVar2, iVar2 == 4)) goto LAB_0c7ef4a2;
          }
          iVar2 = iVar3;
        }
      }
LAB_0c7ef4a2:
      *(int *)(unaff_r4 + 0xfb0) = iVar2;
    }
  }
  FUN_0c1feff0(uVar8);
  FUN_0ca4ef40(6,0,0x2cca58d0,0x2cc85440);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


