// af_stream_start @ 0xc45a77c  (thumb)

int af_stream_start(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  uint in_r3;
  int *piVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  int *unaff_r4;
  int unaff_r5;
  int *piVar15;
  uint uVar16;
  int unaff_r7;
  uint *unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
code_r0x0c45a77c:
  if ((int)(in_r3 << 0x1f) < 0) {
    in_r3 = *(uint *)(unaff_r7 + 0x50);
    iVar8 = *(int *)(unaff_r7 + 0x54);
  }
  else {
    in_r3 = in_r3 >> 1;
    iVar8 = unaff_r7 + 0x50;
  }
  if (unaff_r11 == (int *)(iVar8 + in_r3 * 4)) {
LAB_0c45a4e2:
    iVar8 = *(int *)(unaff_r7 + 0x1c) + 1;
    *(int *)(unaff_r7 + 0x1c) = iVar8;
    if (iVar8 != 4) {
      if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
        *unaff_r4 = 0;
      }
      iVar8 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) != (iVar8 == 0)) {
        uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
        *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
        switch(uVar2) {
        case 0:
          if (*(int *)(unaff_r7 + 0x1c) != 3) {
            while( true ) {
              if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
                *unaff_r4 = 0;
              }
              iVar8 = *unaff_r4;
              if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
                unaff_r5 = 0;
              }
              if ((unaff_r5 == 0) == (iVar8 == 0)) break;
              func_0x0c076bfc(*unaff_r4);
              iVar8 = (**(code **)(*unaff_r10 + 0xc))();
              if (iVar8 == 0) break;
code_r0x0c45a48c:
              uVar4 = func_0x0c076be0(*unaff_r4);
              func_0x0c076ece(unaff_r7 + 0x70,uVar4);
            }
          }
          break;
        case 1:
          if (*(int *)(unaff_r7 + 0x1c) != 3) {
            func_0x0c076bfc(*unaff_r4);
            iVar8 = (**(code **)(*unaff_r10 + 0xc))();
            if (iVar8 != 0) goto code_r0x0c45a48c;
            goto code_r0x0c45aa3c;
          }
          break;
        case 2:
          if ((unaff_r9 == (byte *)0x0) && (1 < *(uint *)(unaff_r7 + 0x1c))) {
            if (*(uint *)(unaff_r7 + 0x1c) == 2) {
              cVar9 = *(char *)(unaff_r7 + 0x2f);
              if (cVar9 != '\0') {
                cVar9 = '\x01';
              }
            }
            else {
              cVar9 = '\0';
            }
          }
          else {
            cVar9 = '\x01';
          }
          uVar16 = *(uint *)(unaff_r7 + 0x240) & 0x200;
          *(uint *)(unaff_r7 + 8) = uVar16;
          if ((uVar16 != 0) || (cVar9 != '\0')) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              unaff_r11 = *(int **)(unaff_r7 + 0x54);
            }
            else {
              unaff_r11 = (int *)(unaff_r7 + 0x50);
            }
            if ((*(int *)(unaff_r7 + 0x1c) != 0) && (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2))
            {
              do {
                piVar11 = unaff_r11;
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  uVar16 = *(uint *)(unaff_r7 + 0x50);
                  iVar8 = *(int *)(unaff_r7 + 0x54);
                }
                else {
                  uVar16 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                  iVar8 = unaff_r7 + 0x50;
                }
                if (piVar11 == (int *)(iVar8 + uVar16 * 4)) break;
                iVar8 = (**(code **)(*unaff_r10 + 0xc))();
                unaff_r11 = piVar11 + 1;
              } while (iVar8 != 0);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                piVar15 = *(int **)(unaff_r7 + 0x54);
              }
              else {
                piVar15 = (int *)(unaff_r7 + 0x50);
              }
              bVar1 = *(byte *)(unaff_r7 + 0x70);
              uVar16 = (int)piVar11 - (int)piVar15 >> 2;
              unaff_r11 = piVar15;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                uVar14 = *(uint *)(unaff_r7 + 0x74);
                if (uVar14 < uVar16) goto LAB_0c45a722;
                iVar8 = *(int *)(unaff_r7 + 0x78);
              }
              else {
                uVar14 = (uint)(bVar1 >> 1);
                if (bVar1 >> 1 < uVar16) goto LAB_0c45a722;
                iVar8 = unaff_r7 + 0x74;
              }
              piVar7 = (int *)(iVar8 + uVar14 * 4);
              piVar10 = piVar7 + -uVar16;
              piVar6 = piVar15 + -1;
              do {
                unaff_r11 = piVar11;
                if (piVar7 == piVar10) break;
                iVar8 = *piVar10;
                piVar6 = piVar6 + 1;
                piVar10 = piVar10 + 1;
                unaff_r11 = piVar15;
              } while (iVar8 == *piVar6);
            }
