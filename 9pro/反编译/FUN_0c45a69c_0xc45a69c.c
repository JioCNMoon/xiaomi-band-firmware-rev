//  @ 0xc45a69c  (thumb)

int FUN_0c45a69c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  char cVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar15;
  int unaff_r7;
  uint *unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
  while (unaff_r6 != (int *)(param_3 + param_4 * 4)) {
    unaff_r6 = unaff_r6 + 1;
    iVar8 = (**(code **)(*unaff_r10 + 0xc))();
    if (iVar8 == 0) break;
LAB_0c45a68c:
    unaff_r11 = unaff_r6;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      param_4 = *(uint *)(unaff_r7 + 0x50);
      param_3 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      param_4 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      param_3 = unaff_r7 + 0x50;
    }
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    piVar15 = *(int **)(unaff_r7 + 0x54);
  }
  else {
    piVar15 = (int *)(unaff_r7 + 0x50);
  }
  bVar1 = *(byte *)(unaff_r7 + 0x70);
  uVar12 = (int)unaff_r11 - (int)piVar15 >> 2;
  unaff_r6 = piVar15;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x74);
    if (uVar6 < uVar12) goto LAB_0c45a722;
    iVar8 = *(int *)(unaff_r7 + 0x78);
  }
  else {
    uVar6 = (uint)(bVar1 >> 1);
    if (bVar1 >> 1 < uVar12) goto LAB_0c45a722;
    iVar8 = unaff_r7 + 0x74;
  }
  piVar9 = (int *)(iVar8 + uVar6 * 4);
  piVar11 = piVar9 + -uVar12;
  piVar7 = piVar15 + -1;
  do {
    unaff_r6 = unaff_r11;
    if (piVar9 == piVar11) break;
    iVar8 = *piVar11;
    piVar7 = piVar7 + 1;
    piVar11 = piVar11 + 1;
    unaff_r6 = piVar15;
  } while (iVar8 == *piVar7);
