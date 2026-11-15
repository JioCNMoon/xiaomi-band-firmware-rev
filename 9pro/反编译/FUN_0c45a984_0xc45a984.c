//  @ 0xc45a984  (thumb)

int FUN_0c45a984(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  int *unaff_r4;
  int unaff_r5;
  int *piVar15;
  int *piVar16;
  uint unaff_r6;
  uint uVar17;
  int unaff_r7;
  uint *unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  
code_r0x0c45a984:
  iVar5 = func_0x0c076bfc(unaff_r5);
  if (iVar5 == -1) goto LAB_0c45a872;
FUN_0c45a874:
  if (((unaff_r5 == 0) != unaff_r6) &&
     (iVar5 = func_0x0c076bfc(*unaff_r4), iVar5 == *(int *)(unaff_r7 + 0x10))) {
    func_0x0c076be0(*unaff_r4);
    do {
      if ((*unaff_r4 != 0) && (iVar5 = func_0x0c076bfc(), iVar5 == -1)) {
        *unaff_r4 = 0;
      }
      iVar5 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar6 = func_0x0c076bfc(unaff_r5), iVar6 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar5 == 0)) goto LAB_0c45a574;
      func_0x0c076bfc(*unaff_r4);
      iVar5 = (**(code **)(*unaff_r10 + 0xc))();
      if (iVar5 == 0) goto LAB_0c45a574;
      if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
        func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                        unaff_r7 + 600);
      }
      uVar4 = func_0x0c076bfc(*unaff_r4);
      puVar12 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x254);
      **(undefined4 **)(unaff_r7 + 0x254) = puVar12 + 1;
      *puVar12 = uVar4;
      iVar5 = *unaff_r4;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
      func_0x0c076be0(iVar5);
    } while (*(int *)(unaff_r7 + 0x18) != 0);
LAB_0c45a91a:
    if (**(int **)(unaff_r7 + 0x254) != **(int **)(unaff_r7 + 0x250)) {
LAB_0c45a4e2:
      do {
        iVar5 = *(int *)(unaff_r7 + 0x1c) + 1;
        *(int *)(unaff_r7 + 0x1c) = iVar5;
        if (iVar5 == 4) {
LAB_0c45a4ec:
          if (unaff_r9 == (byte *)0x0) goto LAB_0c45a4f4;
          uVar17 = 1;
          goto LAB_0c45a9fc;
        }
        if ((*unaff_r4 != 0) && (iVar5 = func_0x0c076bfc(), iVar5 == -1)) {
          *unaff_r4 = 0;
        }
        iVar5 = *unaff_r4;
        if ((unaff_r5 == 0) || (iVar6 = func_0x0c076bfc(unaff_r5), iVar6 == -1)) {
          unaff_r5 = 0;
        }
        if ((unaff_r5 == 0) == (iVar5 == 0)) goto LAB_0c45a4ec;
        uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
        *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
        switch(uVar2) {
        case 0:
          if (*(int *)(unaff_r7 + 0x1c) != 3) {
            while( true ) {
              if ((*unaff_r4 != 0) && (iVar5 = func_0x0c076bfc(), iVar5 == -1)) {
                *unaff_r4 = 0;
              }
              iVar5 = *unaff_r4;
              if ((unaff_r5 == 0) || (iVar6 = func_0x0c076bfc(unaff_r5), iVar6 == -1)) {
                unaff_r5 = 0;
              }
              if ((unaff_r5 == 0) == (iVar5 == 0)) break;
              func_0x0c076bfc(*unaff_r4);
              iVar5 = (**(code **)(*unaff_r10 + 0xc))();
              if (iVar5 == 0) break;
code_r0x0c45a48c:
              uVar4 = func_0x0c076be0(*unaff_r4);
              func_0x0c076ece(unaff_r7 + 0x70,uVar4);
            }
          }
          break;
        case 1:
          if (*(int *)(unaff_r7 + 0x1c) != 3) {
            func_0x0c076bfc(*unaff_r4);
            iVar5 = (**(code **)(*unaff_r10 + 0xc))();
            if (iVar5 != 0) goto code_r0x0c45a48c;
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
          uVar17 = *(uint *)(unaff_r7 + 0x240) & 0x200;
          *(uint *)(unaff_r7 + 8) = uVar17;
          if ((uVar17 != 0) || (cVar9 != '\0')) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              piVar11 = *(int **)(unaff_r7 + 0x54);
            }
            else {
              piVar11 = (int *)(unaff_r7 + 0x50);
            }
            if ((*(int *)(unaff_r7 + 0x1c) != 0) && (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2))
            {
              do {
                piVar15 = piVar11;
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  uVar17 = *(uint *)(unaff_r7 + 0x50);
                  iVar5 = *(int *)(unaff_r7 + 0x54);
                }
                else {
                  uVar17 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                  iVar5 = unaff_r7 + 0x50;
                }
                if (piVar15 == (int *)(iVar5 + uVar17 * 4)) break;
                iVar5 = (**(code **)(*unaff_r10 + 0xc))();
                piVar11 = piVar15 + 1;
              } while (iVar5 != 0);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                piVar16 = *(int **)(unaff_r7 + 0x54);
              }
              else {
                piVar16 = (int *)(unaff_r7 + 0x50);
              }
              bVar1 = *(byte *)(unaff_r7 + 0x70);
              uVar17 = (int)piVar15 - (int)piVar16 >> 2;
              piVar11 = piVar16;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                uVar14 = *(uint *)(unaff_r7 + 0x74);
                if (uVar14 < uVar17) goto LAB_0c45a722;
                iVar5 = *(int *)(unaff_r7 + 0x78);
              }
              else {
                uVar14 = (uint)(bVar1 >> 1);
                if (bVar1 >> 1 < uVar17) goto LAB_0c45a722;
                iVar5 = unaff_r7 + 0x74;
              }
              piVar8 = (int *)(iVar5 + uVar14 * 4);
              piVar10 = piVar8 + -uVar17;
              piVar7 = piVar16 + -1;
              do {
                piVar11 = piVar15;
                if (piVar8 == piVar10) break;
                iVar5 = *piVar10;
                piVar7 = piVar7 + 1;
                piVar10 = piVar10 + 1;
                piVar11 = piVar16;
              } while (iVar5 == *piVar7);
            }
