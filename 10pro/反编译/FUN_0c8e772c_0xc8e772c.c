// FUN_0c8e772c @ 0xc8e772c  (thumb)

void FUN_0c8e772c(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  undefined4 uVar11;
  
  uVar2 = func_0x0ca01068();
  uVar3 = func_0x0ca004b0();
  iVar4 = func_0x0ca001a0();
  uVar11 = *(undefined4 *)(*(int *)(iVar4 + 0x2cc) + 4);
  switch(uVar2) {
  case 0x10:
    iVar4 = func_0x0ca00f78();
    iVar7 = func_0x0ca010e0();
    if (iVar7 != 2) {
      *(undefined1 *)(unaff_r6 + 9) = 1;
      func_0x0ca00c68(uVar11,uVar3);
      func_0x0ca00540(uVar11,1);
      if (iVar4 != 0) {
        func_0x0ca011d0(iVar4);
      }
      func_0x0ca00190(uVar3,2);
    }
    uVar6 = unaff_r8[1];
    if (uVar6 == 0) {
      return;
    }
    uVar10 = uVar6 - 1;
    uVar5 = 0xc714a0c3;
    if ((uVar6 & uVar10) == 0) {
      uVar5 = uVar10 & 0xc714a0c3;
      iVar4 = uVar5 << 2;
    }
    else if (uVar6 < 0xc714a0c4) {
      uVar5 = 0xc714a0c3 - uVar6 * (0xc714a0c3 / uVar6);
      iVar4 = uVar5 * 4;
    }
    else {
      iVar4 = 0x1c52830c;
    }
    if (*(int **)(*unaff_r8 + iVar4) == (int *)0x0) {
      return;
    }
    piVar8 = (int *)**(int **)(*unaff_r8 + iVar4);
    if (piVar8 == (int *)0x0) {
      return;
    }
    if ((uVar6 & uVar10) != 0) {
      do {
        uVar10 = piVar8[1];
        if (uVar10 == 0xc714a0c3) {
          if (piVar8[2] == 1 && piVar8[3] == 0) {
code_r0x0c8e7a22:
            *unaff_r7 = 1;
            unaff_r7[1] = 0;
            unaff_r7[2] = (int)(unaff_r7 + 4);
            unaff_r7[3] = 0;
            (*(code *)piVar8[6])(unaff_r6[1]);
            return;
          }
        }
        else {
          if (uVar6 <= uVar10) {
            uVar10 = uVar10 - uVar6 * (uVar10 / uVar6);
          }
          if (uVar5 != uVar10) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      if (piVar8[1] == 0xc714a0c3) {
        if (piVar8[2] == 1 && piVar8[3] == 0) goto code_r0x0c8e7a22;
      }
      else if (uVar5 != (uVar10 & piVar8[1])) {
        return;
      }
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) {
        return;
      }
    } while( true );
  case 0x11:
    *(undefined1 *)(unaff_r6 + 9) = 0;
    func_0x0ca00c68(uVar11,0);
    func_0x0ca000c0(uVar11,1);
    func_0x0ca00b50(0,uVar3);
    func_0x0ca00190(uVar3,0,0x60000);
    return;
  default:
    return;
  case 0x18:
    FUN_0c8e75f0();
    return;
  case 0x1e:
    iVar4 = func_0x0ca012e0(uVar11);
    if (iVar4 == 0xffff) {
      return;
    }
    iVar4 = func_0x0ca004c0(uVar11,iVar4);
    if (iVar4 == 0) {
      return;
    }
    uVar6 = unaff_r8[1];
    if (uVar6 == 0) {
      return;
    }
    uVar10 = uVar6 - 1;
    uVar5 = 0xd772f1da;
    if ((uVar6 & uVar10) == 0) {
      uVar5 = uVar10 & 0xd772f1da;
      iVar7 = uVar5 << 2;
    }
    else if (uVar6 < 0xd772f1db) {
      uVar5 = 0xd772f1da - uVar6 * (0xd772f1da / uVar6);
      iVar7 = uVar5 * 4;
    }
    else {
      iVar7 = 0x5dcbc768;
    }
    if (*(int **)(*unaff_r8 + iVar7) == (int *)0x0) {
      return;
    }
    piVar8 = (int *)**(int **)(*unaff_r8 + iVar7);
    if (piVar8 == (int *)0x0) {
      return;
    }
    if ((uVar6 & uVar10) != 0) {
      do {
        uVar10 = piVar8[1];
        if (uVar10 == 0xd772f1da) {
          if (piVar8[2] == 0x400 && piVar8[3] == 0) {
code_r0x0c8e7986:
            iVar7 = unaff_r6[1];
            if ((int)((uint)*(byte *)(iVar7 + 0x268) << 0x1f) < 0) {
              iVar9 = *(int *)(iVar7 + 0x270);
            }
            else {
              iVar9 = iVar7 + 0x269;
            }
            *unaff_r7 = iVar9;
            unaff_r7[1] = iVar4;
            if (*(code **)(*unaff_r6 + 0x10) == (code *)&UNK_0c9a68b1) {
              uVar1 = 0;
            }
            else {
              uVar1 = (**(code **)(*unaff_r6 + 0x10))();
              iVar7 = unaff_r6[1];
            }
            unaff_r7[4] = 0x400;
            unaff_r7[5] = 0;
            *(undefined1 *)(unaff_r7 + 2) = uVar1;
            unaff_r7[6] = (int)unaff_r7;
            unaff_r7[7] = 0;
            (*(code *)piVar8[6])(iVar7,unaff_r7 + 4);
            return;
          }
        }
        else {
          if (uVar6 <= uVar10) {
            uVar10 = uVar10 - uVar6 * (uVar10 / uVar6);
          }
          if (uVar5 != uVar10) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      if (piVar8[1] == 0xd772f1da) {
        if (piVar8[2] == 0x400 && piVar8[3] == 0) goto code_r0x0c8e7986;
      }
      else if (uVar5 != (uVar10 & piVar8[1])) {
        return;
      }
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) {
        return;
      }
    } while( true );
  case 0x21:
    uVar6 = unaff_r8[1];
    if (uVar6 != 0) {
      uVar5 = uVar6 - 1;
      uVar10 = 0xf9766c36;
      if ((uVar6 & uVar5) == 0) {
        uVar10 = uVar5 & 0xf9766c36;
        iVar7 = uVar10 << 2;
      }
      else if (uVar6 < 0xf9766c37) {
        uVar10 = 0xf9766c36 - uVar6 * (0xf9766c36 / uVar6);
        iVar7 = uVar10 * 4;
      }
      else {
        iVar7 = -0x1a264f28;
      }
      if ((*(int **)(*unaff_r8 + iVar7) != (int *)0x0) &&
         (piVar8 = (int *)**(int **)(*unaff_r8 + iVar7), piVar8 != (int *)0x0)) {
        if ((uVar6 & uVar5) == 0) {
          do {
            if (piVar8[1] == 0xf9766c36) {
              if (piVar8[2] == 0x800 && piVar8[3] == 0) goto LAB_0c8e77f4;
            }
            else if (uVar10 != (uVar5 & piVar8[1])) break;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            uVar5 = piVar8[1];
            if (uVar5 == 0xf9766c36) {
              if (piVar8[2] == 0x800 && piVar8[3] == 0) goto LAB_0c8e77f4;
            }
            else {
              if (uVar6 <= uVar5) {
                uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
              }
              if (uVar10 != uVar5) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
  }
LAB_0c8e783a:
  func_0x0ca010e8(uVar3,0x11,iVar4);
  return;
LAB_0c8e77f4:
  iVar7 = unaff_r6[1];
  if ((int)((uint)*(byte *)(iVar7 + 0x268) << 0x1f) < 0) {
    iVar7 = *(int *)(iVar7 + 0x270);
  }
  else {
    iVar7 = iVar7 + 0x269;
  }
  *unaff_r7 = iVar7;
  iVar7 = func_0x0ca00ee8(uVar3);
  iVar9 = *unaff_r6;
  unaff_r7[1] = iVar7;
  if (*(code **)(iVar9 + 0x10) == (code *)&UNK_0c9a68b1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(iVar9 + 0x10))();
  }
  unaff_r7[7] = 0;
  unaff_r7[4] = 0x800;
  unaff_r7[5] = 0;
  *(undefined1 *)(unaff_r7 + 2) = uVar1;
  unaff_r7[6] = (int)unaff_r7;
  (*(code *)piVar8[6])(unaff_r6[1],unaff_r7 + 4);
  goto LAB_0c8e783a;
}


