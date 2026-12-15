// FUN_0c784238 @ 0xc784238  (thumb)

bool FUN_0c784238(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  int unaff_r5;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int *unaff_r7;
  undefined2 *puVar12;
  undefined2 uVar13;
  int unaff_r11;
  undefined8 uVar14;
  
  iVar9 = unaff_r5 + 0x74;
  iVar1 = func_0x0c597140(iVar9,0x2cc6b4d8,param_3,param_4,param_3);
  if (iVar1 == 0) {
    if (unaff_r11 != 0) {
      iVar1 = FUN_0c1ff808();
      if ((iVar1 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) {
        uVar11 = 0xffffffff;
      }
      else {
        uVar11 = *(undefined4 *)(iVar1 + 0x18);
      }
      iVar1 = FUN_0c1ff808();
      if (((iVar1 != 0) && (iVar9 = FUN_0c2002b4(), iVar9 != 0)) &&
         (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
        iVar9 = func_0x0c597140(0x2cc2b9d0,iVar1);
        iVar1 = func_0x0c597140(0x2cc6b4e8,iVar1);
        if ((iVar1 != 0) && (iVar9 != 0)) {
          FUN_0ca4ef40(3,0,0x2cc93574,0x2cca1904,0x2cdde6b8);
          return false;
        }
        func_0x0c596e18(unaff_r7 + 0x58,0,0x28);
        FUN_0c76b268(uVar11,unaff_r7[0x5f],unaff_r7[0x58],unaff_r7[0x59],unaff_r7[0x5a],
                     unaff_r7[0x5b],unaff_r7[0x5c],unaff_r7[0x5d],unaff_r7[0x5e],unaff_r7[0x5f]);
        return true;
      }
LAB_0c7840e2:
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cca1904,0x2cdde6b8);
      return false;
    }
  }
  else {
    iVar1 = func_0x0c597140(iVar9,0x2cc9358c);
    if (iVar1 == 0) {
      if (unaff_r11 != 0) {
        iVar1 = FUN_0c1ff808();
        if (iVar1 == 0) {
          return false;
        }
        iVar9 = FUN_0c200298();
        if (iVar9 == 0) {
          return false;
        }
        uVar2 = *(uint *)(iVar1 + 0x18);
        if ((int)uVar2 < 0) {
          return false;
        }
        unaff_r7[0xd1] = unaff_r7[0xcc];
        return (uVar2 & 0xff) == 1;
      }
    }
    else {
      iVar1 = func_0x0c597140(iVar9,0x2cc935a8);
      if (iVar1 == 0) {
        if (unaff_r11 != 0) {
          uVar11 = FUN_0c1ff808();
          iVar1 = FUN_0c200264();
          if (iVar1 == 0) {
            return true;
          }
          iVar1 = FUN_0c200248(uVar11);
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          FUN_0c797294(iVar1);
          return true;
        }
      }
      else {
        iVar1 = func_0x0c597140(iVar9,0x2cc83770);
        if (iVar1 == 0) {
          if (unaff_r11 != 0) {
            iVar1 = FUN_0c1ff808();
            if (iVar1 == 0) {
              return true;
            }
            iVar9 = FUN_0c200264();
            if (iVar9 == 0) {
              return true;
            }
            iVar1 = FUN_0c200248(iVar1);
            if (iVar1 != 0) {
              iVar1 = 1;
            }
            iVar1 = FUN_0c799050(iVar1);
            if (iVar1 == 0) {
              return true;
            }
            FUN_0ca4ef40(3,0,0x2cc935c0,0x2cca1904,0x2cdde6b8,iVar1);
            return true;
          }
        }
        else {
          iVar1 = func_0x0c597140(iVar9,0x2cc935f8);
          if (iVar1 == 0) {
            if (unaff_r11 != 0) {
              iVar1 = FUN_0c1ff808();
              if (iVar1 == 0) {
                return true;
              }
              iVar9 = FUN_0c200264();
              if (iVar9 == 0) {
                return true;
              }
              iVar1 = FUN_0c200248(iVar1);
              if (iVar1 != 0) {
                iVar1 = 1;
              }
              iVar1 = FUN_0c799430(iVar1);
              if (iVar1 == 0) {
                return true;
              }
              FUN_0ca4ef40(3,0,0x2cc93610,0x2cca1904,0x2cdde6b8,iVar1);
              return true;
            }
          }
          else {
            iVar1 = func_0x0c597140(iVar9,0x2cc93650);
            if (iVar1 == 0) {
              if (unaff_r11 != 0) {
                iVar1 = FUN_0c1ff808();
                if (iVar1 == 0) {
                  return true;
                }
                iVar9 = FUN_0c200264();
                if (iVar9 == 0) {
                  return true;
                }
                iVar1 = FUN_0c200248(iVar1);
                if (iVar1 != 0) {
                  iVar1 = 1;
                }
                iVar1 = FUN_0c799240(iVar1);
                if (iVar1 == 0) {
                  return true;
                }
                FUN_0ca4ef40(3,0,0x2cc9366c,0x2cca1904,0x2cdde6b8,iVar1);
                return true;
              }
            }
            else {
              iVar1 = func_0x0c597140(iVar9,0x2cc69d70);
              if (iVar1 == 0) {
                if (unaff_r11 != 0) {
                  iVar1 = FUN_0c1ff808();
                  if ((iVar1 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) {
                    FUN_0ca4ef40(3,0,0x2cc936ac,0x2cca1904,0x2cdde6b8);
                    return false;
                  }
                  uVar14 = FUN_0c1fefc0(iVar1);
                  uVar2 = FUN_0ca9d96c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
                  uVar10 = uVar2 & 0xff;
                  FUN_0ca4ef40(6,0,0x2cc936c4,0x2cca1904,0x2cdde6b8,uVar2);
                  iVar1 = FUN_0c782a78();
                  if (iVar1 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cca1904,0x2cdde6b8,uVar2);
                    return false;
                  }
                  uVar2 = (**(code **)(iVar1 + 0x24))(uVar10,0);
                  unaff_r7[3] = uVar2;
                  FUN_0ca4ef40(6,0,0x2cc936dc,0x2cca1904,0x2cdde6b8,uVar2);
                  iVar9 = FUN_0c2000e8();
                  unaff_r7[4] = iVar9;
                  if (iVar9 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc936f0,0x2cca1904,0x2cdde6b8,uVar2);
                    return false;
                  }
                  unaff_r7[5] = 0;
                  for (iVar9 = 0; iVar9 != unaff_r7[3]; iVar9 = iVar9 + 1) {
                    iVar3 = FUN_0c20010c();
                    if (iVar3 == 0) {
                      FUN_0ca4ef40(3,0,0x2cc93704,0x2cca1904,0x2cdde6b8,uVar2);
                    }
                    else {
                      uVar11 = (**(code **)(iVar1 + 0x28))(uVar10,iVar9,0);
                      unaff_r7[0x58] = 0;
                      unaff_r7[0x59] = 0;
                      unaff_r7[0x5a] = 0;
                      unaff_r7[0x5b] = 0;
                      unaff_r7[0x5c] = 0;
                      FUN_0ca46938(unaff_r7 + 0x58,0x14,0x2cc355d4,uVar11);
                      FUN_0c1ffbe0(iVar3,0x2cc95418,unaff_r7 + 0x58);
                      iVar4 = (**(code **)(iVar1 + 0x30))(uVar10,iVar9,0);
                      if (iVar4 == 0) {
                        uVar2 = uVar10;
                        FUN_0ca4ef40(3,0,0x2cc93718,0x2cca1904,0x2cdde6b8,uVar10,iVar9);
                        FUN_0c1feff0(iVar3);
                      }
                      else {
                        iVar5 = (**(code **)(iVar1 + 0x40))(iVar4,0x40);
                        iVar4 = 0x2ccef414;
                        if (iVar5 != 0) {
                          iVar4 = iVar5;
                        }
                        FUN_0c1ffbe0(iVar3,0x2cc69d84,iVar4);
                        iVar4 = (**(code **)(iVar1 + 0x2c))(uVar10,iVar9,0);
                        if (iVar4 == 0) {
                          uVar11 = 0x2ccef414;
                        }
                        else {
                          uVar11 = FUN_0ca41974();
                        }
                        FUN_0c1ffbe0(iVar3,0x2cc93748,uVar11);
                        FUN_0c1ff860(unaff_r7[4],iVar3);
                        unaff_r7[5] = unaff_r7[5] + 1;
                      }
                    }
                  }
                  uVar11 = FUN_0ca9d318(unaff_r7[5]);
                  FUN_0c1ffaf8(uVar11);
                  FUN_0c1ff898();
                  return true;
                }
              }
              else {
                iVar1 = func_0x0c597140(iVar9,0x2cc69f0c);
                if (iVar1 == 0) {
                  if (unaff_r11 == 0) goto LAB_0c7840e2;
                  iVar1 = FUN_0c1ff808();
                  if ((iVar1 != 0) && (iVar3 = FUN_0c2002b4(), iVar3 != 0)) {
                    uVar11 = *(undefined4 *)(iVar1 + 0x10);
                    iVar1 = FUN_0c76b72c();
                    if (iVar1 == 0) {
                      FUN_0ca48050(uVar11);
                      FUN_0c76e914();
                    }
                    else {
                      FUN_0c77d910(0);
                    }
                  }
                  iVar1 = func_0x0c597140(iVar9,0x2cc93754);
                  if (iVar1 == 0) {
LAB_0c784664:
                    iVar1 = FUN_0c1ff808();
                    if (((iVar1 != 0) && (iVar9 = FUN_0c2002b4(), iVar9 != 0)) &&
                       (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
                      iVar9 = FUN_0c76b72c();
                      if (iVar9 != 0) {
                        FUN_0c77d910(0);
                        return true;
                      }
                      iVar3 = FUN_0c77fe00();
                      iVar9 = 0;
                      while( true ) {
                        if (iVar3 <= iVar9) {
                          FUN_0ca4ef40(3,0,0x2cc93794,0x2cca1904,0x2cdde6b8,iVar1);
                          return false;
                        }
                        iVar4 = FUN_0c77fd8c(iVar9);
                        if (((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) &&
                           (iVar5 = func_0x0c597140(iVar1), iVar5 == 0)) break;
                        iVar9 = iVar9 + 1;
                      }
                      FUN_0c76e914(*(undefined4 *)(iVar4 + 8));
                      return true;
                    }
                    FUN_0ca4ef40(3,0,0x2cc93768,0x2cca1904,0x2cdde6b8);
                    return false;
                  }
                }
                else {
                  iVar1 = func_0x0c597140(iVar9,0x2cc93754);
                  if (iVar1 == 0) {
                    if (unaff_r11 != 0) goto LAB_0c784664;
                    goto LAB_0c783f32;
                  }
                }
                iVar1 = func_0x0c597140(iVar9,0x2cc88dec);
                if (iVar1 == 0) {
                  iVar1 = FUN_0c76b72c();
                  if (iVar1 == 0) {
                    iVar1 = 0;
                    puVar12 = (undefined2 *)0x2cdde6a8;
                    do {
                      func_0x0c596e18(unaff_r7 + 0x58,0,0x2c);
                      *(undefined2 *)(unaff_r7 + 0x59) = *puVar12;
                      *(undefined2 *)((int)unaff_r7 + 0x166) = 0xf;
                      iVar1 = iVar1 + 1;
                      (*pcRam200eae90)(unaff_r7 + 0x58);
                      puVar12 = puVar12 + 1;
                    } while (iVar1 != 7);
                  }
                  func_0x0c596e18(unaff_r7 + 6,0,0x2c);
                  unaff_r7[7] = 0xf002d;
                  unaff_r7[9] = 1;
                  func_0x0c596e18(unaff_r7 + 0x12,0,0x118);
                  func_0x0c596e18(unaff_r7 + 0x58,0,0x118);
                  FUN_0c9042c0(0,0,unaff_r7 + 6,unaff_r7 + 0x12,unaff_r7 + 0x58,1);
                  (*pcRam200eae94)(unaff_r7 + 6);
                  FUN_0ca4ef40(6,0,0x2cc937c4,0x2cca1904,0x2cdde6b8);
                  return true;
                }
                iVar1 = func_0x0c597140(iVar9,0x2cc8521c);
                if (iVar1 == 0) {
                  if (unaff_r11 != 0) {
                    iVar1 = FUN_0c781800();
                    unaff_r7[4] = iVar1;
                    iVar1 = FUN_0c781f3c();
                    unaff_r7[1] = iVar1;
                    uVar2 = FUN_0c77fe00();
                    iVar1 = FUN_0c1ff808();
                    if (((iVar1 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) ||
                       (*(int *)(iVar1 + 0x1c) < (int)(uint)(*(int *)(iVar1 + 0x18) == 0))) {
                      unaff_r7[5] = uVar2;
                    }
                    else {
                      unaff_r7[5] = *(int *)(iVar1 + 0x18);
                    }
                    iVar1 = FUN_0ca57fd4(uVar2 * 0x14);
                    if (iVar1 == 0) {
                      FUN_0ca4ef40(3,0,0x2cc93808,0x2cca1904,0x2cdde6b8);
                      return false;
                    }
                    uVar6 = FUN_0c7770fc(iVar1,uVar2 * 0x14);
                    uVar10 = 0;
                    iVar9 = 0;
                    while (uVar10 != uVar6 / 0x14) {
                      iVar3 = uVar10 * 0x14;
                      uVar10 = uVar10 + 1;
                      if ((int)((uint)*(byte *)(iVar3 + iVar1 + 0x11) << 0x1f) < 0) {
                        iVar9 = iVar9 + 1;
                      }
                    }
                    if (uVar6 < 0x14) {
                      uVar10 = uVar2;
                    }
                    unaff_r7[2] = uVar10;
                    *unaff_r7 = iVar9;
                    iVar3 = unaff_r7[5];
                    if (iVar9 != 0) {
                      iVar3 = iVar9;
                    }
                    unaff_r7[5] = iVar3;
                    iVar9 = FUN_0c2000e8();
                    iVar3 = *unaff_r7;
                    unaff_r7[3] = iVar9;
                    if (iVar9 == 0) {
                      FUN_0ca57f88(iVar1);
                      return false;
                    }
                    *unaff_r7 = unaff_r11;
                    uVar2 = 0;
                    iVar9 = 0;
                    while ((((int)uVar2 < unaff_r7[2] && (iVar9 < unaff_r7[5])) &&
                           (unaff_r7[4] != 0))) {
                      if (((iVar3 == 0) ||
                          ((int)((uint)*(byte *)(uVar2 * 0x14 + iVar1 + 0x11) << 0x1f) < 0)) &&
                         ((piVar7 = (int *)(**(code **)(unaff_r7[4] + 8))(uVar2 & 0xff),
                          piVar7 != (int *)0x0 &&
                          ((iVar4 = FUN_0c77ff24(piVar7[2]), iVar4 == 0 &&
                           (iVar4 = FUN_0c20010c(), iVar4 != 0)))))) {
                        uVar11 = FUN_0ca9d318(piVar7[2]);
                        FUN_0c1ffaf8(uVar11,iVar4,0x2cbd5034);
                        iVar5 = piVar7[1];
                        if (iVar5 == 0) {
                          iVar5 = 0x2ccef414;
                        }
                        FUN_0c1ffbe0(iVar4,0x2ccceadc,iVar5);
                        if (((unaff_r7[1] == 0) ||
                            (pcVar8 = *(code **)(unaff_r7[1] + 8), pcVar8 == (code *)0x0)) ||
                           (*piVar7 == 0)) {
                          uVar11 = 0x2ccef414;
                        }
                        else {
                          uVar11 = (*pcVar8)(*piVar7,0x40);
                        }
                        FUN_0c1ffbe0(iVar4,0x2cc93418,uVar11);
                        FUN_0c1ff860(unaff_r7[3],iVar4);
                        iVar9 = iVar9 + 1;
                      }
                      uVar2 = uVar2 + 1;
                    }
                    iVar3 = *unaff_r7;
                    FUN_0ca57f88(iVar1);
                    uVar11 = FUN_0ca9d338(iVar9);
                    FUN_0c1ffaf8(uVar11,iVar3,0x2cccff60);
                    FUN_0c1ff898(iVar3,0x2cc6ebdc,unaff_r7[3]);
                    return true;
                  }
                }
                else {
                  iVar1 = func_0x0c597140(iVar9,0x2cc8b3d4);
                  if (iVar1 == 0) {
                    FUN_0c797c20();
                    FUN_0c77e350();
                    FUN_0c7782e8();
                    return true;
                  }
                  iVar1 = func_0x0c597140(iVar9,0x2cc85448);
                  if (iVar1 == 0) {
                    FUN_0c799050();
                    FUN_0c799430(1);
                    FUN_0c8ffdf0();
                    FUN_0c8ffe78();
                    FUN_0c799748(0);
                    FUN_0c799854(0);
                    return true;
                  }
                  iVar1 = func_0x0c597140(iVar9,0x2cc53764);
                  if (iVar1 != 0) {
                    return false;
                  }
                  if (unaff_r11 != 0) {
                    iVar1 = FUN_0c1ff808();
                    if (iVar1 == 0) {
                      return false;
                    }
                    iVar9 = FUN_0c200298();
                    if (iVar9 == 0) {
                      return false;
                    }
                    iVar9 = *(int *)(iVar1 + 0x18);
                    iVar1 = FUN_0c76b72c();
                    if (iVar1 == 0) {
                      piVar7 = unaff_r7 + 0x58;
                      uVar13 = 0x15;
                    }
                    else {
                      uVar13 = 5;
                      piVar7 = (int *)0x0;
                    }
                    func_0x0c596e18(unaff_r7 + 6,0,0x28);
                    func_0x0c596e18(unaff_r7 + 0x59,0,0x34);
                    unaff_r7[0x58] = iVar9;
                    unaff_r7[0x5a] = unaff_r7[6];
                    unaff_r7[0x5b] = unaff_r7[7];
                    unaff_r7[0x5c] = unaff_r7[8];
                    unaff_r7[0x5d] = unaff_r7[9];
                    unaff_r7[0x5e] = unaff_r7[10];
                    unaff_r7[0x5f] = unaff_r7[0xb];
                    unaff_r7[0x60] = unaff_r7[0xc];
                    unaff_r7[0x61] = unaff_r7[0xd];
                    unaff_r7[0x62] = unaff_r7[0xe];
                    unaff_r7[99] = unaff_r7[0xf];
                    func_0x0c596e18(unaff_r7 + 0x12,0,0x2c);
                    *(undefined2 *)((int)unaff_r7 + 0x4e) = 0xf;
                    unaff_r7[0x1a] = (int)&UNK_0c871f11;
                    pcVar8 = pcRam200eae94;
                    *(undefined2 *)(unaff_r7 + 0x13) = uVar13;
                    *(undefined1 *)(unaff_r7 + 0x14) = 2;
                    unaff_r7[0x15] = (int)piVar7;
                    unaff_r7[0x17] = (int)&UNK_0c871e81;
                    (*pcVar8)(unaff_r7 + 0x12);
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c783f32:
  FUN_0ca4ef40(3,0,0x2cc9337c,0x2cca1904,0x2cdde6b8);
  return false;
}