LAB_0c45a722:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    uVar12 = *(uint *)(unaff_r7 + 0x50);
    iVar8 = *(int *)(unaff_r7 + 0x54);
  }
  else {
    uVar12 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
    iVar8 = unaff_r7 + 0x50;
  }
  if (unaff_r6 != (int *)(iVar8 + uVar12 * 4)) {
    if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
      *unaff_r4 = 0;
    }
    uVar12 = (uint)(*unaff_r4 == 0);
    if (unaff_r5 == 0) {
LAB_0c45a754:
      unaff_r5 = 0;
    }
    else {
      *(uint *)(unaff_r7 + 4) = uVar12;
      iVar8 = func_0x0c076bfc(unaff_r5);
      uVar12 = *(uint *)(unaff_r7 + 4);
      if (iVar8 == -1) goto LAB_0c45a754;
    }
    if ((unaff_r5 == 0) != uVar12) {
      iVar8 = func_0x0c076bfc(*unaff_r4);
      if (iVar8 == *unaff_r6) {
        func_0x0c076be0(*unaff_r4);
        unaff_r6 = unaff_r6 + 1;
        goto LAB_0c45a722;
      }
    }
  }
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar12 = *(uint *)(unaff_r7 + 0x50);
      iVar8 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar12 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar8 = unaff_r7 + 0x50;
    }
    if (unaff_r6 != (int *)(iVar8 + uVar12 * 4)) goto LAB_0c45a574;
  }
  do {
    iVar8 = *(int *)(unaff_r7 + 0x1c) + 1;
    *(int *)(unaff_r7 + 0x1c) = iVar8;
    if (iVar8 == 4) {
LAB_0c45a4ec:
      if (unaff_r9 == (byte *)0x0) goto LAB_0c45a4f4;
      uVar12 = 1;
      break;
    }
    if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
      *unaff_r4 = 0;
    }
    iVar8 = *unaff_r4;
    if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
      unaff_r5 = 0;
    }
    if ((unaff_r5 == 0) == (iVar8 == 0)) goto LAB_0c45a4ec;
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
          cVar10 = *(char *)(unaff_r7 + 0x2f);
          if (cVar10 != '\0') {
            cVar10 = '\x01';
          }
        }
        else {
          cVar10 = '\0';
        }
      }
      else {
        cVar10 = '\x01';
      }
      uVar12 = *(uint *)(unaff_r7 + 0x240) & 0x200;
      *(uint *)(unaff_r7 + 8) = uVar12;
      if ((uVar12 != 0) || (cVar10 != '\0')) goto code_r0x0c45a66e;
      break;
    case 3:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
        uVar12 = *(uint *)(unaff_r7 + 0x5c);
      }
      else {
        uVar12 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x68);
      }
      else {
        uVar6 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
      }
      if (uVar6 + uVar12 != 0) {
        iVar8 = *unaff_r4;
        if (uVar12 == 0) {
          iVar8 = func_0x0c076bfc(iVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
            piVar15 = *(int **)(unaff_r7 + 0x6c);
          }
          else {
            piVar15 = (int *)(unaff_r7 + 0x68);
          }
          if (iVar8 == *piVar15) {
code_r0x0c45a618:
            func_0x0c076be0(*unaff_r4);
            **(undefined1 **)(unaff_r7 + 0x248) = 1;
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              uVar12 = *(uint *)(unaff_r7 + 0x68);
            }
            else {
              uVar12 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
            }
            if (1 < uVar12) {
              unaff_r9 = (byte *)(unaff_r7 + 100);
            }
          }
          break;
        }
        if (uVar6 == 0) {
          iVar8 = func_0x0c076bfc(iVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            piVar15 = *(int **)(unaff_r7 + 0x60);
          }
          else {
            piVar15 = (int *)(unaff_r7 + 0x5c);
          }
          if (iVar8 != *piVar15) {
            **(undefined1 **)(unaff_r7 + 0x248) = 1;
            break;
          }
          iVar8 = *unaff_r4;
        }
        else {
          iVar5 = func_0x0c076bfc(iVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            piVar15 = *(int **)(unaff_r7 + 0x60);
          }
          else {
            piVar15 = (int *)(unaff_r7 + 0x5c);
          }
          iVar8 = *unaff_r4;
          if (iVar5 != *piVar15) {
            iVar8 = func_0x0c076bfc();
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              piVar15 = *(int **)(unaff_r7 + 0x6c);
            }
            else {
              piVar15 = (int *)(unaff_r7 + 0x68);
            }
            if (iVar8 == *piVar15) goto code_r0x0c45a618;
            goto LAB_0c45a574;
          }
        }
        func_0x0c076be0(iVar8);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
          uVar12 = *(uint *)(unaff_r7 + 0x5c);
        }
        else {
          uVar12 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
        }
        if (1 < uVar12) {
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
            uVar12 = *(uint *)(unaff_r7 + 0x44);
          }
          else {
            uVar12 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
          }
          if (((uVar12 == 0) || (iVar8 == 0)) || (iVar5 != *(int *)(unaff_r7 + 0xc))) break;
          if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
            func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
          }
          piVar15 = *(int **)(unaff_r7 + 0x24);
          *piVar15 = iVar8;
          *(int **)(unaff_r7 + 0x24) = piVar15 + 1;
          iVar8 = 0;
        }
        else {
          if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
            func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                            unaff_r7 + 600);
          }
          piVar15 = (int *)**(undefined4 **)(unaff_r7 + 0x254);
          iVar8 = iVar8 + 1;
          **(undefined4 **)(unaff_r7 + 0x254) = piVar15 + 1;
          *piVar15 = iVar5;
        }
        func_0x0c076be0(*unaff_r4);
      }
      if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar8 != 0)) {
        if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
          func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
        }
        piVar15 = *(int **)(unaff_r7 + 0x24);
        *(int **)(unaff_r7 + 0x24) = piVar15 + 1;
        *piVar15 = iVar8;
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
          puVar13 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x254);
          **(undefined4 **)(unaff_r7 + 0x254) = puVar13 + 1;
          *puVar13 = uVar4;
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
  } while( true );
LAB_0c45a9fc:
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r9 + 4);
  }
  else {
    uVar6 = (uint)(*unaff_r9 >> 1);
  }
  if (uVar6 <= uVar12) goto LAB_0c45a4f4;
  if ((*unaff_r4 != 0) && (iVar8 = func_0x0c076bfc(), iVar8 == -1)) {
    *unaff_r4 = 0;
  }
  iVar8 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar8 == 0)) goto LAB_0c45a574;
  iVar8 = func_0x0c076bfc(*unaff_r4);
  pbVar14 = unaff_r9 + 4;
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    pbVar14 = *(byte **)(unaff_r9 + 8);
  }
  if (iVar8 != *(int *)(pbVar14 + uVar12 * 4)) goto LAB_0c45a574;
  uVar12 = uVar12 + 1;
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
code_r0x0c45a66e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    unaff_r6 = *(int **)(unaff_r7 + 0x54);
  }
  else {
    unaff_r6 = (int *)(unaff_r7 + 0x50);
  }
  if ((*(int *)(unaff_r7 + 0x1c) == 0) || (1 < *(byte *)(*(int *)(unaff_r7 + 0x14) + -2)))
  goto LAB_0c45a722;
  goto LAB_0c45a68c;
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