LAB_0c45a722:
            do {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                uVar17 = *(uint *)(unaff_r7 + 0x50);
                iVar5 = *(int *)(unaff_r7 + 0x54);
              }
              else {
                uVar17 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                iVar5 = unaff_r7 + 0x50;
              }
              if (piVar11 == (int *)(iVar5 + uVar17 * 4)) goto LAB_0c45a770;
              if ((*unaff_r4 != 0) && (iVar5 = func_0x0c076bfc(), iVar5 == -1)) {
                *unaff_r4 = 0;
              }
              uVar17 = (uint)(*unaff_r4 == 0);
              if (unaff_r5 == 0) {
LAB_0c45a754:
                unaff_r5 = 0;
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar17;
                iVar5 = func_0x0c076bfc(unaff_r5);
                uVar17 = *(uint *)(unaff_r7 + 4);
                if (iVar5 == -1) goto LAB_0c45a754;
              }
              if ((unaff_r5 == 0) == uVar17) goto LAB_0c45a770;
              iVar5 = func_0x0c076bfc(*unaff_r4);
              if (iVar5 != *piVar11) goto LAB_0c45a770;
              func_0x0c076be0(*unaff_r4);
              piVar11 = piVar11 + 1;
            } while( true );
          }
          break;
        case 3:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            uVar17 = *(uint *)(unaff_r7 + 0x5c);
          }
          else {
            uVar17 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
            uVar14 = *(uint *)(unaff_r7 + 0x68);
          }
          else {
            uVar14 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
          }
          if (uVar14 + uVar17 != 0) {
            iVar5 = *unaff_r4;
            if (uVar17 == 0) {
              iVar5 = func_0x0c076bfc(iVar5);
              if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                piVar11 = *(int **)(unaff_r7 + 0x6c);
              }
              else {
                piVar11 = (int *)(unaff_r7 + 0x68);
              }
              if (iVar5 == *piVar11) {
code_r0x0c45a618:
                func_0x0c076be0(*unaff_r4);
                **(undefined1 **)(unaff_r7 + 0x248) = 1;
                if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                  uVar17 = *(uint *)(unaff_r7 + 0x68);
                }
                else {
                  uVar17 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
                }
                if (1 < uVar17) {
                  unaff_r9 = (byte *)(unaff_r7 + 100);
                }
              }
              break;
            }
            if (uVar14 == 0) {
              iVar5 = func_0x0c076bfc(iVar5);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
                piVar11 = *(int **)(unaff_r7 + 0x60);
              }
              else {
                piVar11 = (int *)(unaff_r7 + 0x5c);
              }
              if (iVar5 != *piVar11) {
                **(undefined1 **)(unaff_r7 + 0x248) = 1;
                break;
              }
              iVar5 = *unaff_r4;
            }
            else {
              iVar6 = func_0x0c076bfc(iVar5);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
                piVar11 = *(int **)(unaff_r7 + 0x60);
              }
              else {
                piVar11 = (int *)(unaff_r7 + 0x5c);
              }
              iVar5 = *unaff_r4;
              if (iVar6 != *piVar11) {
                iVar5 = func_0x0c076bfc();
                if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                  piVar11 = *(int **)(unaff_r7 + 0x6c);
                }
                else {
                  piVar11 = (int *)(unaff_r7 + 0x68);
                }
                if (iVar5 == *piVar11) goto code_r0x0c45a618;
                goto LAB_0c45a574;
              }
            }
            func_0x0c076be0(iVar5);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
              uVar17 = *(uint *)(unaff_r7 + 0x5c);
            }
            else {
              uVar17 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
            }
            if (1 < uVar17) {
              unaff_r9 = (byte *)(unaff_r7 + 0x58);
            }
          }
          break;
        case 4:
          goto code_r0x0c45a972;
        }
      } while( true );
    }
  }
  goto LAB_0c45a574;