LAB_0c45a722:
            do {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                uVar16 = *(uint *)(unaff_r7 + 0x50);
                iVar8 = *(int *)(unaff_r7 + 0x54);
              }
              else {
                uVar16 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                iVar8 = unaff_r7 + 0x50;
              }
              if (unaff_r11 == (int *)(iVar8 + uVar16 * 4)) goto LAB_0c45a770;
              if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
                *unaff_r4 = 0;
              }
              uVar16 = (uint)(*unaff_r4 == 0);
              if (unaff_r5 == 0) {
LAB_0c45a754:
                unaff_r5 = 0;
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar16;
                iVar8 = func_0x0c076bfc(unaff_r5);
                uVar16 = *(uint *)(unaff_r7 + 4);
                if (iVar8 == -1) goto LAB_0c45a754;
              }
              if ((unaff_r5 == 0) == uVar16) goto LAB_0c45a770;
              iVar8 = func_0x0c076bfc(*unaff_r4);
              if (iVar8 != *unaff_r11) goto LAB_0c45a770;
              func_0x0c076be0(*unaff_r4);
              unaff_r11 = unaff_r11 + 1;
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
            uVar14 = *(uint *)(unaff_r7 + 0x68);
          }
          else {
            uVar14 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
          }
          if (uVar14 + uVar16 != 0) {
            iVar8 = *unaff_r4;
            if (uVar16 == 0) {
              iVar8 = func_0x0c076bfc(iVar8);
              if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                piVar11 = *(int **)(unaff_r7 + 0x6c);
              }
              else {
                piVar11 = (int *)(unaff_r7 + 0x68);
              }
              if (iVar8 == *piVar11) {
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
            if (uVar14 == 0) {
              iVar8 = func_0x0c076bfc(iVar8);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
                piVar11 = *(int **)(unaff_r7 + 0x60);
              }
              else {
                piVar11 = (int *)(unaff_r7 + 0x5c);
              }
              if (iVar8 != *piVar11) {
                **(undefined1 **)(unaff_r7 + 0x248) = 1;
                break;
              }
              iVar8 = *unaff_r4;
            }
            else {
              iVar5 = func_0x0c076bfc(iVar8);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
                piVar11 = *(int **)(unaff_r7 + 0x60);
              }
              else {
                piVar11 = (int *)(unaff_r7 + 0x5c);
              }
              iVar8 = *unaff_r4;
              if (iVar5 != *piVar11) {
                iVar8 = func_0x0c076bfc();
                if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                  piVar11 = *(int **)(unaff_r7 + 0x6c);
                }
                else {
                  piVar11 = (int *)(unaff_r7 + 0x68);
                }
                if (iVar8 == *piVar11) goto code_r0x0c45a618;
                goto LAB_0c45a574;
              }
            }
            func_0x0c076be0(iVar8);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
              uVar16 = *(uint *)(unaff_r7 + 0x5c);
            }
            else {
              uVar16 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
            }
            if (1 < uVar16) {
              unaff_r9 = (byte *)(unaff_r7 + 0x58);
            }
            break;
          }
          break;
        case 4:
          iVar8 = 0;
          while( true ) {
            if ((*unaff_r4 != 0) && (iVar5 = func_0x0c076bfc(), iVar5 == -1)) {
              *unaff_r4 = 0;
            }
            iVar5 = *unaff_r4;
            if ((unaff_r5 == 0) || (iVar3 = func_0x0c076bfc(unaff_r5), iVar3 == -1)) {
              unaff_r5 = 0;
            }
            if ((unaff_r5 == 0) == (iVar5 == 0)) break;
            iVar5 = func_0x0c076bfc(*unaff_r4);
            iVar3 = (**(code **)(*unaff_r10 + 0xc))();
            if (iVar3 == 0) {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                uVar16 = *(uint *)(unaff_r7 + 0x44);
              }
              else {
                uVar16 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
              }
              if (((uVar16 == 0) || (iVar8 == 0)) || (iVar5 != *(int *)(unaff_r7 + 0xc))) break;
              if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
                func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
              }
              piVar11 = *(int **)(unaff_r7 + 0x24);
              *piVar11 = iVar8;
              *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
              iVar8 = 0;
            }
            else {
              if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
                func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                                unaff_r7 + 600);
              }
              piVar11 = (int *)**(undefined4 **)(unaff_r7 + 0x254);
              iVar8 = iVar8 + 1;
              **(undefined4 **)(unaff_r7 + 0x254) = piVar11 + 1;
              *piVar11 = iVar5;
            }
            func_0x0c076be0(*unaff_r4);
          }
          if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar8 != 0)) {
            if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
              func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
            }
            piVar11 = *(int **)(unaff_r7 + 0x24);
            *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
            *piVar11 = iVar8;
          }
          if (0 < *(int *)(unaff_r7 + 0x18)) {
            if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
              *unaff_r4 = 0;
            }
            iVar8 = *unaff_r4;
            if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
              unaff_r5 = 0;
            }
            if (((unaff_r5 == 0) == (iVar8 == 0)) ||
               (iVar8 = func_0x0c076bfc(*unaff_r4), iVar8 != *(int *)(unaff_r7 + 0x10)))
            goto LAB_0c45a574;
            func_0x0c076be0(*unaff_r4);
            do {
              if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
                *unaff_r4 = 0;
              }
              iVar8 = *unaff_r4;
              if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
                unaff_r5 = 0;
              }
              if ((unaff_r5 == 0) == (iVar8 == 0)) goto LAB_0c45a574;
              func_0x0c076bfc(*unaff_r4);
              iVar8 = (**(code **)(*unaff_r10 + 0xc))();
              if (iVar8 == 0) goto LAB_0c45a574;
              if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
                func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                                unaff_r7 + 600);
              }
              uVar4 = func_0x0c076bfc(*unaff_r4);
              puVar12 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x254);
              **(undefined4 **)(unaff_r7 + 0x254) = puVar12 + 1;
              *puVar12 = uVar4;
              iVar8 = *unaff_r4;
              *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
              func_0x0c076be0(iVar8);
            } while (*(int *)(unaff_r7 + 0x18) != 0);
          }
          if (**(int **)(unaff_r7 + 0x254) == **(int **)(unaff_r7 + 0x250)) goto LAB_0c45a574;
          break;
        default:
          break;
        }
        goto LAB_0c45a4e2;
      }
    }
    if (unaff_r9 == (byte *)0x0) goto LAB_0c45a4f4;
    uVar16 = 1;
    goto LAB_0c45a9fc;
  }
  goto LAB_0c45a574;
