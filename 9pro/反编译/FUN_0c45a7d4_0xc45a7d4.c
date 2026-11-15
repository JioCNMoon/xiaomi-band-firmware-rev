//  @ 0xc45a7d4  (thumb)

int FUN_0c45a7d4(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  int *unaff_r4;
  int unaff_r5;
  int *piVar14;
  int *piVar15;
  int unaff_r6;
  uint uVar16;
  int unaff_r7;
  uint *unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
code_r0x0c45a7d4:
  func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),unaff_r7 + 600
                 );
LAB_0c45a7e0:
  piVar10 = (int *)**(undefined4 **)(unaff_r7 + 0x254);
  unaff_r6 = unaff_r6 + 1;
  **(undefined4 **)(unaff_r7 + 0x254) = piVar10 + 1;
  *piVar10 = unaff_r11;
LAB_0c45a7f4:
  func_0x0c076be0(*unaff_r4);
code_r0x0c45a7fa:
  if ((*unaff_r4 != 0) && (iVar3 = func_0x0c076bfc(), iVar3 == -1)) {
    *unaff_r4 = 0;
  }
  iVar3 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) != (iVar3 == 0)) {
    unaff_r11 = func_0x0c076bfc(*unaff_r4);
    iVar3 = (**(code **)(*unaff_r10 + 0xc))();
    if (iVar3 != 0) {
      if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) goto code_r0x0c45a7d4;
      goto LAB_0c45a7e0;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
      uVar16 = *(uint *)(unaff_r7 + 0x44);
    }
    else {
      uVar16 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    }
    if (((uVar16 != 0) && (unaff_r6 != 0)) && (unaff_r11 == *(int *)(unaff_r7 + 0xc)))
    goto code_r0x0c45a950;
  }
  if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (unaff_r6 != 0)) {
    if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
      func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
    }
    piVar10 = *(int **)(unaff_r7 + 0x24);
    *(int **)(unaff_r7 + 0x24) = piVar10 + 1;
    *piVar10 = unaff_r6;
  }
  if (0 < *(int *)(unaff_r7 + 0x18)) {
    if ((*unaff_r4 != 0) && (iVar3 = func_0x0c076bfc(), iVar3 == -1)) {
      *unaff_r4 = 0;
    }
    iVar3 = *unaff_r4;
    if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
      unaff_r5 = 0;
    }
    if (((unaff_r5 == 0) == (iVar3 == 0)) ||
       (iVar3 = func_0x0c076bfc(*unaff_r4), iVar3 != *(int *)(unaff_r7 + 0x10))) goto LAB_0c45a574;
    func_0x0c076be0(*unaff_r4);
    do {
      if ((*unaff_r4 != 0) && (iVar3 = func_0x0c076bfc(), iVar3 == -1)) {
        *unaff_r4 = 0;
      }
      iVar3 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar3 == 0)) goto LAB_0c45a574;
      func_0x0c076bfc(*unaff_r4);
      iVar3 = (**(code **)(*unaff_r10 + 0xc))();
      if (iVar3 == 0) goto LAB_0c45a574;
      if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
        func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                        unaff_r7 + 600);
      }
      uVar4 = func_0x0c076bfc(*unaff_r4);
      puVar11 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x254);
      **(undefined4 **)(unaff_r7 + 0x254) = puVar11 + 1;
      *puVar11 = uVar4;
      iVar3 = *unaff_r4;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
      func_0x0c076be0(iVar3);
    } while (*(int *)(unaff_r7 + 0x18) != 0);
  }
  if (**(int **)(unaff_r7 + 0x254) != **(int **)(unaff_r7 + 0x250)) {
LAB_0c45a4e2:
    do {
      iVar3 = *(int *)(unaff_r7 + 0x1c) + 1;
      *(int *)(unaff_r7 + 0x1c) = iVar3;
      if (iVar3 == 4) {
LAB_0c45a4ec:
        if (unaff_r9 == (byte *)0x0) goto LAB_0c45a4f4;
        uVar16 = 1;
        goto LAB_0c45a9fc;
      }
      if ((*unaff_r4 != 0) && (iVar3 = func_0x0c076bfc(), iVar3 == -1)) {
        *unaff_r4 = 0;
      }
      iVar3 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar3 == 0)) goto LAB_0c45a4ec;
      uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
      *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
      switch(uVar2) {
      case 0:
        if (*(int *)(unaff_r7 + 0x1c) != 3) {
          while( true ) {
            if ((*unaff_r4 != 0) && (iVar3 = func_0x0c076bfc(), iVar3 == -1)) {
              *unaff_r4 = 0;
            }
            iVar3 = *unaff_r4;
            if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
              unaff_r5 = 0;
            }
            if ((unaff_r5 == 0) == (iVar3 == 0)) break;
            func_0x0c076bfc(*unaff_r4);
            iVar3 = (**(code **)(*unaff_r10 + 0xc))();
            if (iVar3 == 0) break;
code_r0x0c45a48c:
            uVar4 = func_0x0c076be0(*unaff_r4);
            func_0x0c076ece(unaff_r7 + 0x70,uVar4);
          }
        }
        break;
      case 1:
        if (*(int *)(unaff_r7 + 0x1c) != 3) {
          func_0x0c076bfc(*unaff_r4);
          iVar3 = (**(code **)(*unaff_r10 + 0xc))();
          if (iVar3 != 0) goto code_r0x0c45a48c;
          goto code_r0x0c45aa3c;
        }
        break;
      case 2:
        if ((unaff_r9 == (byte *)0x0) && (1 < *(uint *)(unaff_r7 + 0x1c))) {
          if (*(uint *)(unaff_r7 + 0x1c) == 2) {
            cVar8 = *(char *)(unaff_r7 + 0x2f);
            if (cVar8 != '\0') {
              cVar8 = '\x01';
            }
          }
          else {
            cVar8 = '\0';
          }
        }
        else {
          cVar8 = '\x01';
        }
        uVar16 = *(uint *)(unaff_r7 + 0x240) & 0x200;
        *(uint *)(unaff_r7 + 8) = uVar16;
        if ((uVar16 != 0) || (cVar8 != '\0')) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
            piVar10 = *(int **)(unaff_r7 + 0x54);
          }
          else {
            piVar10 = (int *)(unaff_r7 + 0x50);
          }
          if ((*(int *)(unaff_r7 + 0x1c) != 0) && (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2)) {
            do {
              piVar14 = piVar10;
              if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                uVar16 = *(uint *)(unaff_r7 + 0x50);
                iVar3 = *(int *)(unaff_r7 + 0x54);
              }
              else {
                uVar16 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                iVar3 = unaff_r7 + 0x50;
              }
              if (piVar14 == (int *)(iVar3 + uVar16 * 4)) break;
              iVar3 = (**(code **)(*unaff_r10 + 0xc))();
              piVar10 = piVar14 + 1;
            } while (iVar3 != 0);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              piVar15 = *(int **)(unaff_r7 + 0x54);
            }
            else {
              piVar15 = (int *)(unaff_r7 + 0x50);
            }
            bVar1 = *(byte *)(unaff_r7 + 0x70);
            uVar16 = (int)piVar14 - (int)piVar15 >> 2;
            piVar10 = piVar15;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              uVar13 = *(uint *)(unaff_r7 + 0x74);
              if (uVar13 < uVar16) goto LAB_0c45a722;
              iVar3 = *(int *)(unaff_r7 + 0x78);
            }
            else {
              uVar13 = (uint)(bVar1 >> 1);
              if (bVar1 >> 1 < uVar16) goto LAB_0c45a722;
              iVar3 = unaff_r7 + 0x74;
            }
            piVar7 = (int *)(iVar3 + uVar13 * 4);
            piVar9 = piVar7 + -uVar16;
            piVar6 = piVar15 + -1;
            do {
              piVar10 = piVar14;
              if (piVar7 == piVar9) break;
              iVar3 = *piVar9;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
              piVar10 = piVar15;
            } while (iVar3 == *piVar6);
          }
