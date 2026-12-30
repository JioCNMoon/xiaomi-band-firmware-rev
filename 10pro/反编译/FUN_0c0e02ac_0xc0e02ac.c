// FUN_0c0e02ac @ 0xc0e02ac  (thumb)

undefined4 FUN_0c0e02ac(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  undefined *puVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint auStack_80 [4];
  uint auStack_70 [4];
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  
  puVar1 = (uint *)&UNK_0cae4eec;
  puVar15 = (undefined *)param_1[3];
  puVar5 = (uint *)&UNK_0cb229fc;
  while( true ) {
    puVar16 = puVar5;
    iVar2 = (int)puVar16 - (int)puVar1 >> 4;
    if (puVar16 <= puVar1) break;
    puVar5 = puVar1 + iVar2 * 2;
    if (0x3fffffff < puVar1[iVar2 * 2]) {
      puVar1 = puVar1 + iVar2 * 2 + 2;
      puVar5 = puVar16;
    }
  }
  puVar1 = puVar16;
  puVar5 = (uint *)&UNK_0cae4eec;
  if (&UNK_0cae4eeb < puVar15) {
    puVar1 = (uint *)&UNK_0cb229fc;
    puVar5 = puVar16;
  }
  puVar16 = puVar1 + -2;
  uVar4 = (int)puVar15 - (int)puVar5 & 0x7fffffff;
  while( true ) {
    uVar17 = uVar4;
    puVar7 = puVar5;
    iVar2 = (int)puVar1 - (int)puVar7 >> 4;
    uVar4 = uVar17 + iVar2 * -8;
    puVar5 = puVar7 + iVar2 * 2;
    if (puVar16 <= puVar7) break;
    if (uVar4 < puVar7[iVar2 * 2]) {
      puVar16 = puVar5 + -2;
      puVar1 = puVar5;
      puVar5 = puVar7;
      uVar4 = uVar17;
    }
  }
  if ((*puVar7 <= uVar17) && (uVar4 = puVar7[1], uVar4 != 1)) {
    auStack_70[3] = *param_1;
    puVar1 = (uint *)param_1[1];
    puStack_44 = (undefined *)0x0;
    puStack_48 = (undefined *)param_1[2];
    puVar5 = (uint *)param_1[6];
    puStack_4c = puVar1;
    if (puVar15 == (undefined *)(((int)(*puVar7 << 1) >> 1) + (int)puVar7)) {
      if (puVar15 != puStack_48) {
        param_1[3] = (uint)puStack_48;
        return 0;
      }
    }
    else {
      if ((int)uVar4 < 0) {
        if ((uVar4 & 0xff000000) != 0x80000000) {
          return 0xffffffff;
        }
        puVar7 = puVar7 + 1;
      }
      else {
        puVar7 = (uint *)((int)puVar7 + ((int)(uVar4 << 1) >> 1) + 4);
      }
      if (((uint)puVar7 & 3) == 0) {
        uVar4 = *puVar7 & 0xff000000;
        if (uVar4 == 0x80000000) {
          uVar4 = 2;
          iVar2 = 1;
        }
        else {
          if (uVar4 != 0x81000000) {
            return 0xffffffff;
          }
          uVar4 = 1;
          iVar2 = ((*puVar7 << 8) >> 0x18) + 1;
        }
        bVar6 = false;
        puVar16 = (uint *)0x0;
        puVar3 = puVar1;
        do {
          uVar17 = *puVar7 >> ((uVar4 & 0x1f) << 3);
          if ((uint)((int)puVar5 - (int)puVar3) < 0x40) {
            bVar6 = true;
          }
          uVar8 = uVar17 & 0xff;
          if (uVar4 == 0) {
            uVar4 = 3;
            puVar7 = puVar7 + 1;
            iVar2 = iVar2 + -1;
            if ((uVar17 & 0xc0) != 0) goto LAB_0c0e03dc;
LAB_0c0e039a:
            puVar3 = puVar3 + uVar8 + 1;
            puStack_4c = puVar3;
          }
          else {
            uVar4 = uVar4 - 1;
            if ((uVar17 & 0xc0) == 0) goto LAB_0c0e039a;
LAB_0c0e03dc:
            if ((uVar17 & 0xc0) == 0x40) {
              puVar3 = puVar3 + (-1 - (uVar17 & 0x3f));
              puStack_4c = puVar3;
            }
            else {
              uVar11 = uVar17 & 0xf0;
              if (uVar11 == 0x80) {
                uVar8 = uVar8 << 8;
                if (iVar2 != 0) {
                  uVar8 = uVar8 | *puVar7 >> ((uVar4 & 0x1f) << 3) & 0xff;
                  if (uVar4 == 0) {
                    uVar4 = 3;
                    puVar7 = puVar7 + 1;
                    iVar2 = iVar2 + -1;
                  }
                  else {
                    uVar4 = uVar4 - 1;
                  }
                }
                uVar17 = uVar8 & 0xfff;
                if (uVar17 == 0) {
                  return 0xffffffff;
                }
                iVar12 = 4;
                puVar10 = auStack_70;
                if (bVar6) {
                  do {
                    if ((uVar17 & 1) != 0) {
                      if (puVar5 <= puVar3) {
                        return 0xffffffff;
                      }
                      if (iVar12 == 0xe) {
                        puVar16 = puVar3;
                      }
                      *puVar10 = *puVar3;
                      puVar3 = puVar3 + 1;
                    }
                    uVar17 = uVar17 >> 1;
                    iVar12 = iVar12 + 1;
                    puVar10 = puVar10 + 1;
                    puVar14 = puVar3;
                  } while (uVar17 != 0);
                }
                else {
                  do {
                    if ((uVar17 & 1) != 0) {
                      if (iVar12 == 0xe) {
                        puVar16 = puVar3;
                      }
                      *puVar10 = *puVar3;
                      puVar3 = puVar3 + 1;
                    }
                    uVar17 = uVar17 >> 1;
                    iVar12 = iVar12 + 1;
                    puVar10 = puVar10 + 1;
                    puVar14 = puVar3;
                  } while (uVar17 != 0);
                }
                puVar3 = puStack_4c;
                puStack_4c = puVar3;
                if ((uVar8 & 0x200) == 0) goto LAB_0c0e0516;
              }
              else {
                if (uVar11 == 0x90) {
                  if ((uVar17 & 0xd) != 0xd) {
                    puVar3 = (uint *)auStack_80[uVar17 & 0xf];
                    puStack_4c = puVar3;
                    goto LAB_0c0e03a2;
                  }
                }
                else if (uVar11 == 0xa0) {
                  uVar8 = uVar17 & 7;
                  if (bVar6) {
                    if (puVar5 <= puVar3) {
                      return 0xffffffff;
                    }
                    puVar9 = puVar3 + 1;
                    auStack_70[0] = *puVar3;
                    puVar10 = puVar9;
                    puVar14 = puVar3;
                    if (uVar8 != 0) {
                      if (puVar5 <= puVar9) {
                        return 0xffffffff;
                      }
                      auStack_70[1] = puVar3[1];
                      puVar13 = puVar3 + 2;
                      puVar10 = puVar13;
                      puVar14 = puVar9;
                      if (uVar8 != 1) {
                        if (puVar5 <= puVar13) {
                          return 0xffffffff;
                        }
                        auStack_70[2] = puVar3[2];
                        puVar9 = puVar3 + 3;
                        puVar10 = puVar9;
                        puVar14 = puVar13;
                        if (uVar8 != 2) {
                          if (puVar5 <= puVar9) {
                            return 0xffffffff;
                          }
                          auStack_70[3] = puVar3[3];
                          puVar13 = puVar3 + 4;
                          puVar10 = puVar13;
                          puVar14 = puVar9;
                          if (uVar8 != 3) {
                            if (puVar5 <= puVar13) {
                              return 0xffffffff;
                            }
                            uStack_60 = puVar3[4];
                            puVar9 = puVar3 + 5;
                            puVar10 = puVar9;
                            puVar14 = puVar13;
                            if (uVar8 != 4) {
                              if (puVar5 <= puVar9) {
                                return 0xffffffff;
                              }
                              uStack_5c = puVar3[5];
                              puVar13 = puVar3 + 6;
                              puVar10 = puVar13;
                              puVar14 = puVar9;
                              if (uVar8 != 5) {
                                if (puVar5 <= puVar13) {
                                  return 0xffffffff;
                                }
                                uStack_58 = puVar3[6];
                                puVar9 = puVar3 + 7;
                                puVar10 = puVar9;
                                puVar14 = puVar13;
                                if (uVar8 == 7) {
                                  if (puVar5 <= puVar9) {
                                    return 0xffffffff;
                                  }
                                  uStack_54 = puVar3[7];
                                  puVar10 = puVar3 + 8;
                                  puVar14 = puVar9;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    puVar9 = puVar10;
                    if ((uVar17 & 8) != 0) {
                      if (puVar5 <= puVar10) {
                        return 0xffffffff;
                      }
                      goto LAB_0c0e0788;
                    }
                  }
                  else {
                    auStack_70[0] = *puVar3;
                    if (((((uVar8 != 0) && (auStack_70[1] = puVar3[1], uVar8 != 1)) &&
                         (auStack_70[2] = puVar3[2], uVar8 != 2)) &&
                        ((auStack_70[3] = puVar3[3], uVar8 != 3 &&
                         (uStack_60 = puVar3[4], uVar8 != 4)))) &&
                       ((uStack_5c = puVar3[5], uVar8 != 5 && (uStack_58 = puVar3[6], uVar8 == 7))))
                    {
                      uStack_54 = puVar3[7];
                    }
                    puVar10 = puVar3 + uVar8 + 1;
                    puVar9 = puVar10;
                    if ((uVar17 & 8) != 0) {
                      puVar14 = puVar3 + uVar8;
LAB_0c0e0788:
                      puStack_48 = (undefined *)*puVar10;
                      puVar9 = puVar14 + 2;
                      puVar16 = puVar10;
                    }
                  }
                  puVar3 = puVar9;
                  puStack_4c = puVar3;
                  goto LAB_0c0e03a2;
                }
                switch(uVar8) {
                case 0xb0:
                  if (puStack_44 == (undefined *)0x0) {
                    puStack_44 = puStack_48;
                  }
                  iVar2 = 0;
                  break;
                case 0xb1:
                  if (iVar2 == 0) {
                    return 0xffffffff;
                  }
                  uVar17 = *puVar7 >> ((uVar4 & 0x1f) << 3);
                  uVar8 = uVar17 & 0xff;
                  if (uVar4 == 0) {
                    uVar4 = 3;
                    puVar7 = puVar7 + 1;
                    iVar2 = iVar2 + -1;
                  }
                  else {
                    uVar4 = uVar4 - 1;
                  }
                  if (uVar8 == 0) {
                    return 0xffffffff;
                  }
                  if ((uVar17 & 0xf0) != 0) {
                    return 0xffffffff;
                  }
                  if (bVar6) {
                    puVar10 = auStack_80;
                    iVar12 = 0;
                    do {
                      if ((uVar8 & 1) != 0) {
                        if (puVar5 <= puVar3) {
                          return 0xffffffff;
                        }
                        if (iVar12 == 0xe) {
                          puVar16 = puVar3;
                        }
                        *puVar10 = *puVar3;
                        puVar3 = puVar3 + 1;
                      }
                      uVar8 = uVar8 >> 1;
                      iVar12 = iVar12 + 1;
                      puVar10 = puVar10 + 1;
                      puVar14 = puVar3;
                    } while (uVar8 != 0);
                  }
                  else {
                    puVar10 = auStack_80;
                    iVar12 = 0;
                    do {
                      if ((uVar8 & 1) != 0) {
                        if (iVar12 == 0xe) {
                          puVar16 = puVar3;
                        }
                        *puVar10 = *puVar3;
                        puVar3 = puVar3 + 1;
                      }
                      uVar8 = uVar8 >> 1;
                      iVar12 = iVar12 + 1;
                      puVar10 = puVar10 + 1;
                      puVar14 = puVar3;
                    } while (uVar8 != 0);
                  }
LAB_0c0e0516:
                  puVar3 = puVar14;
                  puStack_4c = puVar3;
                  break;
                case 0xb2:
                  if (iVar2 == 0) {
                    iVar12 = 0;
                  }
                  else {
                    uVar8 = *puVar7;
                    uVar17 = uVar4 * 8;
                    uVar11 = uVar8 >> (uVar17 & 0xff);
                    uVar18 = uVar11 & 0x7f;
                    if (uVar4 == 0) {
                      puVar10 = puVar7 + 1;
                      if (((uVar11 & 0x80) == 0) || (iVar2 + -1 == 0)) {
code_r0x0c0e0704:
                        iVar2 = iVar2 + -1;
                        puVar7 = puVar7 + 1;
                        uVar4 = 3;
                        iVar12 = uVar18 << 2;
                      }
                      else {
                        uVar4 = 3;
                        uVar8 = puVar7[1];
                        uVar18 = (uVar8 >> 0x18 & 0x7f) << 7 | uVar18;
                        uVar17 = uVar8 >> 0x18 & 0x80;
                        iVar2 = iVar2 + -1;
code_r0x0c0e08a6:
                        uVar4 = uVar4 - 1;
                        puVar7 = puVar10;
                        if (uVar17 == 0) goto code_r0x0c0e0962;
                        uVar17 = uVar8 >> ((uVar4 & 0x1f) << 3);
                        uVar18 = (uVar17 & 0x7f) << 0xe | uVar18;
                        uVar17 = uVar17 & 0x80;
                        if (uVar4 != 0) goto code_r0x0c0e06d4;
                        iVar2 = iVar2 + -1;
                        puVar7 = puVar10 + 1;
                        if (uVar17 != 0) {
                          if (iVar2 != 0) {
                            uVar18 = uVar18 | (*(byte *)((int)puVar10 + 7) & 0x7f) << 0x15;
                            uVar4 = 3;
                            goto code_r0x0c0e08ea;
                          }
                          uVar4 = 3;
                          goto code_r0x0c0e06fe;
                        }
                        uVar4 = 3;
                        iVar12 = uVar18 << 2;
                      }
                    }
                    else {
                      uVar4 = uVar4 - 1;
                      if ((uVar11 & 0x80) == 0) {
                        iVar12 = (uVar11 & 0x7f) << 2;
                      }
                      else {
                        uVar17 = uVar8 >> (uVar17 - 8 & 0xff);
                        uVar18 = (uVar17 & 0x7f) << 7 | uVar18;
                        uVar17 = uVar17 & 0x80;
                        puVar10 = puVar7;
                        if (uVar4 != 0) goto code_r0x0c0e08a6;
                        if ((uVar17 == 0) || (iVar2 + -1 == 0)) goto code_r0x0c0e0704;
                        uVar4 = 3;
                        uVar8 = puVar7[1];
                        uVar18 = (uVar8 >> 0x18 & 0x7f) << 0xe | uVar18;
                        uVar17 = uVar8 >> 0x18 & 0x80;
                        iVar2 = iVar2 + -1;
                        puVar7 = puVar7 + 1;
code_r0x0c0e06d4:
                        uVar4 = uVar4 - 1;
                        if (uVar17 == 0) {
code_r0x0c0e0962:
                          iVar12 = uVar18 << 2;
                        }
                        else {
                          uVar18 = uVar18 | (uVar8 >> (uVar4 * 8 & 0xff) & 0x7f) << 0x15;
                          if (uVar4 == 0) {
                            uVar4 = 3;
                            puVar7 = puVar7 + 1;
                            iVar2 = iVar2 + -1;
                          }
                          else {
code_r0x0c0e08ea:
                            uVar4 = uVar4 - 1;
                          }
code_r0x0c0e06fe:
                          iVar12 = uVar18 << 2;
                        }
                      }
                    }
                  }
                  puVar3 = (uint *)((int)puVar3 + iVar12 + 0x204);
                  puStack_4c = puVar3;
                  break;
                case 0xb3:
                case 200:
                case 0xc9:
                  if (iVar2 == 0) {
                    return 0xffffffff;
                  }
                  uVar11 = *puVar7 >> ((uVar4 & 0x1f) << 3);
                  uVar17 = uVar11 & 0xff;
                  if (uVar4 == 0) {
                    uVar4 = 3;
                    puVar7 = puVar7 + 1;
                    iVar2 = iVar2 + -1;
                  }
                  else {
                    uVar4 = uVar4 - 1;
                  }
                  if (uVar17 == 0) {
                    return 0xffffffff;
                  }
                  uVar11 = (uVar11 & 0xf) + (uVar17 >> 4);
                  uVar17 = uVar17 >> 4;
                  if (uVar8 == 200) {
                    uVar11 = uVar11 + 0x10;
                    uVar17 = uVar17 + 0x10;
                    puVar14 = puVar3;
                    if (uVar11 < uVar17) goto LAB_0c0e0516;
                  }
                  iVar12 = ((uVar11 + 1) - uVar17) * 8;
                  if (uVar11 + 1 < uVar17 + 1) {
                    iVar12 = 8;
                  }
                  puVar3 = (uint *)(iVar12 + (int)puVar3);
                  if (uVar8 == 0xb3) {
                    puVar3 = puVar3 + 1;
                  }
                  puStack_4c = puVar3;
                  break;
                default:
                  if ((uVar17 & 0xf8) == 0xb8) {
                    iVar12 = (uVar17 & 7) * 2 + 3;
                  }
                  else {
                    if ((uVar17 & 0xf8) != 0xd0) {
                      return 0xffffffff;
                    }
                    iVar12 = ((uVar17 & 7) + 0x20000001) * 2;
                  }
                  puVar3 = puVar3 + iVar12;
                  puStack_4c = puVar3;
                }
              }
            }
          }
LAB_0c0e03a2:
          if (puVar3 < (uint *)param_1[5]) {
            return 0xffffffff;
          }
          if (puVar5 < puVar3) {
            return 0xffffffff;
          }
        } while (iVar2 != 0);
        if (puStack_44 == (undefined *)0x0) {
          puStack_44 = puStack_48;
        }
        if ((puVar15 != puStack_44) || (puVar1 != puVar3)) {
          *param_1 = auStack_70[3];
          param_1[1] = (uint)puVar3;
          param_1[2] = (uint)puStack_48;
          param_1[3] = (uint)puStack_44;
          param_1[4] = (uint)puVar16;
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


