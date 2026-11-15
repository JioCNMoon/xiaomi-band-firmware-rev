// draw_info_time @ 0xc105e38  (thumb)

/* WARNING: Instruction at (ram,0x0c185fae) overlaps instruction at (ram,0x0c185fac)
    */
/* WARNING: Control flow encountered bad instruction data */

int draw_info_time(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                  int param_6,byte *param_7,byte *param_8,byte *param_9,undefined4 param_10,
                  undefined4 param_11,undefined4 param_12,undefined4 param_13,int param_14,
                  undefined *param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                  undefined4 param_19,undefined4 param_20,byte *param_21,byte *param_22,int param_23
                  ,int param_24,undefined *param_25)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int *in_lr;
  bool bVar14;
  bool bVar15;
  ulonglong uVar16;
  undefined4 uStack_18;
  int *piStack_4;
  
  pbVar9 = (byte *)*param_2;
  *param_2 = (int)(pbVar9 + 1);
  pbVar12 = (byte *)0x0;
  uVar10 = (uint)*pbVar9;
  *param_3 = 0;
  uStack_18 = param_4;
  if (uVar10 < 0x7b) {
    if (uVar10 < 0x3c) {
      if (uVar10 == 0x20) {
        return 8;
      }
      if (uVar10 == 0x21) {
        iVar2 = removes_all_calendar(param_1,param_2,8);
        param_1[2] = iVar2;
        return 8;
      }
    }
    else {
      uVar10 = uVar10 - 0x3c;
      bVar15 = 0x3d < uVar10;
      bVar14 = uVar10 == 0x3e;
      uVar16 = CONCAT44(uVar10,&UNK_0c105e7c);
      piStack_4 = in_lr;
      switch(uVar10) {
      case 2:
        goto code_r0x0c18600a;
      case 3:
      case 4:
      case 5:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xf:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x29:
      case 0x2b:
      case 0x2f:
      case 0x31:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3d:
        func_0x0c06b0e8(&UNK_0c105e7c,uVar10,0x2c667578,param_2[10]);
        iVar2 = func_0x0c06a1e0(param_1);
        return iVar2;
      case 6:
        goto code_r0x0c185f84;
      case 0xc:
        goto code_r0x0c185f8e;
      case 0xd:
        *(short *)(param_3 + 5) = 0x5e7c;
code_r0x0c185fc2:
                    /* WARNING: Could not recover jumptable at 0x0c185fc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*(code *)(&UNK_0c185fc6 + (uint)*(ushort *)(&UNK_0c185fc6 + (int)param_2 * 2) * 2))
                          ();
        return iVar2;
      case 0xe:
        goto code_r0x0c185fa2;
      case 0x10:
      case 0x18:
        goto code_r0x0c185f9a;
      case 0x1c:
        goto code_r0x0c186018;
      case 0x26:
        goto code_r0x0c185f7c;
      case 0x27:
        *(int **)(((uint)param_3 >> 0x10) + 0xc) = param_2;
        iVar2 = (int)(short)*param_3;
        *(int *)iVar2 = iVar2;
        *(int *)iVar2 = iVar2;
      case 0x3c:
        piRam00000000 = param_2;
      case 0:
      case 1:
code_r0x0c186004:
        bVar14 = param_2 == (int *)0x3f;
code_r0x0c186006:
        if (!bVar14) goto code_r0x0c185fa0;
        uVar10 = 0x2c6678a1;
code_r0x0c18600a:
code_r0x0c186070:
        uVar16 = func_0x0c17f318(param_3,uVar10);
        if ((int)uVar16 != 0) {
          return (int)uVar16;
        }
code_r0x0c186348:
        if (param_6 != 0) {
          param_1 = (int *)param_3[1];
          iVar2 = func_0x0c180d28(param_3,(int)param_1 * 2 - (int)piStack_4);
          if (iVar2 != 0) {
            return -1;
          }
          func_0x0c434b28(unaff_r7 + ((int)param_1 - (int)piStack_4) + *param_3,*param_3 + unaff_r7,
                          (int)param_1 - unaff_r7);
          uVar16 = func_0x0c4349f0(*param_3 + unaff_r7,*param_3 + (int)param_1,
                                   (int)param_1 - (int)piStack_4);
        }
        pbVar12 = (byte *)param_3[6];
        if ((byte *)param_3[7] <= pbVar12) {
          return 0;
        }
code_r0x0c185f7a:
        param_2 = (int *)(uint)*pbVar12;
code_r0x0c185f7c:
        if (param_2 == (int *)0x7c) {
          return 0;
        }
        bVar14 = param_2 == (int *)0x29;
code_r0x0c185f84:
        if (bVar14) {
          return 0;
        }
        param_2 = (int *)param_3[1];
code_r0x0c185f8a:
        param_7 = pbVar12;
        piStack_4 = param_2;
code_r0x0c185f8e:
        param_2 = (int *)(uint)*pbVar12;
        if (param_2 < (int *)0x5f) {
          bVar15 = (int *)0x59 < param_2;
          bVar14 = param_2 == (int *)0x5a;
code_r0x0c185f96:
          if (bVar15 && !bVar14) {
            param_2 = param_2 + -0x17;
            if (param_2 < (int *)0x3) goto code_r0x0c185fc2;
            iVar2 = param_3[0xd];
            if (param_6 != 0) {
              func_0x0c180da0(param_3,0x1b);
            }
            param_14 = param_3[0x10];
            param_11 = 0;
            param_12 = 0;
            param_13 = 0;
            param_15 = &UNK_0c1f0727;
            param_8 = param_7 + 1;
            if (param_7[1] == 0x5e) {
              bVar14 = true;
              param_8 = param_7 + 2;
            }
            else {
              bVar14 = false;
            }
            while (*param_8 != 0x5d) {
              pbVar9 = (byte *)func_0x0c17f364(param_3,&param_16,&param_8,1);
              if ((int)pbVar9 < 0) goto code_r0x0c18662a;
              if ((*param_8 == 0x2d) && (param_8[1] != 0x5d)) {
                param_9 = param_8 + 1;
                if ((byte *)0x3fffffff < pbVar9) {
                  if (param_3[10] != 0) {
                    func_0x0c180764(&param_16);
                    goto code_r0x0c18657a;
                  }
                  goto code_r0x0c1865c4;
                }
                pbVar12 = (byte *)func_0x0c17f364(param_3,&param_16,&param_9,1);
                if ((int)pbVar12 < 0) goto code_r0x0c18662a;
                if ((byte *)0x3fffffff < pbVar12) {
                  func_0x0c180764(&param_16);
                  if (param_3[10] == 0) goto code_r0x0c1865c4;
code_r0x0c18657a:
                  uVar6 = 0x2c667974;
                  goto code_r0x0c18657c;
                }
                param_8 = param_9;
                if (pbVar12 < pbVar9) goto code_r0x0c18657a;
code_r0x0c1865f6:
                param_22 = pbVar12 + 1;
                param_21 = pbVar9;
                iVar4 = func_0x0c181d88(&param_11,&param_21,2);
              }
              else {
code_r0x0c1865c4:
                pbVar12 = pbVar9;
                if (pbVar9 < (byte *)0x40000000) goto code_r0x0c1865f6;
                iVar4 = func_0x0c181d88(&param_11,param_18,param_16);
                func_0x0c180764(&param_16);
              }
              if (iVar4 != 0) goto code_r0x0c1865e4;
            }
            if (param_3[0xb] != 0) {
              param_21 = (byte *)0x0;
              param_22 = (byte *)0x0;
              param_23 = 0;
              param_24 = param_14;
              param_25 = &UNK_0c1f0727;
              param_9 = (byte *)0x61;
              param_10 = 0x7b;
              uStack_18 = 2;
              iVar4 = func_0x0c181cfc(&param_21,param_13,param_11,&param_9);
              if (iVar4 == 0) {
                for (; iVar4 < (int)param_21; iVar4 = iVar4 + 1) {
                  *(int *)(param_23 + iVar4 * 4) = *(int *)(param_23 + iVar4 * 4) + -0x20;
                }
                iVar4 = func_0x0c181d88(&param_11);
              }
              func_0x0c180764(&param_21);
              if (iVar4 == 0) goto code_r0x0c186616;
code_r0x0c1865e4:
              uVar6 = 0x2c67df9c;
code_r0x0c18657c:
              func_0x0c17f318(param_3,uVar6);
code_r0x0c18662a:
              func_0x0c180764(&param_11);
              return -1;
            }
code_r0x0c186616:
            if ((bVar14) && (iVar4 = func_0x0c1808a4(&param_11), iVar4 != 0)) goto code_r0x0c1865e4;
            iVar4 = func_0x0c185e84(param_3,&param_11);
            if (iVar4 != 0) goto code_r0x0c18662a;
            uVar16 = func_0x0c180764(&param_11);
            param_7 = param_8 + 1;
            param_1 = piStack_4;
code_r0x0c186058:
            if (param_6 != 0) {
              uVar16 = func_0x0c180da0(param_3,0x1b);
            }
            pbVar9 = param_7;
            uVar10 = (uint)uVar16;
            if ((int)param_1 < 0) goto code_r0x0c186344;
            bVar1 = *param_7;
            if (bVar1 == 0x3f) {
              unaff_r9 = 1;
code_r0x0c186712:
              param_5 = 0;
code_r0x0c1861a8:
              param_7 = param_7 + 1;
code_r0x0c1861aa:
              if (*param_7 != 0x3f) {
                if (unaff_r9 < 1) {
                  if (param_3[3] == 0) {
code_r0x0c186852:
                    iVar3 = *param_3;
                    pbVar9 = (byte *)(param_3[1] - (int)param_1);
                    uVar10 = func_0x0c4349c0(&param_21,0,0xff);
                    bVar14 = false;
                    iVar4 = -2;
                    for (iVar5 = 0; iVar5 < (int)pbVar9; iVar5 = iVar5 + uVar13) {
                      uVar7 = (uint)*(byte *)((int)param_1 + iVar5 + iVar3);
                      uVar13 = (uint)*(byte *)(uVar7 + 0x2c663aa0);
                      uVar10 = uVar13;
                      switch(uVar7) {
                      case 1:
                      case 2:
                      case 3:
                      case 4:
                        goto code_r0x0c1868de;
                      case 5:
                      case 6:
                      case 0xf:
                      case 0x10:
                      case 0x11:
                      case 0x12:
                      case 0x19:
                      case 0x1b:
                        break;
                      default:
                        if (iVar4 == -2) {
                          iVar4 = 0;
                        }
                        break;
                      case 0xb:
                      case 0xc:
                        uVar10 = (uint)*(byte *)((int)param_1 + iVar5 + iVar3 + 1);
                        *(byte *)((int)&param_21 + uVar10) = *(byte *)((int)&param_21 + uVar10) | 1;
                        break;
                      case 0xd:
                        uVar7 = (uint)*(byte *)((int)param_1 + iVar5 + iVar3 + 1);
                        uVar10 = (uint)*(byte *)((int)param_1 + iVar5 + iVar3 + 2);
                        pbVar12 = (byte *)((int)&param_21 + uVar7);
                        for (; uVar7 < uVar10; uVar7 = uVar7 + 1) {
                          *pbVar12 = *pbVar12 | 1;
                          pbVar12 = pbVar12 + 1;
                        }
                        break;
                      case 0x13:
                      case 0x14:
                        uVar10 = (uint)*(byte *)((int)param_1 + iVar5 + iVar3 + 1);
                        bVar14 = true;
                        *(byte *)((int)&param_21 + uVar10) = *(byte *)((int)&param_21 + uVar10) | 2;
                        break;
                      case 0x15:
                        uVar13 = uVar13 + (uint)*(ushort *)((int)param_1 + iVar5 + iVar3 + 1) * 4;
                        goto code_r0x0c1868de;
                      case 0x16:
                        uVar13 = uVar13 + (uint)*(ushort *)((int)param_1 + iVar5 + iVar3 + 1) * 8;
code_r0x0c1868de:
                        uVar10 = iVar4 + 2;
                        if (uVar10 == 0) {
                          iVar4 = 1;
                        }
                      }
                    }
                    if (bVar14) {
                      iVar3 = 0;
                      pbVar12 = (byte *)&param_21;
                      do {
                        pbVar9 = pbVar12 + 1;
                        uVar10 = (uint)*pbVar12;
                        if (uVar10 == 3) {
                          iVar4 = -1;
                          goto code_r0x0c186896;
                        }
                        iVar3 = iVar3 + 1;
                        pbVar12 = pbVar9;
                      } while (iVar3 != 0xff);
                    }
                    if (iVar4 == -2) {
                      iVar4 = 0;
                    }
code_r0x0c186896:
                    unaff_r10 = 1;
                    uVar13 = (uint)(iVar4 == 0);
                    goto code_r0x0c1861be;
                  }
                }
                else if (param_3[3] == 0) {
                  iVar5 = *param_3;
                  unaff_r10 = param_3[1] - (int)param_1;
                  iVar3 = 0;
                  for (iVar4 = 0; iVar4 < unaff_r10; iVar4 = iVar4 + uVar10) {
                    uVar13 = (uint)*(byte *)((int)param_1 + iVar4 + iVar5);
                    uVar10 = (uint)*(byte *)(uVar13 + 0x2c663aa0);
                    switch(uVar13) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                      break;
                    case 5:
                    case 6:
                    case 0x11:
                    case 0x12:
                      goto code_r0x0c18682c;
                    default:
                      goto code_r0x0c186852;
                    case 0x15:
                      uVar10 = uVar10 + (uint)*(ushort *)((int)param_1 + iVar4 + iVar5 + 1) * 4;
                      break;
                    case 0x16:
                      uVar10 = uVar10 + (uint)*(ushort *)((int)param_1 + iVar4 + iVar5 + 1) * 8;
                    }
                    iVar3 = iVar3 + 1;
code_r0x0c18682c:
                  }
                  if (iVar3 < 1) goto code_r0x0c186852;
                  func_0x0c180da0(param_3,10);
                  iVar2 = func_0x0c17d84c(param_3,param_1,0x11);
                  if (iVar2 == 0) {
                    *(undefined1 *)(*param_3 + (int)param_1) = 0x1c;
                    iVar2 = *param_3;
                    *(int *)(iVar2 + (int)param_1 + 1) = (param_3[1] + -0x11) - (int)param_1;
                    *(int *)((int)param_1 + *param_3 + 5) = param_5;
                    *(int *)((int)param_1 + *param_3 + 9) = unaff_r9;
                    *(int *)((int)param_1 + *param_3 + 0xd) = iVar3;
                    uVar16 = (ulonglong)(uint)(iVar2 + (int)param_1) << 0x20;
                    pbVar9 = param_7;
                    goto code_r0x0c186344;
                  }
                }
                goto code_r0x0c186ac2;
              }
              unaff_r10 = 0;
              uVar13 = 0;
              param_7 = param_7 + 1;
              pbVar9 = (byte *)0x3f;
code_r0x0c1861be:
              uVar16 = CONCAT44(pbVar9,uVar10);
              iVar4 = param_3[1] - (int)param_1;
              if (param_5 == 0) {
                if (param_3[0xd] != iVar2) {
                  iVar3 = func_0x0c17d84c(param_3,param_1,3);
                  if (iVar3 != 0) goto code_r0x0c186ac2;
                  *(undefined1 *)(*param_3 + (int)param_1) = 0xd;
                  *(char *)((int)param_1 + *param_3 + 1) = (char)iVar2;
                  pbVar9 = (byte *)*param_3;
                  uVar10 = param_3[0xd] - 1;
                  pbVar9[(int)((int)param_1 + 2)] = (byte)uVar10;
                  param_1 = (int *)((int)param_1 + 3);
                }
                uVar16 = CONCAT44(pbVar9,uVar10);
                if (unaff_r9 != 0) {
                  if (unaff_r9 == 1) {
                    uVar16 = func_0x0c17d84c(param_3,param_1,5);
                    if ((int)uVar16 == 0) {
                      unaff_r10 = unaff_r10 + 8;
                      *(char *)(*param_3 + (int)param_1) = (char)unaff_r10;
                      *(int *)((int)param_1 + *param_3 + 1) = iVar4;
                      uVar16 = uVar16 & 0xffffffff00000000;
                      pbVar9 = param_7;
                      goto code_r0x0c186344;
                    }
                  }
                  else {
                    piVar11 = param_1;
                    if (unaff_r9 == 0x7fffffff) {
                      iVar2 = func_0x0c17d84c(param_3,param_1,uVar13 + 5);
                      if (iVar2 == 0) {
                        unaff_r10 = unaff_r10 + 8;
                        *(char *)(*param_3 + (int)param_1) = (char)unaff_r10;
                        *(uint *)((int)param_1 + *param_3 + 1) = iVar4 + 5 + uVar13;
                        if (uVar13 == 0) goto code_r0x0c1869c2;
                        *(undefined1 *)((int)param_1 + *param_3 + 5) = 0x19;
code_r0x0c1869bc:
                        iVar2 = 0x1a;
                        goto code_r0x0c186a1e;
                      }
                    }
                    else {
                      iVar2 = func_0x0c17d84c(param_3,param_1,10);
                      if (iVar2 == 0) {
                        unaff_r10 = unaff_r10 + 8;
                        *(undefined1 *)(*param_3 + (int)param_1) = 0xf;
                        *(int *)((int)param_1 + *param_3 + 1) = unaff_r9;
                        iVar2 = (int)param_1 + 5;
                        *(char *)(*param_3 + iVar2) = (char)unaff_r10;
                        *(int *)((int)param_1 + *param_3 + 6) = iVar4 + 5;
                        goto code_r0x0c186022;
                      }
                    }
                  }
code_r0x0c186ac2:
                  uVar10 = 0x2c67df9c;
                  goto code_r0x0c186070;
                }
                param_3[1] = (int)param_1;
                pbVar9 = param_7;
              }
              else {
                if (param_5 == 1) {
                  piVar11 = param_1;
                  if (unaff_r9 == 0x7fffffff) {
                    if (uVar13 == 0) {
                      iVar2 = 9 - unaff_r10;
                    }
                    else {
code_r0x0c186a60:
                      param_1 = (int *)param_3[1];
                      func_0x0c17fa78(param_3,unaff_r10 + 8,iVar4 + 5 + uVar13);
                      if (uVar13 != 0) {
                        func_0x0c180da0(param_3,0x19);
                      }
                      func_0x0c475026(param_3,piVar11,iVar4);
                      if (uVar13 != 0) goto code_r0x0c1869bc;
code_r0x0c1869c2:
                      iVar2 = 7;
                    }
code_r0x0c186a1e:
                    uVar16 = func_0x0c48342c(param_3,iVar2,param_1);
                    param_1 = piVar11;
                    pbVar9 = param_7;
                    goto code_r0x0c186344;
                  }
                }
                else {
                  iVar2 = func_0x0c17d84c(param_3,param_1,5);
                  if (iVar2 != 0) goto code_r0x0c186ac2;
                  *(undefined1 *)(*param_3 + (int)param_1) = 0xf;
                  piVar11 = (int *)((int)param_1 + 5);
                  *(int *)((int)param_1 + *param_3 + 1) = param_5;
                  func_0x0c48342c(param_3,0xe,piVar11);
                  uVar16 = func_0x0c180da0(param_3,0x10);
                  if (unaff_r9 == 0x7fffffff) goto code_r0x0c186a60;
                }
                param_1 = piVar11;
                pbVar9 = param_7;
                if (param_5 < unaff_r9) {
                  func_0x0c17fa78(param_3,0xf,unaff_r9 - param_5);
                  iVar2 = param_3[1];
                  func_0x0c17fa78(param_3,unaff_r10 + 8,iVar4 + 5);
                  func_0x0c475026(param_3,piVar11,iVar4);
code_r0x0c186022:
                  func_0x0c48342c(param_3,0xe,iVar2);
                  uVar16 = func_0x0c180da0(param_3,0x10);
                  param_1 = piVar11;
                  pbVar9 = param_7;
                }
              }
            }
            else {
              if (bVar1 < 0x40) {
                if (bVar1 == 0x2a) {
                  unaff_r9 = 0x7fffffff;
                  goto code_r0x0c186712;
                }
                if (bVar1 != 0x2b) goto code_r0x0c186344;
                unaff_r9 = 0x7fffffff;
                param_5 = 1;
                goto code_r0x0c1861a8;
              }
              if (bVar1 == 0x7b) {
                if (9 < param_7[1] - 0x30) {
                  if (param_3[10] == 0) goto code_r0x0c186344;
                  goto code_r0x0c186706;
                }
                param_7 = param_7 + 1;
                uVar16 = func_0x0c17d92c(&param_7,1);
                param_5 = (int)uVar16;
                unaff_r9 = param_5;
                if (*param_7 == 0x2c) {
                  if (param_7[1] - 0x30 < 10) {
                    param_7 = param_7 + 1;
                    uVar16 = func_0x0c17d92c(&param_7,1);
                    unaff_r9 = (int)uVar16;
                    if (unaff_r9 < param_5) goto code_r0x0c186706;
                  }
                  else {
                    unaff_r9 = 0x7fffffff;
                    param_7 = param_7 + 1;
                  }
                }
                if ((*param_7 != 0x7d) && (param_3[10] == 0)) goto code_r0x0c186344;
                uVar10 = func_0x0c17f344(param_3,&param_7,0x7d);
                if (uVar10 != 0) {
                  return -1;
                }
                goto code_r0x0c1861aa;
              }
            }
code_r0x0c186344:
            param_7 = pbVar9;
            param_3[6] = (int)param_7;
            goto code_r0x0c186348;
          }
          bVar15 = (int *)0x2d < param_2;
          bVar14 = param_2 == (int *)0x2e;
code_r0x0c185f9a:
          if (bVar15 && !bVar14) goto code_r0x0c186004;
          bVar15 = (int *)0x22 < param_2;
          bVar14 = param_2 == (int *)0x23;
code_r0x0c185f9e:
          if (bVar15 && !bVar14) {
            param_2 = param_2 + -9;
code_r0x0c185fce:
            uVar6 = (undefined4)(uVar16 >> 0x20);
            piVar11 = (int *)&UNK_0c185fd8;
            switch(param_2) {
            case (int *)0x0:
              goto code_r0x0c20602a;
            case (int *)0x1:
            case (int *)0x2:
            case (int *)0x3:
            case (int *)0x5:
            case (int *)0x8:
            case (int *)0x9:
              *(char *)((int)param_3 + 6) = (char)uVar16;
              func_0x0c1baf58(pbVar12);
              func_0x0c1f0074(pbVar12,param_3,param_3);
              func_0x0c1bafe2(pbVar12,9,param_3,param_3);
              func_0x0c1be9ee(pbVar12,param_3);
              func_0x0c1c2faa(pbVar12,param_3,param_3);
              func_0x0c1c309a(pbVar12,param_3,param_3);
              uVar6 = func_0x0c1c13a8();
              func_0x0c1c2f3a(pbVar12,uVar6,param_3);
              func_0x0c1bbaba(pbVar12,0x10);
              param_1 = (int *)func_0x0c1bf09c(pbVar12);
              func_0x0c1bbaba(param_1,0x10);
              uVar6 = func_0x0c1c13ec();
              uVar16 = CONCAT44(uVar6,param_1);
              piVar11 = param_3;
              break;
            case (int *)0x4:
              goto code_r0x0c2060c2;
            case (int *)0x6:
            case (int *)0x7:
              break;
            case (int *)0xa:
              goto code_r0x0c206032;
            default:
              goto code_r0x0c185fa0;
            }
            func_0x0c1c2f3a((int)uVar16,(int)(uVar16 >> 0x20),piVar11);
            func_0x0c1c2faa(param_1,param_3,param_3);
            func_0x0c1c2f4a(param_1,0xff,param_3);
            func_0x0c1c309a(param_1,0x14,param_3);
code_r0x0c20602a:
            piVar11 = (int *)0xa0;
            uVar16 = CONCAT44(0x140,param_1);
code_r0x0c206032:
            func_0x0c1baf58((int)uVar16,(int)(uVar16 >> 0x20),piVar11);
            func_0x0c1bafe2(param_1,9,param_3,param_3);
            iVar2 = func_0x0c1c9880(param_1);
            func_0x0c1baf58(iVar2,300,0x86);
            *(undefined2 *)(iVar2 + 0x50) = 2;
            uVar6 = func_0x0c1c13a8();
            *(undefined4 *)(iVar2 + 0x48) = uVar6;
            uVar6 = func_0x0c1c13ec();
            *(undefined4 *)(iVar2 + 0x4c) = uVar6;
            func_0x0c1cb5b4(iVar2,&stack0xfffffff0);
            func_0x0c1bafe2(iVar2,9,param_3,param_3);
            func_0x0c1bbaba(iVar2,0x10);
            unaff_r10 = func_0x0c3bb6f4(pbVar12,5);
            if (unaff_r10 != 0) {
              param_1 = (int *)func_0x0c1bf09c(unaff_r9);
              func_0x0c44f0f4(param_1,param_3);
              func_0x0c1baf58(param_1,0xc3,0x140);
              func_0x0c1f0074(param_1,param_3,param_3);
              uVar6 = 9;
              piVar11 = param_3;
              param_2 = param_3;
code_r0x0c2060c2:
              func_0x0c1bafe2(param_1,uVar6,piVar11,param_2);
              func_0x0c1c2f4a(param_1,param_3,param_3);
              func_0x0c1be9ee(param_1,param_3);
              func_0x0c1c2faa(param_1,param_3,param_3);
              func_0x0c1c309a(param_1,param_3,param_3);
              func_0x0c1bbaba(param_1,0x10);
              iVar2 = func_0x0c1deba0(param_1);
              func_0x0c1bbaba(iVar2,0x10);
              func_0x0c1be9ee(iVar2,param_3);
              if (iVar2 != 0) {
                func_0x0c1e17d8(iVar2,unaff_r10);
                func_0x0c1dee00(iVar2,900);
              }
              func_0x0c1bafe2(iVar2,9,0);
              func_0x0c1f0074(iVar2,0);
              func_0x0c1c2faa(iVar2,0);
              func_0x0c1c309a(iVar2,0);
              func_0x0c1c2784(pbVar12);
              if (iRam200ca660 != 0) {
                func_0x0c3b478a();
                iRam200ca660 = 0;
              }
              iRam200ca660 = func_0x0c3bb6f4(param_1,5);
              if (iRam200ca660 != 0) {
                iVar2 = func_0x0c1deba0(unaff_r9);
                func_0x0c1bbaba(iVar2,0x10);
                func_0x0c1be9ee(iVar2,0);
                if (iVar2 != 0) {
                  func_0x0c1e17d8(iVar2,iRam200ca660);
                }
                func_0x0c1bafe2(iVar2,9,0);
                func_0x0c1bba44(iVar2,2);
                func_0x0c1c2784(param_1);
                func_0x0c3b478a(unaff_r10);
                uVar6 = func_0x0c1debbc(unaff_r9);
                uVar8 = func_0x0c1c13ec();
                func_0x0c1c303a(uVar6,uVar8,0);
                func_0x0c2eee14(uVar6,0x200c9c9c,0xff,0);
                func_0x0c1c304a(uVar6,0xff,0);
                func_0x0c1bafe2(uVar6,9,0);
                func_0x0c1e44d8(uVar6,0);
                func_0x0c1b913a(uVar6,0x140);
                func_0x0c1c308a(uVar6,2,0);
                uVar8 = func_0x0c0645e0(0x2c68f15d);
                func_0x0c1e3e08(uVar6,uVar8);
                func_0x0c1bba44(uVar6,2);
                func_0x0c1c1158(uVar6,&UNK_0c27f219,7,0);
                func_0x0c1bafe2(uVar6,2,0,0x19f);
                func_0x0c1c1158(iVar2,&UNK_0c27bd59,7,0);
                uVar6 = 4;
                uRam200c9a7c = 1;
                uVar8 = 0x2c693cf3;
                goto code_r0x0c205efc;
              }
            }
            uVar8 = 0x2c69039b;
            uVar6 = 3;
code_r0x0c205efc:
            iVar2 = func_0x0c06b0e8(uVar6,uVar8,0x2c68a8b2,0x2c694da6);
            return iVar2;
          }
        }
        else {
          if (param_2 == (int *)0x7b) {
            if (param_3[10] != 0) {
code_r0x0c18606e:
              uVar10 = 0x2c64acb5;
              goto code_r0x0c186070;
            }
            if (9 < pbVar12[1] - 0x30) goto code_r0x0c185fa0;
            param_21 = pbVar12 + 1;
            func_0x0c17d92c(&param_21,1);
            if ((*param_21 == 0x2c) &&
               (pbVar12 = param_21 + 1, pbVar9 = param_21 + 1, param_21 = pbVar12,
               *pbVar9 - 0x30 < 10)) {
              func_0x0c17d92c(&param_21,1);
            }
            bVar14 = *param_21 == 0x7d;
            goto code_r0x0c186006;
          }
          if (param_2 == (int *)0x7d) {
            bVar14 = param_3[10] == 0;
code_r0x0c186018:
            if (!bVar14) goto code_r0x0c18606e;
          }
        }
code_r0x0c185fa0:
        param_2 = (int *)0x0;
code_r0x0c185fa2:
        uVar10 = func_0x0c17f364(param_3,&param_16,&param_7,param_2);
        if ((int)uVar10 < 0) {
          return -1;
        }
        param_1 = (int *)param_3[1];
        iVar2 = param_3[0xd];
        if (param_6 != 0) {
          func_0x0c180da0(param_3,0x1b);
        }
        if ((int)uVar10 < 0x40000000) {
          if (param_3[0xb] != 0) {
            uVar10 = func_0x0c17d88c(uVar10,param_3[10]);
          }
          if ((int)uVar10 < 0x10000) {
            func_0x0c180da0(param_3,1);
            uVar16 = func_0x0c14abd6(param_3,uVar10 & 0xffff);
          }
          else {
            uVar16 = func_0x0c17fa78(param_3,2,uVar10);
          }
        }
        else {
          iVar4 = func_0x0c185e84(param_3,&param_16);
          uVar16 = func_0x0c180764(&param_16);
          if (iVar4 != 0) {
            return -1;
          }
        }
        goto code_r0x0c186058;
      case 0x28:
      case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x2a:
        goto code_r0x0c185fa2;
      case 0x2c:
        goto code_r0x0c185f8a;
      case 0x2d:
        goto code_r0x0c185fa2;
      case 0x2e:
        goto code_r0x0c185f9e;
      case 0x30:
        goto code_r0x0c185f96;
      case 0x37:
        goto code_r0x0c185fce;
      case 0x3e:
        *(short *)(param_3 + 0xb) = (short)&uStack_18;
        goto code_r0x0c185f7a;
      }
    }
  }
  FUN_0c100968(*param_1,0x2c64ba52);
  return 8;
code_r0x0c186706:
  uVar10 = 0x2c667988;
  goto code_r0x0c186070;
}