LAB_0c45a722:
          do {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              uVar16 = *(uint *)(unaff_r7 + 0x50);
              iVar3 = *(int *)(unaff_r7 + 0x54);
            }
            else {
              uVar16 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
              iVar3 = unaff_r7 + 0x50;
            }
            if (piVar10 == (int *)(iVar3 + uVar16 * 4)) goto LAB_0c45a770;
            if ((*unaff_r4 != 0) && (iVar3 = func_0x0c076bfc(), iVar3 == -1)) {
              *unaff_r4 = 0;
            }
            uVar16 = (uint)(*unaff_r4 == 0);
            if (unaff_r5 == 0) {
LAB_0c45a754:
              unaff_r5 = 0;
            }
            else {
              *(uint *)(unaff_r7 + 4) = uVar16;
              iVar3 = func_0x0c076bfc(unaff_r5);
              uVar16 = *(uint *)(unaff_r7 + 4);
              if (iVar3 == -1) goto LAB_0c45a754;
            }
            if ((unaff_r5 == 0) == uVar16) goto LAB_0c45a770;
            iVar3 = func_0x0c076bfc(*unaff_r4);
            if (iVar3 != *piVar10) goto LAB_0c45a770;
            func_0x0c076be0(*unaff_r4);
            piVar10 = piVar10 + 1;
          } while( true );
        }
        break;
      case 3:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
          uVar16 = *(uint *)(unaff_r7 + 0x5c);
        }
        else {
          uVar16 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
          uVar13 = *(uint *)(unaff_r7 + 0x68);
        }
        else {
          uVar13 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
        }
        if (uVar13 + uVar16 != 0) {
          iVar3 = *unaff_r4;
          if (uVar16 == 0) {
            iVar3 = func_0x0c076bfc(iVar3);
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              piVar10 = *(int **)(unaff_r7 + 0x6c);
            }
            else {
              piVar10 = (int *)(unaff_r7 + 0x68);
            }
            if (iVar3 == *piVar10) {
code_r0x0c45a618:
              func_0x0c076be0(*unaff_r4);
              **(undefined1 **)(unaff_r7 + 0x248) = 1;
              if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                uVar16 = *(uint *)(unaff_r7 + 0x68);
              }
              else {
                uVar16 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
              }
              if (1 < uVar16) {
                unaff_r9 = (byte *)(unaff_r7 + 100);
              }
            }
            break;
          }
          if (uVar13 == 0) {
            iVar3 = func_0x0c076bfc(iVar3);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
              piVar10 = *(int **)(unaff_r7 + 0x60);
            }
            else {
              piVar10 = (int *)(unaff_r7 + 0x5c);
            }
            if (iVar3 != *piVar10) {
              **(undefined1 **)(unaff_r7 + 0x248) = 1;
              break;
            }
            iVar3 = *unaff_r4;
          }
          else {
            iVar5 = func_0x0c076bfc(iVar3);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
              piVar10 = *(int **)(unaff_r7 + 0x60);
            }
            else {
              piVar10 = (int *)(unaff_r7 + 0x5c);
            }
            iVar3 = *unaff_r4;
            if (iVar5 != *piVar10) {
              iVar3 = func_0x0c076bfc();
              if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                piVar10 = *(int **)(unaff_r7 + 0x6c);
              }
              else {
                piVar10 = (int *)(unaff_r7 + 0x68);
              }
              if (iVar3 == *piVar10) goto code_r0x0c45a618;
              goto LAB_0c45a574;
            }
          }
          func_0x0c076be0(iVar3);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            uVar16 = *(uint *)(unaff_r7 + 0x5c);
          }
          else {
            uVar16 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
          }
          if (1 < uVar16) {
            unaff_r9 = (byte *)(unaff_r7 + 0x58);
          }
        }
        break;
      case 4:
        goto code_r0x0c45a972;
      }
    } while( true );
  }
  goto LAB_0c45a574;
