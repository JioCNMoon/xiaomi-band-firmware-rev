// FUN_0c0e063e @ 0xc0e063e  (thumb)

undefined4 FUN_0c0e063e(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar2;
  undefined4 *unaff_r8;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int unaff_r9;
  int iVar7;
  uint *unaff_r10;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r11;
  undefined4 *in_r12;
  uint uVar10;
  uint in_lr;
  uint uVar11;
  
  do {
    *unaff_r8 = param_3;
    param_4 = param_4 + 1;
    do {
      in_lr = in_lr >> 1;
      unaff_r9 = unaff_r9 + 1;
      unaff_r8 = unaff_r8 + 1;
      if (in_lr == 0) {
        do {
          *(undefined4 *)(unaff_r7 + 0xc) = param_1;
LAB_0c0e0516:
          *(undefined4 **)(unaff_r7 + 0x44) = param_4;
LAB_0c0e03a2:
          while( true ) {
            if (param_4 < *(undefined4 **)(*(int *)(unaff_r7 + 0xc) + 0x14)) {
              return 0xffffffff;
            }
            if (unaff_r4 < param_4) {
              return 0xffffffff;
            }
            if (unaff_r6 == 0) {
              iVar7 = *(int *)(unaff_r7 + 0x4c);
              puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
              if (iVar7 == 0) {
                iVar7 = *(int *)(unaff_r7 + 0x48);
              }
              if ((unaff_r11 == iVar7) && (*(undefined4 **)(unaff_r7 + 8) == param_4)) {
                return 0xffffffff;
              }
              uVar1 = *(undefined4 *)(unaff_r7 + 0x48);
              *puVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
              puVar6[1] = param_4;
              puVar6[2] = uVar1;
              puVar6[3] = iVar7;
              puVar6[4] = in_r12;
              return 0;
            }
            uVar10 = *unaff_r10 >> ((param_2 & 0x1f) << 3);
            if ((uint)((int)unaff_r4 - (int)param_4) < 0x40) {
              unaff_r5 = 1;
            }
            uVar2 = uVar10 & 0xff;
            if (param_2 != 0) break;
            param_2 = 3;
            unaff_r10 = unaff_r10 + 1;
            unaff_r6 = unaff_r6 + -1;
            if ((uVar10 & 0xc0) != 0) goto LAB_0c0e03dc;
LAB_0c0e039a:
            param_4 = param_4 + uVar2 + 1;
            *(undefined4 **)(unaff_r7 + 0x44) = param_4;
          }
          param_2 = param_2 - 1;
          if ((uVar10 & 0xc0) == 0) goto LAB_0c0e039a;
LAB_0c0e03dc:
          if ((uVar10 & 0xc0) == 0x40) {
            param_4 = param_4 + (-1 - (uVar10 & 0x3f));
            *(undefined4 **)(unaff_r7 + 0x44) = param_4;
            goto LAB_0c0e03a2;
          }
          uVar5 = uVar10 & 0xf0;
          if (uVar5 == 0x80) {
            uVar2 = uVar2 << 8;
            if (unaff_r6 != 0) {
              uVar2 = uVar2 | *unaff_r10 >> ((param_2 & 0x1f) << 3) & 0xff;
              if (param_2 == 0) {
                param_2 = 3;
                unaff_r10 = unaff_r10 + 1;
                unaff_r6 = unaff_r6 + -1;
              }
              else {
                param_2 = param_2 - 1;
              }
            }
            uVar10 = uVar2 & 0xfff;
            if (uVar10 == 0) {
              return 0xffffffff;
            }
            iVar7 = 4;
            uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
            puVar6 = (undefined4 *)(unaff_r7 + 0x20);
            *(uint **)(unaff_r7 + 4) = unaff_r10;
            if (unaff_r5 == 0) {
              do {
                if ((uVar10 & 1) != 0) {
                  if (iVar7 == 0xe) {
                    in_r12 = param_4;
                  }
                  *puVar6 = *param_4;
                  param_4 = param_4 + 1;
                }
                uVar10 = uVar10 >> 1;
                iVar7 = iVar7 + 1;
                puVar6 = puVar6 + 1;
              } while (uVar10 != 0);
              unaff_r10 = *(uint **)(unaff_r7 + 4);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
            }
            else {
              do {
                if ((uVar10 & 1) != 0) {
                  if (unaff_r4 <= param_4) {
                    return 0xffffffff;
                  }
                  if (iVar7 == 0xe) {
                    in_r12 = param_4;
                  }
                  *puVar6 = *param_4;
                  param_4 = param_4 + 1;
                }
                uVar10 = uVar10 >> 1;
                iVar7 = iVar7 + 1;
                puVar6 = puVar6 + 1;
              } while (uVar10 != 0);
              unaff_r10 = *(uint **)(unaff_r7 + 4);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
            }
            if ((uVar2 & 0x200) == 0) goto LAB_0c0e0516;
            param_4 = *(undefined4 **)(unaff_r7 + 0x44);
            goto LAB_0c0e03a2;
          }
          if (uVar5 == 0x90) {
            if ((uVar10 & 0xd) != 0xd) {
              param_4 = *(undefined4 **)(unaff_r7 + (uVar10 & 0xf) * 4 + 0x10);
              *(undefined4 **)(unaff_r7 + 0x44) = param_4;
              goto LAB_0c0e03a2;
            }
          }
          else if (uVar5 == 0xa0) {
            uVar2 = uVar10 & 7;
            if (unaff_r5 == 0) {
              *(undefined4 *)(unaff_r7 + 0x20) = *param_4;
              if (((((uVar2 != 0) && (*(undefined4 *)(unaff_r7 + 0x24) = param_4[1], uVar2 != 1)) &&
                   (*(undefined4 *)(unaff_r7 + 0x28) = param_4[2], uVar2 != 2)) &&
                  ((*(undefined4 *)(unaff_r7 + 0x2c) = param_4[3], uVar2 != 3 &&
                   (*(undefined4 *)(unaff_r7 + 0x30) = param_4[4], uVar2 != 4)))) &&
                 ((*(undefined4 *)(unaff_r7 + 0x34) = param_4[5], uVar2 != 5 &&
                  (*(undefined4 *)(unaff_r7 + 0x38) = param_4[6], uVar2 == 7)))) {
                *(undefined4 *)(unaff_r7 + 0x3c) = param_4[7];
              }
              puVar6 = param_4 + uVar2 + 1;
              puVar3 = puVar6;
              if ((uVar10 & 8) != 0) {
                puVar9 = param_4 + uVar2;
LAB_0c0e0788:
                *(undefined4 *)(unaff_r7 + 0x48) = *puVar6;
                puVar3 = puVar9 + 2;
                in_r12 = puVar6;
              }
            }
            else {
              if (unaff_r4 <= param_4) {
                return 0xffffffff;
              }
              puVar3 = param_4 + 1;
              *(undefined4 *)(unaff_r7 + 0x20) = *param_4;
              puVar6 = puVar3;
              puVar9 = param_4;
              if (uVar2 != 0) {
                if (unaff_r4 <= puVar3) {
                  return 0xffffffff;
                }
                *(undefined4 *)(unaff_r7 + 0x24) = param_4[1];
                puVar8 = param_4 + 2;
                puVar6 = puVar8;
                puVar9 = puVar3;
                if (uVar2 != 1) {
                  if (unaff_r4 <= puVar8) {
                    return 0xffffffff;
                  }
                  *(undefined4 *)(unaff_r7 + 0x28) = param_4[2];
                  puVar3 = param_4 + 3;
                  puVar6 = puVar3;
                  puVar9 = puVar8;
                  if (uVar2 != 2) {
                    if (unaff_r4 <= puVar3) {
                      return 0xffffffff;
                    }
                    *(undefined4 *)(unaff_r7 + 0x2c) = param_4[3];
                    *(undefined4 **)(unaff_r7 + 4) = param_4 + 4;
                    if (uVar2 == 3) {
                      puVar6 = *(undefined4 **)(unaff_r7 + 4);
                      puVar9 = puVar3;
                    }
                    else {
                      if (unaff_r4 <= param_4 + 4) {
                        return 0xffffffff;
                      }
                      *(undefined4 *)(unaff_r7 + 0x30) = param_4[4];
                      puVar9 = param_4 + 5;
                      if (uVar2 == 4) {
                        puVar6 = puVar9;
                        puVar9 = *(undefined4 **)(unaff_r7 + 4);
                      }
                      else {
                        if (unaff_r4 <= puVar9) {
                          return 0xffffffff;
                        }
                        *(undefined4 *)(unaff_r7 + 0x34) = param_4[5];
                        puVar3 = param_4 + 6;
                        puVar6 = puVar3;
                        if (uVar2 != 5) {
                          if (unaff_r4 <= puVar3) {
                            return 0xffffffff;
                          }
                          *(undefined4 *)(unaff_r7 + 0x38) = param_4[6];
                          puVar8 = param_4 + 7;
                          puVar6 = puVar8;
                          puVar9 = puVar3;
                          if (uVar2 == 7) {
                            if (unaff_r4 <= puVar8) {
                              return 0xffffffff;
                            }
                            *(undefined4 *)(unaff_r7 + 0x3c) = param_4[7];
                            puVar6 = param_4 + 8;
                            puVar9 = puVar8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              puVar3 = puVar6;
              if ((uVar10 & 8) != 0) {
                if (unaff_r4 <= puVar6) {
                  return 0xffffffff;
                }
                goto LAB_0c0e0788;
              }
            }
            param_4 = puVar3;
            *(undefined4 **)(unaff_r7 + 0x44) = param_4;
            goto LAB_0c0e03a2;
          }
          switch(uVar2) {
          case 0xb0:
            if (*(int *)(unaff_r7 + 0x4c) == 0) {
              *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x48);
            }
            unaff_r6 = 0;
            goto LAB_0c0e03a2;
          case 0xb1:
            if (unaff_r6 == 0) {
              return 0xffffffff;
            }
            uVar10 = *unaff_r10 >> ((param_2 & 0x1f) << 3);
            in_lr = uVar10 & 0xff;
            if (param_2 == 0) {
              param_2 = 3;
              unaff_r10 = unaff_r10 + 1;
              unaff_r6 = unaff_r6 + -1;
            }
            else {
              param_2 = param_2 - 1;
            }
            if (in_lr == 0) {
              return 0xffffffff;
            }
            if ((uVar10 & 0xf0) != 0) {
              return 0xffffffff;
            }
            if (unaff_r5 == 0) {
              param_1 = *(undefined4 *)(unaff_r7 + 0xc);
              unaff_r8 = (undefined4 *)(unaff_r7 + 0x10);
              unaff_r9 = 0;
              goto LAB_0c0e062e;
            }
            param_1 = *(undefined4 *)(unaff_r7 + 0xc);
            puVar6 = (undefined4 *)(unaff_r7 + 0x10);
            iVar7 = 0;
            do {
              if ((in_lr & 1) != 0) {
                if (unaff_r4 <= param_4) {
                  return 0xffffffff;
                }
                if (iVar7 == 0xe) {
                  in_r12 = param_4;
                }
                *puVar6 = *param_4;
                param_4 = param_4 + 1;
              }
              in_lr = in_lr >> 1;
              iVar7 = iVar7 + 1;
              puVar6 = puVar6 + 1;
            } while (in_lr != 0);
            break;
          case 0xb2:
            if (unaff_r6 == 0) {
              iVar7 = 0;
            }
            else {
              uVar2 = *unaff_r10;
              uVar10 = param_2 * 8;
              uVar5 = uVar2 >> (uVar10 & 0xff);
              uVar11 = uVar5 & 0x7f;
              if (param_2 == 0) {
                puVar4 = unaff_r10 + 1;
                if (((uVar5 & 0x80) == 0) || (unaff_r6 + -1 == 0)) {
LAB_0c0e0704:
                  unaff_r6 = unaff_r6 + -1;
                  unaff_r10 = unaff_r10 + 1;
                  param_2 = 3;
                  iVar7 = uVar11 << 2;
                }
                else {
                  param_2 = 3;
                  uVar2 = unaff_r10[1];
                  uVar11 = (uVar2 >> 0x18 & 0x7f) << 7 | uVar11;
                  uVar10 = uVar2 >> 0x18 & 0x80;
                  unaff_r6 = unaff_r6 + -1;
LAB_0c0e08a6:
                  param_2 = param_2 - 1;
                  unaff_r10 = puVar4;
                  if (uVar10 == 0) goto LAB_0c0e0962;
                  uVar10 = uVar2 >> ((param_2 & 0x1f) << 3);
                  uVar11 = (uVar10 & 0x7f) << 0xe | uVar11;
                  uVar10 = uVar10 & 0x80;
                  if (param_2 != 0) goto LAB_0c0e06d4;
                  unaff_r6 = unaff_r6 + -1;
                  unaff_r10 = puVar4 + 1;
                  if (uVar10 != 0) {
                    if (unaff_r6 != 0) {
                      uVar11 = uVar11 | (*(byte *)((int)puVar4 + 7) & 0x7f) << 0x15;
                      param_2 = 3;
                      goto LAB_0c0e08ea;
                    }
                    param_2 = 3;
                    goto LAB_0c0e06fe;
                  }
                  param_2 = 3;
                  iVar7 = uVar11 << 2;
                }
              }
              else {
                param_2 = param_2 - 1;
                if ((uVar5 & 0x80) == 0) {
                  iVar7 = (uVar5 & 0x7f) << 2;
                }
                else {
                  uVar10 = uVar2 >> (uVar10 - 8 & 0xff);
                  uVar11 = (uVar10 & 0x7f) << 7 | uVar11;
                  uVar10 = uVar10 & 0x80;
                  puVar4 = unaff_r10;
                  if (param_2 != 0) goto LAB_0c0e08a6;
                  if ((uVar10 == 0) || (unaff_r6 + -1 == 0)) goto LAB_0c0e0704;
                  param_2 = 3;
                  uVar2 = unaff_r10[1];
                  uVar11 = (uVar2 >> 0x18 & 0x7f) << 0xe | uVar11;
                  uVar10 = uVar2 >> 0x18 & 0x80;
                  unaff_r6 = unaff_r6 + -1;
                  unaff_r10 = unaff_r10 + 1;
LAB_0c0e06d4:
                  param_2 = param_2 - 1;
                  if (uVar10 == 0) {
LAB_0c0e0962:
                    iVar7 = uVar11 << 2;
                  }
                  else {
                    uVar11 = uVar11 | (uVar2 >> (param_2 * 8 & 0xff) & 0x7f) << 0x15;
                    if (param_2 == 0) {
                      param_2 = 3;
                      unaff_r10 = unaff_r10 + 1;
                      unaff_r6 = unaff_r6 + -1;
                    }
                    else {
LAB_0c0e08ea:
                      param_2 = param_2 - 1;
                    }
LAB_0c0e06fe:
                    iVar7 = uVar11 << 2;
                  }
                }
              }
            }
            param_4 = (undefined4 *)((int)param_4 + iVar7 + 0x204);
            *(undefined4 **)(unaff_r7 + 0x44) = param_4;
            goto LAB_0c0e03a2;
          case 0xb3:
          case 200:
          case 0xc9:
            if (unaff_r6 == 0) {
              return 0xffffffff;
            }
            uVar5 = *unaff_r10 >> ((param_2 & 0x1f) << 3);
            uVar10 = uVar5 & 0xff;
            if (param_2 == 0) {
              param_2 = 3;
              unaff_r10 = unaff_r10 + 1;
              unaff_r6 = unaff_r6 + -1;
            }
            else {
              param_2 = param_2 - 1;
            }
            if (uVar10 == 0) {
              return 0xffffffff;
            }
            uVar5 = (uVar5 & 0xf) + (uVar10 >> 4);
            uVar10 = uVar10 >> 4;
            if (uVar2 == 200) {
              uVar5 = uVar5 + 0x10;
              uVar10 = uVar10 + 0x10;
              if (uVar5 < uVar10) goto LAB_0c0e0516;
            }
            iVar7 = ((uVar5 + 1) - uVar10) * 8;
            if (uVar5 + 1 < uVar10 + 1) {
              iVar7 = 8;
            }
            param_4 = (undefined4 *)(iVar7 + (int)param_4);
            if (uVar2 == 0xb3) {
              param_4 = param_4 + 1;
            }
            *(undefined4 **)(unaff_r7 + 0x44) = param_4;
            goto LAB_0c0e03a2;
          default:
            if ((uVar10 & 0xf8) == 0xb8) {
              iVar7 = (uVar10 & 7) * 2 + 3;
            }
            else {
              if ((uVar10 & 0xf8) != 0xd0) {
                return 0xffffffff;
              }
              iVar7 = ((uVar10 & 7) + 0x20000001) * 2;
            }
            param_4 = param_4 + iVar7;
            *(undefined4 **)(unaff_r7 + 0x44) = param_4;
            goto LAB_0c0e03a2;
          }
        } while( true );
      }
LAB_0c0e062e:
    } while ((in_lr & 1) == 0);
    param_3 = *param_4;
    if (unaff_r9 == 0xe) {
      in_r12 = param_4;
    }
  } while( true );
}


