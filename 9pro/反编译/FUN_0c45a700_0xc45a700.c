//  @ 0xc45a700  (thumb)

int FUN_0c45a700(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  int *unaff_r4;
  int unaff_r5;
  int *piVar14;
  int *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
code_r0x0c45a700:
  piVar8 = param_3 + -param_4;
  piVar10 = unaff_r6 + -1;
  do {
    piVar14 = unaff_r11;
    if (param_3 == piVar8) break;
    iVar6 = *piVar8;
    piVar10 = piVar10 + 1;
    piVar8 = piVar8 + 1;
    piVar14 = unaff_r6;
  } while (iVar6 == *piVar10);
LAB_0c45a722:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    uVar9 = *(uint *)(unaff_r7 + 0x50);
    iVar6 = *(int *)(unaff_r7 + 0x54);
  }
  else {
    uVar9 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
    iVar6 = unaff_r7 + 0x50;
  }
  if (piVar14 != (int *)(iVar6 + uVar9 * 4)) {
    if ((*unaff_r4 != 0) && (iVar6 = func_0x0c076bfc(), iVar6 == -1)) {
      *unaff_r4 = 0;
    }
    uVar9 = (uint)(*unaff_r4 == 0);
    if (unaff_r5 == 0) {
LAB_0c45a754:
      unaff_r5 = 0;
    }
    else {
      *(uint *)(unaff_r7 + 4) = uVar9;
      iVar6 = func_0x0c076bfc(unaff_r5);
      uVar9 = *(uint *)(unaff_r7 + 4);
      if (iVar6 == -1) goto LAB_0c45a754;
    }
    if ((unaff_r5 == 0) != uVar9) {
      iVar6 = func_0x0c076bfc(*unaff_r4);
      if (iVar6 == *piVar14) {
        func_0x0c076be0(*unaff_r4);
        piVar14 = piVar14 + 1;
        goto LAB_0c45a722;
      }
    }
  }
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x50);
      iVar6 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar6 = unaff_r7 + 0x50;
    }
    if (piVar14 != (int *)(iVar6 + uVar9 * 4)) goto LAB_0c45a574;
  }
  do {
    iVar6 = *(int *)(unaff_r7 + 0x1c) + 1;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    if (iVar6 == 4) {
LAB_0c45a4ec:
      if (unaff_r9 == (byte *)0x0) goto LAB_0c45a4f4;
      uVar9 = 1;
      break;
    }
    if ((*unaff_r4 != 0) && (iVar6 = func_0x0c076bfc(), iVar6 == -1)) {
      *unaff_r4 = 0;
    }
    iVar6 = *unaff_r4;
    if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
      unaff_r5 = 0;
    }
    if ((unaff_r5 == 0) == (iVar6 == 0)) goto LAB_0c45a4ec;
    uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
    *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
    switch(uVar2) {
    case 0:
      if (*(int *)(unaff_r7 + 0x1c) != 3) {
        while( true ) {
          if ((*unaff_r4 != 0) && (iVar6 = func_0x0c076bfc(), iVar6 == -1)) {
            *unaff_r4 = 0;
          }
          iVar6 = *unaff_r4;
          if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
            unaff_r5 = 0;
          }
          if ((unaff_r5 == 0) == (iVar6 == 0)) break;
          func_0x0c076bfc(*unaff_r4);
          iVar6 = (**(code **)(*unaff_r10 + 0xc))();
          if (iVar6 == 0) break;
code_r0x0c45a48c:
          uVar4 = func_0x0c076be0(*unaff_r4);
          func_0x0c076ece(unaff_r7 + 0x70,uVar4);
        }
      }
      break;
    case 1:
      if (*(int *)(unaff_r7 + 0x1c) != 3) {
        func_0x0c076bfc(*unaff_r4);
        iVar6 = (**(code **)(*unaff_r10 + 0xc))();
        if (iVar6 != 0) goto code_r0x0c45a48c;
        goto code_r0x0c45aa3c;
      }
      break;
    case 2:
      if ((unaff_r9 == (byte *)0x0) && (1 < *(uint *)(unaff_r7 + 0x1c))) {
        if (*(uint *)(unaff_r7 + 0x1c) == 2) {
          cVar7 = *(char *)(unaff_r7 + 0x2f);
          if (cVar7 != '\0') {
            cVar7 = '\x01';
          }
        }
        else {
          cVar7 = '\0';
        }
      }
      else {
        cVar7 = '\x01';
      }
      uVar9 = *(uint *)(unaff_r7 + 0x240) & 0x200;
      *(uint *)(unaff_r7 + 8) = uVar9;
      if ((uVar9 != 0) || (cVar7 != '\0')) goto code_r0x0c45a66e;
      break;
    case 3:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
        uVar9 = *(uint *)(unaff_r7 + 0x5c);
      }
      else {
        uVar9 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
        uVar13 = *(uint *)(unaff_r7 + 0x68);
      }
      else {
        uVar13 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
      }
      if (uVar13 + uVar9 != 0) {
        iVar6 = *unaff_r4;
        if (uVar9 == 0) {
          iVar6 = func_0x0c076bfc(iVar6);
          if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
            piVar10 = *(int **)(unaff_r7 + 0x6c);
          }
          else {
            piVar10 = (int *)(unaff_r7 + 0x68);
          }
          if (iVar6 == *piVar10) {
code_r0x0c45a618:
            func_0x0c076be0(*unaff_r4);
            **(undefined1 **)(unaff_r7 + 0x248) = 1;
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              uVar9 = *(uint *)(unaff_r7 + 0x68);
            }
            else {
              uVar9 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
            }
            if (1 < uVar9) {
              unaff_r9 = (byte *)(unaff_r7 + 100);
            }
          }
          break;
        }
        if (uVar13 == 0) {
          iVar6 = func_0x0c076bfc(iVar6);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            piVar10 = *(int **)(unaff_r7 + 0x60);
          }
          else {
            piVar10 = (int *)(unaff_r7 + 0x5c);
          }
          if (iVar6 != *piVar10) {
            **(undefined1 **)(unaff_r7 + 0x248) = 1;
            break;
          }
          iVar6 = *unaff_r4;
        }
        else {
          iVar5 = func_0x0c076bfc(iVar6);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            piVar10 = *(int **)(unaff_r7 + 0x60);
          }
          else {
            piVar10 = (int *)(unaff_r7 + 0x5c);
          }
          iVar6 = *unaff_r4;
          if (iVar5 != *piVar10) {
            iVar6 = func_0x0c076bfc();
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              piVar10 = *(int **)(unaff_r7 + 0x6c);
            }
            else {
              piVar10 = (int *)(unaff_r7 + 0x68);
            }
            if (iVar6 == *piVar10) goto code_r0x0c45a618;
            goto LAB_0c45a574;
          }
        }
        func_0x0c076be0(iVar6);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
          uVar9 = *(uint *)(unaff_r7 + 0x5c);
        }
        else {
          uVar9 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
        }
        if (1 < uVar9) {
          unaff_r9 = (byte *)(unaff_r7 + 0x58);
        }
        break;
      }
      break;
    case 4:
      iVar6 = 0;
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
            uVar9 = *(uint *)(unaff_r7 + 0x44);
          }
          else {
            uVar9 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
          }
          if (((uVar9 == 0) || (iVar6 == 0)) || (iVar5 != *(int *)(unaff_r7 + 0xc))) break;
          if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
            func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
          }
          piVar10 = *(int **)(unaff_r7 + 0x24);
          *piVar10 = iVar6;
          *(int **)(unaff_r7 + 0x24) = piVar10 + 1;
          iVar6 = 0;
        }
        else {
          if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
            func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                            unaff_r7 + 600);
          }
          piVar10 = (int *)**(undefined4 **)(unaff_r7 + 0x254);
          iVar6 = iVar6 + 1;
          **(undefined4 **)(unaff_r7 + 0x254) = piVar10 + 1;
          *piVar10 = iVar5;
        }
        func_0x0c076be0(*unaff_r4);
      }
      if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar6 != 0)) {
        if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
          func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
        }
        piVar10 = *(int **)(unaff_r7 + 0x24);
        *(int **)(unaff_r7 + 0x24) = piVar10 + 1;
        *piVar10 = iVar6;
      }
      if (0 < *(int *)(unaff_r7 + 0x18)) {
        if ((*unaff_r4 != 0) && (iVar6 = func_0x0c076bfc(), iVar6 == -1)) {
          *unaff_r4 = 0;
        }
        iVar6 = *unaff_r4;
        if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
          unaff_r5 = 0;
        }
        if (((unaff_r5 == 0) == (iVar6 == 0)) ||
           (iVar6 = func_0x0c076bfc(*unaff_r4), iVar6 != *(int *)(unaff_r7 + 0x10)))
        goto LAB_0c45a574;
        func_0x0c076be0(*unaff_r4);
        do {
          if ((*unaff_r4 != 0) && (iVar6 = func_0x0c076bfc(), iVar6 == -1)) {
            *unaff_r4 = 0;
          }
          iVar6 = *unaff_r4;
          if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
            unaff_r5 = 0;
          }
          if ((unaff_r5 == 0) == (iVar6 == 0)) goto LAB_0c45a574;
          func_0x0c076bfc(*unaff_r4);
          iVar6 = (**(code **)(*unaff_r10 + 0xc))();
          if (iVar6 == 0) goto LAB_0c45a574;
          if (**(int **)(unaff_r7 + 0x254) == *(int *)(unaff_r7 + 600)) {
            func_0x0c077c88(*(undefined4 *)(unaff_r7 + 0x250),*(undefined4 *)(unaff_r7 + 0x254),
                            unaff_r7 + 600);
          }
          uVar4 = func_0x0c076bfc(*unaff_r4);
          puVar11 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x254);
          **(undefined4 **)(unaff_r7 + 0x254) = puVar11 + 1;
          *puVar11 = uVar4;
          iVar6 = *unaff_r4;
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
          func_0x0c076be0(iVar6);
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
    uVar13 = *(uint *)(unaff_r9 + 4);
  }
  else {
    uVar13 = (uint)(*unaff_r9 >> 1);
  }
  if (uVar13 <= uVar9) goto LAB_0c45a4f4;
  if ((*unaff_r4 != 0) && (iVar6 = func_0x0c076bfc(), iVar6 == -1)) {
    *unaff_r4 = 0;
  }
  iVar6 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar5 = func_0x0c076bfc(unaff_r5), iVar5 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar6 == 0)) goto LAB_0c45a574;
  iVar6 = func_0x0c076bfc(*unaff_r4);
  pbVar12 = unaff_r9 + 4;
  if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
    pbVar12 = *(byte **)(unaff_r9 + 8);
  }
  if (iVar6 != *(int *)(pbVar12 + uVar9 * 4)) goto LAB_0c45a574;
  uVar9 = uVar9 + 1;
  func_0x0c076be0(*unaff_r4);
  goto LAB_0c45a9fc;