code_r0x0c45a950:
  if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
    func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
  }
  piVar10 = *(int **)(unaff_r7 + 0x24);
  *piVar10 = unaff_r6;
  *(int **)(unaff_r7 + 0x24) = piVar10 + 1;
  unaff_r6 = 0;
  goto LAB_0c45a7f4;
LAB_0c45a9fc:
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    uVar13 = *(uint *)(unaff_r9 + 4);
  }
  else {
    uVar13 = (uint)(*unaff_r9 >> 1);
  }
  if (uVar13 <= uVar16) goto LAB_0c45a4f4;
  if ((*unaff_r4 != 0) && (iVar3 = func_0x0c076bfc(), iVar3 == -1)) {
    *unaff_r4 = 0;
  }
  iVar3 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar3 == 0)) goto LAB_0c45a574;
  iVar3 = func_0x0c076bfc(*unaff_r4);
  pbVar12 = unaff_r9 + 4;
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    pbVar12 = *(byte **)(unaff_r9 + 8);
  }
  if (iVar3 != *(int *)(pbVar12 + uVar16 * 4)) goto LAB_0c45a574;
  uVar16 = uVar16 + 1;
  func_0x0c076be0(*unaff_r4);
  goto LAB_0c45a9fc;
LAB_0c45a4f4:
  if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
    iVar3 = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                    unaff_r7 + 0x7c);
    if (*(int *)(unaff_r7 + 0x7c) != 0) {
code_r0x0c45aa3c:
      *unaff_r8 = *unaff_r8 | 4;
      goto LAB_0c45a582;
    }
  }
  iVar3 = 1;
  goto LAB_0c45a582;
code_r0x0c45a972:
  unaff_r6 = 0;
  goto code_r0x0c45a7fa;
LAB_0c45a770:
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar16 = *(uint *)(unaff_r7 + 0x50);
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar16 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar3 = unaff_r7 + 0x50;
    }
    if (piVar10 != (int *)(iVar3 + uVar16 * 4)) goto LAB_0c45a574;
  }
  goto LAB_0c45a4e2;
LAB_0c45a574:
  iVar3 = 0;
  *unaff_r8 = *unaff_r8 | 4;
LAB_0c45a582:
  func_0x0c076980(unaff_r7 + 0x70);
  func_0x0c076980(unaff_r7 + 100);
  func_0x0c076980(unaff_r7 + 0x58);
  func_0x0c076980(unaff_r7 + 0x4c);
  func_0x0c0761d8(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    (**(code **)(unaff_r7 + 0x3c))();
  }
  return iVar3;
}