LAB_0c45a9fc:
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    uVar14 = *(uint *)(unaff_r9 + 4);
  }
  else {
    uVar14 = (uint)(*unaff_r9 >> 1);
  }
  if (uVar14 <= uVar17) goto LAB_0c45a4f4;
  if ((*unaff_r4 != 0) && (iVar5 = func_0x0c076bfc(), iVar5 == -1)) {
    *unaff_r4 = 0;
  }
  iVar5 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar6 = func_0x0c076bfc(unaff_r5), iVar6 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar5 == 0)) goto LAB_0c45a574;
  iVar5 = func_0x0c076bfc(*unaff_r4);
  pbVar13 = unaff_r9 + 4;
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    pbVar13 = *(byte **)(unaff_r9 + 8);
  }
  if (iVar5 != *(int *)(pbVar13 + uVar17 * 4)) goto LAB_0c45a574;
  uVar17 = uVar17 + 1;
  func_0x0c076be0(*unaff_r4);
  goto LAB_0c45a9fc;
LAB_0c45a4f4:
  if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
    iVar5 = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                    unaff_r7 + 0x7c);
    if (*(int *)(unaff_r7 + 0x7c) != 0) {
code_r0x0c45aa3c:
      *unaff_r8 = *unaff_r8 | 4;
      goto LAB_0c45a582;
    }
  }
  iVar5 = 1;
  goto LAB_0c45a582;
code_r0x0c45a972:
  iVar5 = 0;
  while( true ) {
    if ((*unaff_r4 != 0) && (iVar6 = func_0x0c076bfc(), iVar6 == -1)) {
      *unaff_r4 = 0;
    }
    iVar6 = *unaff_r4;
    if ((unaff_r5 == 0) || (iVar3 = func_0x0c076bfc(unaff_r5), iVar3 == -1)) {
      unaff_r5 = 0;
    }
    if ((unaff_r5 == 0) == (iVar6 == 0)) break;
    iVar6 = func_0x0c076bfc(*unaff_r4);
    iVar3 = (**(code **)(*unaff_r10 + 0xc))();
    if (iVar3 == 0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
        uVar17 = *(uint *)(unaff_r7 + 0x44);
      }
      else {
        uVar17 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
      }
      if (((uVar17 == 0) || (iVar5 == 0)) || (iVar6 != *(int *)(unaff_r7 + 0xc))) break;
      if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
        func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
      }
      piVar11 = *(int **)(unaff_r7 + 0x24);
      *piVar11 = iVar5;
      *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
      iVar5 = 0;
    }
    else {
      if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
        func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                        unaff_r7 + 600);
      }
      piVar11 = (int *)**(undefined4 **)(unaff_r7 + 0x254);
      iVar5 = iVar5 + 1;
      **(undefined4 **)(unaff_r7 + 0x254) = piVar11 + 1;
      *piVar11 = iVar6;
    }
    func_0x0c076be0(*unaff_r4);
  }
  if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar5 != 0)) {
    if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
      func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
    }
    piVar11 = *(int **)(unaff_r7 + 0x24);
    *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
    *piVar11 = iVar5;
  }
  if (0 < *(int *)(unaff_r7 + 0x18)) goto code_r0x0c45a854;
  goto LAB_0c45a91a;
code_r0x0c45a854:
  if ((*unaff_r4 != 0) && (iVar5 = func_0x0c076bfc(), iVar5 == -1)) {
    *unaff_r4 = 0;
  }
  unaff_r6 = (uint)(*unaff_r4 == 0);
  if (unaff_r5 != 0) goto code_r0x0c45a984;
LAB_0c45a872:
  unaff_r5 = 0;
  goto FUN_0c45a874;
LAB_0c45a770:
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar17 = *(uint *)(unaff_r7 + 0x50);
      iVar5 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar17 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar5 = unaff_r7 + 0x50;
    }
    if (piVar11 != (int *)(iVar5 + uVar17 * 4)) goto LAB_0c45a574;
  }
  goto LAB_0c45a4e2;
LAB_0c45a574:
  iVar5 = 0;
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
  return iVar5;
}


