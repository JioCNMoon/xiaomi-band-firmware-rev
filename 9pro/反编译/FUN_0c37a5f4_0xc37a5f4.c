//  @ 0xc37a5f4  (thumb)

char * FUN_0c37a5f4(undefined4 param_1,char *param_2,char *param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *extraout_r1;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  char in_ZR;
  int unaff_s16;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000014;
  char *in_stack_00000018;
  uint in_stack_0000001c;
  char *in_stack_00000020;
  char *in_stack_00000024;
  uint in_stack_00000028;
  undefined1 *in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  char *in_stack_00000048;
  uint in_stack_0000004c;
  undefined1 *in_stack_00000050;
  char *in_stack_00000054;
  uint in_stack_00000058;
  char *in_stack_0000005c;
  byte in_stack_00000060;
  int in_stack_00000064;
  char *in_stack_00000068;
  byte in_stack_0000006c;
  uint in_stack_00000070;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  int in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  char *in_stack_00000090;
  uint in_stack_00000094;
  char *in_stack_00000098;
  char *in_stack_0000009c;
  uint in_stack_000000a0;
  undefined1 *in_stack_000000a4;
  
  if ((in_ZR == '\0') && (*param_2 == '[')) {
    pcVar15 = param_2 + 1;
    if (param_3 != pcVar15) goto LAB_0c37a612;
LAB_0c37a60e:
    do {
      func_0x0c064b80(param_2);
      param_2 = extraout_r1;
LAB_0c37a612:
      if (param_2[1] == '^') {
        pcVar15 = param_2 + 2;
      }
      pcVar5 = (char *)func_0x0c37fb54();
      param_2 = pcVar5;
    } while (param_3 == pcVar15);
    pcVar11 = pcVar15;
    if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) != 0) && (*pcVar15 == ']')) {
      if (pcVar5[0x59] == '\0') {
        puVar10 = *(undefined1 **)(pcVar5 + 0x18);
        puVar14 = *(undefined1 **)(pcVar5 + 0x1c);
        if (pcVar5[0x5a] == '\0') {
          if (puVar14 == puVar10) {
            uVar12 = (int)puVar14 - *(int *)(pcVar5 + 0x14);
            param_2 = (char *)(uVar12 + 1);
            if (-1 < (int)param_2) {
              uVar8 = uVar12;
              if (0x3ffffffe < uVar12) goto LAB_0c37a7ac;
LAB_0c37a772:
              pcVar11 = (char *)(uVar8 * 2);
              if ((char *)(uVar8 * 2) < param_2) {
                pcVar11 = param_2;
              }
              goto LAB_0c37a778;
            }
            goto LAB_0c37a60e;
          }
        }
        else if (puVar14 <= puVar10) {
          uVar12 = (int)puVar10 - *(int *)(pcVar5 + 0x14);
          param_2 = (char *)(uVar12 + 1);
          if (-1 < (int)param_2) {
            uVar8 = (int)puVar14 - *(int *)(pcVar5 + 0x14);
            if (uVar8 < 0x3fffffff) goto LAB_0c37a772;
LAB_0c37a7ac:
            pcVar11 = (char *)0x7fffffff;
LAB_0c37a778:
            func_0x0c474b38(&stack0x00000090,pcVar11,uVar12,pcVar5 + 0x1c);
            if (in_stack_00000098 != (char *)0x0) {
              *in_stack_00000098 = ']';
            }
            goto LAB_0c37a720;
          }
          goto LAB_0c37a60e;
        }
        pcVar11 = puVar10 + 1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = 0x5d;
        }
LAB_0c37a664:
        *(char **)(pcVar5 + 0x18) = pcVar11;
      }
      else {
        pcVar6 = (char *)func_0x0c37d7ac(pcVar5 + 8);
        pcVar9 = *(char **)(pcVar5 + 0x18);
        if (pcVar9 < *(char **)(pcVar5 + 0x1c)) {
          pcVar11 = pcVar9 + 1;
          param_2 = pcVar6;
          if (pcVar9 != (char *)0x0) {
            *pcVar9 = (char)pcVar6;
          }
          goto LAB_0c37a664;
        }
        param_2 = *(char **)(pcVar5 + 0x14);
        uVar12 = ((int)pcVar9 - (int)param_2) + 1;
        if ((int)uVar12 < 0) goto LAB_0c37a60e;
        uVar8 = (int)*(char **)(pcVar5 + 0x1c) - (int)param_2;
        if (uVar8 < 0x3fffffff) {
          uVar8 = uVar8 * 2;
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
        func_0x0c474b38(&stack0x00000090,uVar8,(int)pcVar9 - (int)param_2,pcVar5 + 0x1c);
        if (in_stack_00000098 != (char *)0x0) {
          *in_stack_00000098 = (char)pcVar6;
        }
LAB_0c37a720:
        in_stack_00000098 = in_stack_00000098 + 1;
        func_0x0c187582(pcVar5 + 0x14,&stack0x00000090);
        param_2 = (char *)func_0x0c474b16(&stack0x00000090);
      }
      pcVar15 = pcVar15 + 1;
      pcVar11 = pcVar15;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
    }
    do {
      pcVar15 = pcVar11;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
      if (*pcVar15 == ']') break;
      in_stack_00000018 = (char *)0x0;
      in_stack_0000001c = 0;
      in_stack_00000020 = (char *)0x0;
      pcVar6 = pcVar15;
      if ((param_3 == pcVar15 + 1) || (*pcVar15 != '[')) {
LAB_0c37ab06:
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        uVar12 = in_stack_0000001c;
        if (-1 < (int)(((uint)in_stack_00000018 & 0xff) << 0x1f)) {
          uVar12 = ((uint)in_stack_00000018 & 0xff) >> 1;
        }
        pcVar11 = pcVar6;
        if (uVar12 == 0) {
          pcVar11 = pcVar6 + 1;
          if (((uVar1 & 0x1b0) == 0) && (*pcVar6 == '\\')) {
            if ((uVar1 & 0x1f0) == 0) {
              pcVar11 = (char *)func_0x0c37f6f0();
            }
            else {
              pcVar11 = (char *)func_0x0c37e918();
            }
          }
          else {
            func_0x0c477e16(&stack0x00000018);
          }
        }
        if ((((param_3 == pcVar11) || (*pcVar11 == ']')) || (param_3 == pcVar11 + 1)) ||
           ((*pcVar11 != '-' || (pcVar11[1] == ']')))) {
          uVar12 = in_stack_0000001c;
          if (((uint)in_stack_00000018 & 1) == 0) {
            uVar12 = (uint)in_stack_00000018 >> 1 & 0x7f;
          }
          if (uVar12 != 0) {
            if (uVar12 == 1) {
              pcVar6 = in_stack_00000020;
              if (((uint)in_stack_00000018 & 1) == 0) {
                pcVar6 = (char *)((int)&stack0x00000018 + 1);
              }
              cVar2 = *pcVar6;
              if (pcVar5[0x59] == '\0') {
                pcVar6 = *(char **)(pcVar5 + 0x18);
                pcVar9 = *(char **)(pcVar5 + 0x1c);
                if (pcVar5[0x5a] == '\0') {
                  if (pcVar9 == pcVar6) {
                    uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
                    param_2 = (char *)(uVar12 + 1);
                    uVar8 = uVar12;
                    if (-1 < (int)param_2) goto joined_r0x0c37afde;
                    goto LAB_0c37a60e;
                  }
                }
                else if (pcVar9 <= pcVar6) {
                  uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                  param_2 = (char *)(uVar8 + 1);
                  if (-1 < (int)param_2) {
                    uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
joined_r0x0c37afde:
                    if (uVar12 < 0x3fffffff) {
                      pcVar6 = (char *)(uVar12 << 1);
                      if ((char *)(uVar12 << 1) < param_2) {
                        pcVar6 = param_2;
                      }
                    }
                    else {
                      pcVar6 = (char *)0x7fffffff;
                    }
                    func_0x0c474b38(&stack0x00000090,pcVar6,uVar8,pcVar5 + 0x1c);
                    if (in_stack_00000098 != (char *)0x0) {
                      *in_stack_00000098 = cVar2;
                    }
                    in_stack_00000098 = in_stack_00000098 + 1;
                    func_0x0c187582(pcVar5 + 0x14,&stack0x00000090);
                    func_0x0c474b16(&stack0x00000090);
                    goto LAB_0c37a80a;
                  }
                  goto LAB_0c37a60e;
                }
              }
              else {
                cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
                pcVar6 = *(char **)(pcVar5 + 0x18);
                if (*(char **)(pcVar5 + 0x1c) <= pcVar6) {
                  uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                  param_2 = (char *)(uVar8 + 1);
                  if (-1 < (int)param_2) {
                    uVar12 = (int)*(char **)(pcVar5 + 0x1c) - *(int *)(pcVar5 + 0x14);
                    goto joined_r0x0c37afde;
                  }
                  goto LAB_0c37a60e;
                }
              }
              if (pcVar6 != (char *)0x0) {
                *pcVar6 = cVar2;
              }
              *(char **)(pcVar5 + 0x18) = pcVar6 + 1;
            }
            else {
              pcVar6 = in_stack_00000020;
              if (((uint)in_stack_00000018 & 1) == 0) {
                pcVar6 = (char *)((int)&stack0x00000018 + 1);
              }
              cVar3 = *pcVar6;
              cVar2 = pcVar6[1];
              if (pcVar5[0x59] == '\0') {
                pcVar6 = *(char **)(pcVar5 + 0x3c);
                if (*(char **)(pcVar5 + 0x40) <= pcVar6) {
                  param_2 = *(char **)(pcVar5 + 0x38);
                  iVar7 = (int)pcVar6 - (int)param_2 >> 1;
                  uVar12 = iVar7 + 1;
                  if (-1 < (int)uVar12) {
                    uVar8 = (int)*(char **)(pcVar5 + 0x40) - (int)param_2;
                    if (uVar8 < 0x7ffffffd) {
                      if (uVar12 < uVar8) {
                        uVar12 = uVar8;
                      }
                    }
                    else {
                      uVar12 = 0x7fffffff;
                    }
                    goto LAB_0c37b06a;
                  }
                  goto LAB_0c37a60e;
                }
              }
              else {
                cVar3 = func_0x0c37d7ac(pcVar5 + 8,cVar3);
                cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
                pcVar6 = *(char **)(pcVar5 + 0x3c);
                param_2 = *(char **)(pcVar5 + 0x40);
                if (param_2 <= pcVar6) {
                  iVar7 = (int)pcVar6 - *(int *)(pcVar5 + 0x38) >> 1;
                  uVar12 = iVar7 + 1;
                  if (-1 < (int)uVar12) {
                    uVar8 = (int)param_2 - *(int *)(pcVar5 + 0x38);
                    if (uVar8 < 0x7ffffffd) {
                      if (uVar12 < uVar8) {
                        uVar12 = uVar8;
                      }
                    }
                    else {
                      uVar12 = 0x7fffffff;
                    }
LAB_0c37b06a:
                    func_0x0c470f12(&stack0x00000090,uVar12,iVar7,pcVar5 + 0x40);
                    if (in_stack_00000098 != (char *)0x0) {
                      *in_stack_00000098 = cVar3;
                      in_stack_00000098[1] = cVar2;
                    }
                    in_stack_00000098 = in_stack_00000098 + 2;
                    func_0x0c187582(pcVar5 + 0x38,&stack0x00000090);
                    func_0x0c469220(&stack0x00000090);
                    goto LAB_0c37a80a;
                  }
                  goto LAB_0c37a60e;
                }
              }
              if (pcVar6 != (char *)0x0) {
                *pcVar6 = cVar3;
                pcVar6[1] = cVar2;
              }
              *(char **)(pcVar5 + 0x3c) = pcVar6 + 2;
            }
          }
        }
        else {
          in_stack_00000024 = (char *)0x0;
          in_stack_00000028 = 0;
          in_stack_0000002c = (undefined1 *)0x0;
          if (((param_3 == pcVar11 + 2) || (pcVar11[1] != '[')) || (pcVar11[2] != '.')) {
            if (((uVar1 & 0x1b0) == 0) && (pcVar11[1] == '\\')) {
              if ((uVar1 & 0x1f0) == 0) {
                pcVar11 = (char *)func_0x0c37f6f0();
              }
              else {
                pcVar11 = (char *)func_0x0c37e918();
              }
            }
            else {
              func_0x0c477e16(&stack0x00000024);
              pcVar11 = pcVar11 + 2;
            }
          }
          else {
            pcVar11 = (char *)func_0x0c37ec6c();
          }
          uVar8 = in_stack_00000028;
          param_2 = in_stack_00000024;
          pcVar9 = in_stack_00000020;
          uVar12 = in_stack_0000001c;
          pcVar6 = in_stack_00000018;
          uVar13 = 0;
          in_stack_00000054 = in_stack_00000018;
          in_stack_00000058 = in_stack_0000001c;
          in_stack_0000005c = in_stack_00000020;
          in_stack_00000048 = in_stack_00000024;
          in_stack_0000004c = in_stack_00000028;
          in_stack_00000050 = in_stack_0000002c;
          in_stack_00000018 = (char *)0x0;
          in_stack_0000001c = 0;
          in_stack_00000024 = (char *)0x0;
          in_stack_00000028 = 0;
          in_stack_00000020 = (char *)0x0;
          in_stack_0000002c = (undefined1 *)0x0;
          if (pcVar5[0x5a] == '\0') {
            if (((uint)pcVar6 & 1) == 0) {
              uVar12 = ((uint)pcVar6 & 0xff) >> 1;
            }
            if (uVar12 != 1) goto LAB_0c37a60e;
            uVar12 = (uint)param_2 & 0xff;
            param_2 = (char *)(uVar12 << 0x1f);
            if (-1 < (int)param_2) {
              uVar8 = uVar12 >> 1;
            }
            if (uVar8 != 1) goto LAB_0c37a60e;
            if (pcVar5[0x59] != '\0') {
              if (((uint)pcVar6 & 1) == 0) {
                pcVar9 = (char *)((int)&stack0x00000054 + 1);
              }
              cVar2 = func_0x0c37d7ac(pcVar5 + 8,*pcVar9);
              pcVar6 = in_stack_0000005c;
              if (-1 < (int)in_stack_00000054 << 0x1f) {
                pcVar6 = (char *)((int)&stack0x00000054 + 1);
              }
              *pcVar6 = cVar2;
              puVar10 = in_stack_00000050;
              if (-1 < (int)in_stack_00000048 << 0x1f) {
                puVar10 = (undefined1 *)((int)&stack0x00000048 + 1);
              }
              uVar4 = func_0x0c37d7ac(pcVar5 + 8,*puVar10);
              puVar10 = in_stack_00000050;
              if (-1 < (int)in_stack_00000048 << 0x1f) {
                puVar10 = (undefined1 *)((int)&stack0x00000048 + 1);
              }
              *puVar10 = uVar4;
            }
            in_stack_00000090 = in_stack_00000054;
            in_stack_00000094 = in_stack_00000058;
            in_stack_00000098 = in_stack_0000005c;
            in_stack_0000009c = in_stack_00000048;
            in_stack_000000a0 = in_stack_0000004c;
            in_stack_000000a4 = in_stack_00000050;
            in_stack_00000054 = (char *)0x0;
            in_stack_00000058 = 0;
            in_stack_00000048 = (char *)0x0;
            in_stack_0000004c = 0;
            in_stack_0000005c = (char *)0x0;
            in_stack_00000050 = (undefined1 *)0x0;
            param_2 = *(char **)(pcVar5 + 0x30);
            if (param_2 < *(char **)(pcVar5 + 0x34)) {
              if (param_2 != (char *)0x0) {
                func_0x0c4691f6(param_2,&stack0x00000090);
              }
              *(char **)(pcVar5 + 0x30) = param_2 + 0x18;
            }
            else {
              iVar7 = ((int)param_2 - *(int *)(pcVar5 + 0x2c) >> 3) * -0x55555555;
              uVar12 = iVar7 + 1;
              if (0xaaaaaaa < uVar12) goto LAB_0c37a60e;
              uVar13 = (int)*(char **)(pcVar5 + 0x34) - *(int *)(pcVar5 + 0x2c);
              uVar8 = 0xaaaaaaa;
              if ((uVar13 < 0x7fffffe1) && (uVar8 = ((int)uVar13 >> 3) * 0x55555556, uVar8 < uVar12)
                 ) {
                uVar8 = uVar12;
              }
              func_0x0c471064(&stack0x00000078,uVar8,iVar7,pcVar5 + 0x34);
              iVar7 = in_stack_00000080;
              if (in_stack_00000080 != 0) {
                func_0x0c4691f6(in_stack_00000080,&stack0x00000090);
              }
              in_stack_00000080 = iVar7 + 0x18;
              func_0x0c37d964(pcVar5 + 0x2c,&stack0x00000078);
              func_0x0c4698c6(&stack0x00000078);
            }
            func_0x0c4698b2(&stack0x00000090);
          }
          else {
            pcVar6 = pcVar5 + 8;
            if (pcVar5[0x59] != '\0') {
              while( true ) {
                uVar12 = in_stack_00000058;
                if (((uint)in_stack_00000054 & 1) == 0) {
                  uVar12 = ((uint)in_stack_00000054 & 0xff) >> 1;
                }
                if (uVar12 <= uVar13) break;
                pcVar9 = in_stack_0000005c;
                if (((uint)in_stack_00000054 & 1) == 0) {
                  pcVar9 = (char *)((int)&stack0x00000054 + 1);
                }
                cVar2 = func_0x0c37d7ac(pcVar6,pcVar9[uVar13]);
                pcVar9 = in_stack_0000005c;
                if (-1 < (int)in_stack_00000054 << 0x1f) {
                  pcVar9 = (char *)((int)&stack0x00000054 + 1);
                }
                pcVar9[uVar13] = cVar2;
                uVar13 = uVar13 + 1;
              }
              uVar12 = 0;
              do {
                if ((int)in_stack_00000048 << 0x1f < 0) {
                  puVar10 = in_stack_00000050;
                  if (in_stack_0000004c <= uVar12) break;
                }
                else {
                  if (((uint)in_stack_00000048 >> 1 & 0x7f) <= uVar12) break;
                  puVar10 = (undefined1 *)((int)&stack0x00000048 + 1);
                }
                uVar4 = func_0x0c37d7ac(pcVar6,puVar10[uVar12]);
                puVar10 = in_stack_00000050;
                if (-1 < (int)in_stack_00000048 << 0x1f) {
                  puVar10 = (undefined1 *)((int)&stack0x00000048 + 1);
                }
                puVar10[uVar12] = uVar4;
                uVar12 = uVar12 + 1;
              } while( true );
            }
            pcVar9 = in_stack_0000005c;
            uVar12 = in_stack_00000058;
            if (-1 < (int)in_stack_00000054 << 0x1f) {
              pcVar9 = (char *)((int)&stack0x00000054 + 1);
              uVar12 = (uint)in_stack_00000054 >> 1 & 0x7f;
            }
            func_0x0c37fd2e(&stack0x00000030,pcVar6,pcVar9,pcVar9 + uVar12);
            func_0x0c37fd2e(&stack0x0000003c,pcVar6);
            in_stack_00000078 = in_stack_00000030;
            in_stack_0000007c = in_stack_00000034;
            in_stack_00000080 = in_stack_00000038;
            in_stack_00000084 = in_stack_0000003c;
            in_stack_00000088 = in_stack_00000040;
            in_stack_0000008c = in_stack_00000044;
            param_2 = *(char **)(pcVar5 + 0x30);
            in_stack_00000030 = 0;
            in_stack_00000034 = 0;
            in_stack_0000003c = 0;
            in_stack_00000040 = 0;
            in_stack_00000038 = 0;
            in_stack_00000044 = 0;
            if (param_2 < *(char **)(pcVar5 + 0x34)) {
              if (param_2 != (char *)0x0) {
                func_0x0c4691f6(param_2,&stack0x00000078);
              }
              *(char **)(pcVar5 + 0x30) = param_2 + 0x18;
            }
            else {
              iVar7 = ((int)param_2 - *(int *)(pcVar5 + 0x2c) >> 3) * -0x55555555;
              uVar12 = iVar7 + 1;
              if (0xaaaaaaa < uVar12) goto LAB_0c37a60e;
              uVar13 = (int)*(char **)(pcVar5 + 0x34) - *(int *)(pcVar5 + 0x2c);
              uVar8 = 0xaaaaaaa;
              if ((uVar13 < 0x7fffffe1) && (uVar8 = ((int)uVar13 >> 3) * 0x55555556, uVar8 < uVar12)
                 ) {
                uVar8 = uVar12;
              }
              func_0x0c471064(&stack0x00000090,uVar8,iVar7,pcVar5 + 0x34);
              pcVar6 = in_stack_00000098;
              if (in_stack_00000098 != (char *)0x0) {
                func_0x0c4691f6(in_stack_00000098,&stack0x00000078);
              }
              in_stack_00000098 = pcVar6 + 0x18;
              func_0x0c37d964(pcVar5 + 0x2c,&stack0x00000090);
              func_0x0c4698c6(&stack0x00000090);
            }
            func_0x0c4698b2(&stack0x00000078);
            func_0x0c0761d8(&stack0x0000003c);
            func_0x0c0761d8(&stack0x00000030);
          }
          func_0x0c0761d8(&stack0x00000048);
          func_0x0c0761d8(&stack0x00000054);
          func_0x0c0761d8(&stack0x00000024);
        }
      }
      else {
        cVar2 = pcVar15[1];
        if (cVar2 == '=') {
          in_stack_00000010 = 0x5d3d;
          param_2 = (char *)func_0x0c425bfc(&stack0x00000090,pcVar15 + 2,param_3,&stack0x00000010);
          pcVar11 = in_stack_00000090;
          if (param_3 == in_stack_00000090) goto LAB_0c37a60e;
          func_0x0c42763e(&stack0x00000060);
          param_2 = (char *)((uint)in_stack_00000060 << 0x1f);
          if ((int)param_2 < 0) {
            if (in_stack_00000064 == 0) goto LAB_0c37a60e;
          }
          else if (in_stack_00000060 >> 1 == 0) goto LAB_0c37a60e;
          param_2 = (char *)func_0x0c4275d0(&stack0x0000006c);
          uVar12 = in_stack_00000070;
          if (-1 < (int)((uint)in_stack_0000006c << 0x1f)) {
            uVar12 = (uint)(in_stack_0000006c >> 1);
          }
          if (uVar12 == 0) {
            if ((int)((uint)in_stack_00000060 << 0x1f) < 0) {
              pcVar6 = in_stack_00000068;
              if (in_stack_00000064 == 1) {
LAB_0c37a93a:
                cVar2 = *pcVar6;
                if (pcVar5[0x59] == '\0') {
                  pcVar6 = *(char **)(pcVar5 + 0x18);
                  pcVar9 = *(char **)(pcVar5 + 0x1c);
                  if (pcVar5[0x5a] == '\0') {
                    if (pcVar9 == pcVar6) {
                      uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
                      param_2 = (char *)(uVar12 + 1);
                      uVar8 = uVar12;
                      if (-1 < (int)param_2) goto joined_r0x0c37a9f6;
                      goto LAB_0c37a60e;
                    }
                  }
                  else if (pcVar9 <= pcVar6) {
                    uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                    param_2 = (char *)(uVar8 + 1);
                    if (-1 < (int)param_2) {
                      uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
joined_r0x0c37a9f6:
                      if (uVar12 < 0x3fffffff) {
                        pcVar6 = (char *)(uVar12 << 1);
                        if ((char *)(uVar12 << 1) < param_2) {
                          pcVar6 = param_2;
                        }
                      }
                      else {
                        pcVar6 = (char *)0x7fffffff;
                      }
                      func_0x0c474b38(&stack0x00000090,pcVar6,uVar8,pcVar5 + 0x1c);
                      if (in_stack_00000098 != (char *)0x0) {
                        *in_stack_00000098 = cVar2;
                      }
                      in_stack_00000098 = in_stack_00000098 + 1;
                      func_0x0c187582(pcVar5 + 0x14,&stack0x00000090);
                      func_0x0c474b16(&stack0x00000090);
                      goto LAB_0c37a7f6;
                    }
                    goto LAB_0c37a60e;
                  }
                }
                else {
                  cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
                  pcVar6 = *(char **)(pcVar5 + 0x18);
                  if (*(char **)(pcVar5 + 0x1c) <= pcVar6) {
                    uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                    param_2 = (char *)(uVar8 + 1);
                    if (-1 < (int)param_2) {
                      uVar12 = (int)*(char **)(pcVar5 + 0x1c) - *(int *)(pcVar5 + 0x14);
                      goto joined_r0x0c37a9f6;
                    }
                    goto LAB_0c37a60e;
                  }
                }
                if (pcVar6 != (char *)0x0) {
                  *pcVar6 = cVar2;
                }
                *(char **)(pcVar5 + 0x18) = pcVar6 + 1;
                goto LAB_0c37a7f6;
              }
              if (in_stack_00000064 != 2) goto LAB_0c37a60e;
            }
            else {
              if (in_stack_00000060 >> 1 == 1) {
                pcVar6 = &stack0x00000061;
                goto LAB_0c37a93a;
              }
              if (in_stack_00000060 >> 1 != 2) goto LAB_0c37a60e;
              pcVar6 = &stack0x00000061;
            }
            cVar2 = *pcVar6;
            cVar3 = pcVar6[1];
            if (pcVar5[0x59] == '\0') {
              pcVar9 = *(char **)(pcVar5 + 0x3c);
              pcVar6 = *(char **)(pcVar5 + 0x40);
              if (pcVar6 <= pcVar9) goto LAB_0c37aa0a;
            }
            else {
              cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
              cVar3 = func_0x0c37d7ac(pcVar5 + 8,cVar3);
              pcVar9 = *(char **)(pcVar5 + 0x3c);
              pcVar6 = *(char **)(pcVar5 + 0x40);
              if (pcVar6 <= pcVar9) {
LAB_0c37aa0a:
                param_2 = *(char **)(pcVar5 + 0x38);
                iVar7 = (int)pcVar9 - (int)param_2 >> 1;
                uVar12 = iVar7 + 1;
                if (-1 < (int)uVar12) {
                  uVar8 = (int)pcVar6 - (int)param_2;
                  if (uVar8 < 0x7ffffffd) {
                    if (uVar8 < uVar12) {
                      uVar8 = uVar12;
                    }
                  }
                  else {
                    uVar8 = 0x7fffffff;
                  }
                  func_0x0c470f12(&stack0x00000090,uVar8,iVar7,pcVar5 + 0x40);
                  if (in_stack_00000098 != (char *)0x0) {
                    *in_stack_00000098 = cVar2;
                    in_stack_00000098[1] = cVar3;
                  }
                  in_stack_00000098 = in_stack_00000098 + 2;
                  func_0x0c187582(pcVar5 + 0x38,&stack0x00000090);
                  func_0x0c469220(&stack0x00000090);
                  goto LAB_0c37a7f6;
                }
                goto LAB_0c37a60e;
              }
            }
            if (pcVar9 != (char *)0x0) {
              *pcVar9 = cVar2;
              pcVar9[1] = cVar3;
            }
            *(char **)(pcVar5 + 0x3c) = pcVar9 + 2;
          }
          else {
            iVar7 = *(int *)(pcVar5 + 0x48);
            if (iVar7 == *(int *)(pcVar5 + 0x4c)) {
              param_2 = (char *)(iVar7 - *(int *)(pcVar5 + 0x44));
              iVar7 = ((int)param_2 >> 2) * -0x55555555;
              uVar12 = iVar7 + 1;
              if (0x15555555 < uVar12) goto LAB_0c37a60e;
              uVar8 = 0x15555555;
              if ((param_2 < (char *)0x7fffffed) &&
                 (uVar8 = ((int)param_2 >> 2) * 0x55555556, uVar8 < uVar12)) {
                uVar8 = uVar12;
              }
              func_0x0c187e34(&stack0x00000090,uVar8,iVar7,pcVar5 + 0x4c);
              if (in_stack_00000098 != (char *)0x0) {
                func_0x0c07813e(in_stack_00000098,&stack0x0000006c);
              }
              in_stack_00000098 = in_stack_00000098 + 0xc;
              func_0x0c187908(pcVar5 + 0x44,&stack0x00000090);
              func_0x0c1878e0(&stack0x00000090);
            }
            else {
              if (iVar7 != 0) {
                func_0x0c07813e(iVar7,&stack0x0000006c);
              }
              *(int *)(pcVar5 + 0x48) = iVar7 + 0xc;
            }
          }
LAB_0c37a7f6:
          func_0x0c0761d8(&stack0x0000006c);
          pcVar11 = pcVar11 + 2;
          func_0x0c0761d8(&stack0x00000060);
        }
        else {
          if (cVar2 != ':') {
            if (cVar2 == '.') {
              pcVar6 = (char *)func_0x0c37ec6c();
            }
            goto LAB_0c37ab06;
          }
          in_stack_00000014 = 0x5d3a;
          param_2 = (char *)func_0x0c425bfc(&stack0x00000090,pcVar15 + 2,param_3,&stack0x00000014);
          pcVar11 = in_stack_00000090;
          if (param_3 == in_stack_00000090) goto LAB_0c37a60e;
          uVar1 = *(ushort *)(unaff_s16 + 0xc);
          FUN_0c375574(&stack0x00000090,pcVar15 + 2,in_stack_00000090);
          pcVar6 = in_stack_00000098;
          uVar12 = in_stack_00000094;
          if (-1 < (int)in_stack_00000090 << 0x1f) {
            pcVar6 = (char *)((int)&stack0x00000090 + 1);
            uVar12 = (uint)in_stack_00000090 >> 1 & 0x7f;
          }
          (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                    (*(int **)(unaff_s16 + 4),pcVar6,pcVar6 + uVar12);
          pcVar6 = in_stack_00000098;
          if (-1 < (int)in_stack_00000090 << 0x1f) {
            pcVar6 = (char *)((int)&stack0x00000090 + 1);
          }
          uVar12 = func_0x0c07c3e8(pcVar6,uVar1 & 1);
          param_2 = (char *)func_0x0c0761d8(&stack0x00000090);
          if (uVar12 == 0) goto LAB_0c37a60e;
          pcVar11 = pcVar11 + 2;
          *(uint *)(pcVar5 + 0x50) = *(uint *)(pcVar5 + 0x50) | uVar12;
        }
      }
LAB_0c37a80a:
      param_2 = (char *)func_0x0c0761d8(&stack0x00000018);
    } while (pcVar11 != pcVar15);
    if (param_3 == pcVar15) goto LAB_0c37a60e;
    if (*pcVar15 == '-') {
      if (pcVar5[0x59] == '\0') {
        pcVar11 = *(char **)(pcVar5 + 0x18);
        param_2 = *(char **)(pcVar5 + 0x1c);
        if (pcVar5[0x5a] == '\0') {
          if (param_2 == pcVar11) {
            uVar12 = (int)param_2 - *(int *)(pcVar5 + 0x14);
            param_2 = (char *)(uVar12 + 1);
            if (-1 < (int)param_2) {
              if (0x3ffffffe < uVar12) goto LAB_0c37b19e;
              pcVar11 = (char *)(uVar12 * 2);
              if ((char *)(uVar12 * 2) < param_2) {
                pcVar11 = param_2;
              }
              goto LAB_0c37b164;
            }
            goto LAB_0c37a60e;
          }
        }
        else if (param_2 <= pcVar11) {
          uVar12 = (int)pcVar11 - *(int *)(pcVar5 + 0x14);
          pcVar6 = (char *)(uVar12 + 1);
          if (-1 < (int)pcVar6) {
            uVar8 = (int)param_2 - *(int *)(pcVar5 + 0x14);
            if (uVar8 < 0x3fffffff) {
              pcVar11 = (char *)(uVar8 * 2);
              if (pcVar11 < pcVar6) {
                pcVar11 = pcVar6;
              }
            }
            else {
LAB_0c37b19e:
              pcVar11 = (char *)0x7fffffff;
            }
LAB_0c37b164:
            func_0x0c474b38(&stack0x00000090,pcVar11,uVar12,pcVar5 + 0x1c);
            if (in_stack_00000098 != (char *)0x0) {
              *in_stack_00000098 = '-';
            }
            goto LAB_0c37b106;
          }
          goto LAB_0c37a60e;
        }
        pcVar6 = pcVar11 + 1;
        if (pcVar11 != (char *)0x0) {
          *pcVar11 = '-';
        }
LAB_0c37a84c:
        *(char **)(pcVar5 + 0x18) = pcVar6;
      }
      else {
        param_2 = (char *)func_0x0c37d7ac(pcVar5 + 8);
        pcVar11 = *(char **)(pcVar5 + 0x18);
        cVar2 = (char)param_2;
        if (pcVar11 < *(char **)(pcVar5 + 0x1c)) {
          pcVar6 = pcVar11 + 1;
          if (pcVar11 != (char *)0x0) {
            *pcVar11 = cVar2;
          }
          goto LAB_0c37a84c;
        }
        param_2 = *(char **)(pcVar5 + 0x14);
        uVar12 = ((int)pcVar11 - (int)param_2) + 1;
        if ((int)uVar12 < 0) goto LAB_0c37a60e;
        uVar8 = (int)*(char **)(pcVar5 + 0x1c) - (int)param_2;
        if (uVar8 < 0x3fffffff) {
          uVar8 = uVar8 * 2;
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
        func_0x0c474b38(&stack0x00000090,uVar8,(int)pcVar11 - (int)param_2,pcVar5 + 0x1c);
        if (in_stack_00000098 != (char *)0x0) {
          *in_stack_00000098 = cVar2;
        }
LAB_0c37b106:
        in_stack_00000098 = in_stack_00000098 + 1;
        func_0x0c187582(pcVar5 + 0x14,&stack0x00000090);
        param_2 = (char *)func_0x0c474b16(&stack0x00000090);
      }
      pcVar15 = pcVar15 + 1;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
    }
    if (*pcVar15 != ']') goto LAB_0c37a60e;
    param_2 = pcVar15 + 1;
  }
  return param_2;
}