LAB_0c45a4f4:
  if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
    iVar6 = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                    unaff_r7 + 0x7c);
    if (*(int *)(unaff_r7 + 0x7c) != 0) {
code_r0x0c45aa3c:
      *unaff_r8 = *unaff_r8 | 4;
      goto LAB_0c45a582;
    }
  }
  iVar6 = 1;
  goto LAB_0c45a582;
code_r0x0c45a66e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    piVar14 = *(int **)(unaff_r7 + 0x54);
  }
  else {
    piVar14 = (int *)(unaff_r7 + 0x50);
  }
  if ((*(int *)(unaff_r7 + 0x1c) == 0) || (1 < *(byte *)(*(int *)(unaff_r7 + 0x14) + -2)))
  goto LAB_0c45a722;
  do {
    unaff_r11 = piVar14;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x50);
      iVar6 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar6 = unaff_r7 + 0x50;
    }
    if (unaff_r11 == (int *)(iVar6 + uVar9 * 4)) break;
    iVar6 = (**(code **)(*unaff_r10 + 0xc))();
    piVar14 = unaff_r11 + 1;
  } while (iVar6 != 0);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    unaff_r6 = *(int **)(unaff_r7 + 0x54);
  }
  else {
    unaff_r6 = (int *)(unaff_r7 + 0x50);
  }
  bVar1 = *(byte *)(unaff_r7 + 0x70);
  param_4 = (int)unaff_r11 - (int)unaff_r6 >> 2;
  piVar14 = unaff_r6;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar9 = *(uint *)(unaff_r7 + 0x74);
    if (param_4 <= uVar9) {
      iVar6 = *(int *)(unaff_r7 + 0x78);
      goto LAB_0c45a6fc;
    }
    goto LAB_0c45a722;
  }
  uVar9 = (uint)(bVar1 >> 1);
  if (bVar1 >> 1 < param_4) goto LAB_0c45a722;
  iVar6 = unaff_r7 + 0x74;
LAB_0c45a6fc:
  param_3 = (int *)(iVar6 + uVar9 * 4);
  goto code_r0x0c45a700;
LAB_0c45a574:
  iVar6 = 0;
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
  return iVar6;
}