LAB_0c45a770:
  if (*(int *)(unaff_r7 + 8) != 0) goto code_r0x0c45a778;
  goto LAB_0c45a4e2;
code_r0x0c45a778:
  in_r3 = (uint)*(byte *)(unaff_r7 + 0x4c);
  goto code_r0x0c45a77c;
LAB_0c45a9fc:
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    uVar14 = *(uint *)(unaff_r9 + 4);
  }
  else {
    uVar14 = (uint)(*unaff_r9 >> 1);
  }
  if (uVar14 <= uVar16) goto LAB_0c45a4f4;
  if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
    *unaff_r4 = 0;
  }
  iVar8 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar8 == 0)) goto LAB_0c45a574;
  iVar8 = func_0x0c076bfc(*unaff_r4);
  pbVar13 = unaff_r9 + 4;
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    pbVar13 = *(byte **)(unaff_r9 + 8);
  }
  if (iVar8 != *(int *)(pbVar13 + uVar16 * 4)) goto LAB_0c45a574;
  uVar16 = uVar16 + 1;
  func_0x0c076be0(*unaff_r4);
  goto LAB_0c45a9fc;
LAB_0c45a4f4:
  if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
    iVar8 = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                    unaff_r7 + 0x7c);
    if (*(int *)(unaff_r7 + 0x7c) != 0) {
code_r0x0c45aa3c:
      *unaff_r8 = *unaff_r8 | 4;
      goto LAB_0c45a582;
    }
  }
  iVar8 = 1;
  goto LAB_0c45a582;
LAB_0c45a574:
  iVar8 = 0;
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
  return iVar8;
}


