// FUN_0c654dbc @ 0xc654dbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c654dbc(int *param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 **ppuVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined1 uVar10;
  ushort uVar11;
  int *piVar12;
  code *UNRECOVERED_JUMPTABLE;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 **ppuVar16;
  undefined1 **unaff_r8;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined1 *puStack_20;
  uint uStack_1c;
  
  ppuVar16 = &puStack_20;
  uVar19 = FUN_0c65a47c();
  iVar5 = (int)((ulonglong)uVar19 >> 0x20);
  piVar4 = (int *)uVar19;
  if (param_1 == (int *)0x0) {
    return piVar4;
  }
  piVar12 = (int *)(uint)*(byte *)((int)param_1 + 0x13);
  if (piVar4 == (int *)0x1) {
    ppuVar3 = &puStack_20;
    switch(piVar12) {
    case (int *)0x0:
FUN_0c714e9e:
      do {
        FUN_0c641dcc(param_1[0xd]);
        piVar12 = param_1;
        do {
          param_1 = piVar4;
          if ((int *)param_2[9] == piVar12) {
            param_2[9] = (int)&puStack_20;
            piVar12 = (int *)FUN_0c5f9cf0(piVar12);
            piVar6 = (int *)param_2[10];
            piVar4 = (int *)param_1[1];
          }
          else {
            piVar12 = (int *)FUN_0c5f9cf0(piVar12);
            piVar6 = (int *)param_2[10];
            piVar4 = (int *)param_1[1];
          }
          if (param_1 == piVar6) {
            param_2[0xc] = 0;
            param_2[8] = 0;
            return piVar12;
          }
          if ((code *)param_1[0xb] != (code *)0x0) {
            (*(code *)param_1[0xb])(*(undefined2 *)((int)param_2 + 6),0xfffffffe,param_1[0xc]);
          }
          if ((code *)param_1[9] != (code *)0x0) {
            (*(code *)param_1[9])(*(undefined2 *)((int)param_2 + 6),0xfffffffe,param_1[10]);
          }
          if (*param_2 != 0) {
            FUN_0c642828();
          }
          iVar5 = *param_1;
          *(int *)param_1[1] = iVar5;
          *(int *)(iVar5 + 4) = param_1[1];
          *param_1 = (int)&puStack_20;
          param_1[1] = (int)&puStack_20;
          if (*param_2 != 0) {
            FUN_0c642850();
          }
          if (param_1[4] != 0) {
            FUN_0c5f9cf0();
            param_1[4] = (int)&puStack_20;
          }
          piVar12 = param_1;
        } while (param_1[0xd] == 0);
        FUN_0c641e9c();
      } while( true );
    case (int *)0x1:
FUN_0c715120:
      FUN_0c642828();
      param_1 = (int *)param_1[1];
      iVar5 = *param_2;
      if (param_1 != (int *)param_2[10]) {
        do {
          if (iVar5 != 0) {
            FUN_0c642850();
          }
LAB_0c715032:
          if (param_1 == (int *)0x0) goto LAB_0c715136;
          iVar5 = param_1[4];
          if ((*(byte *)(iVar5 + 2) & 0xf) != 3) goto LAB_0c715042;
          if ((*(char *)(iVar5 + 8) == '\a') || (*(char *)(iVar5 + 8) == '\n')) goto LAB_0c71516e;
          if (*(char *)((int)param_1 + 0x39) == '\0') {
            if (0x1f < (byte)(*(char *)((int)param_2 + 0x32) - (char)param_2[0xc])) {
              uVar7 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar7) {
                FUN_0c6427d0(0x2cc2244c);
              }
              goto LAB_0c715136;
            }
            if (*param_2 == 0) {
              iVar15 = param_2[10];
              iVar14 = *(int *)(iVar15 + 4);
              iVar13 = *(int *)(iVar14 + 4);
              iVar5 = 0;
              if (iVar15 == iVar14) goto LAB_0c715148;
            }
            else {
              FUN_0c642828();
              iVar15 = param_2[10];
              iVar5 = *param_2;
              iVar14 = *(int *)(iVar15 + 4);
              iVar13 = *(int *)(iVar14 + 4);
              if (iVar14 == iVar15) {
                if (iVar5 == 0) goto LAB_0c715148;
                FUN_0c642850();
                goto LAB_0c715276;
              }
            }
            iVar17 = 0;
            do {
              iVar9 = iVar13;
              if (((*(byte *)(*(int *)(iVar14 + 0x10) + 2) & 0xf) == 3) &&
                 (*(char *)(iVar14 + 0x39) != '\0')) {
                iVar17 = iVar17 + (uint)*(ushort *)(*(int *)(iVar14 + 0x10) + 4);
              }
              iVar13 = *(int *)(iVar9 + 4);
              iVar14 = iVar9;
            } while (iVar9 != iVar15);
            if (iVar5 != 0) {
              FUN_0c642850();
            }
            if (0x6000 < iVar17) {
              uVar7 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar7) {
                FUN_0c6427d0(0x2cc22464);
              }
              goto LAB_0c715136;
            }
LAB_0c715276:
            if (*param_2 == 0) {
              iVar15 = param_2[10];
              iVar14 = *(int *)(iVar15 + 4);
              iVar5 = 0;
              iVar13 = *(int *)(iVar14 + 4);
              if (iVar15 != iVar14) goto LAB_0c715296;
            }
            else {
              FUN_0c642828();
              iVar15 = param_2[10];
              iVar5 = *param_2;
              iVar14 = *(int *)(iVar15 + 4);
              iVar13 = *(int *)(iVar14 + 4);
              if (iVar14 != iVar15) {
LAB_0c715296:
                do {
                  iVar17 = iVar13;
                  if (*(int *)(iVar14 + 0x3c) != 0) {
                    if (iVar5 != 0) {
                      FUN_0c642850();
                    }
                    uVar7 = FUN_0c714708(0x2cc222ec);
                    if (2 < uVar7) {
                      FUN_0c6427d0(0x2cc2247c);
                    }
                    goto LAB_0c715136;
                  }
                  iVar13 = *(int *)(iVar17 + 4);
                  iVar14 = iVar17;
                } while (iVar17 != iVar15);
              }
              if (iVar5 != 0) {
                FUN_0c642850();
              }
            }
LAB_0c715148:
            if (*(char *)((int)param_2 + 0x35) == '\0') {
              cVar8 = *(char *)((int)param_2 + 0x32);
              *(char *)((int)param_2 + 0x32) = cVar8 + '\x01';
              *(char *)(param_1[4] + 3) = cVar8;
LAB_0c715160:
              iVar5 = param_1[4];
              bVar1 = *(byte *)(iVar5 + 2);
            }
            else {
              uVar7 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar7) {
                FUN_0c6427d0(0x2cc22498,*(char *)((int)param_2 + 0x32));
              }
              *(char *)(param_1[4] + 3) = *(char *)((int)param_2 + 0x32);
              *(byte *)(param_1[4] + 2) = *(byte *)(param_1[4] + 2) | 0x10;
              iVar5 = param_1[4];
              bVar1 = *(byte *)(iVar5 + 2);
            }
            if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
              if (*(char *)(iVar5 + 8) == '\a') {
                uVar7 = FUN_0c714708(0x2cc222ec);
                if (3 < uVar7) {
                  FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)param_2 + 6),
                               *(undefined2 *)(param_1[4] + 4));
                }
              }
              else {
                uVar7 = FUN_0c714708(0x2cc222ec);
                if (3 < uVar7) {
                  uStack_1c = (uint)*(byte *)(param_1[4] + 3);
                  puStack_20 = (undefined1 *)(uint)*(ushort *)(param_1[4] + 4);
                  FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)param_2 + 6),(char)param_2[0xc],
                               *(char *)((int)param_2 + 0x32));
                }
              }
            }
            else {
LAB_0c715042:
              uVar7 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar7) {
                FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)param_2 + 6));
                iVar5 = param_1[4];
                bVar1 = *(byte *)(iVar5 + 2);
                goto joined_r0x0c7150e6;
              }
            }
            iVar5 = param_1[4];
            bVar1 = *(byte *)(iVar5 + 2);
joined_r0x0c7150e6:
            if ((bVar1 & 0xf) == 3) {
              bVar1 = *(byte *)(iVar5 + 8);
              uVar11 = (ushort)bVar1;
              if (bVar1 != 7) {
                if (bVar1 != 10) {
                  uVar11 = 1;
                }
                if (bVar1 != 10) {
                  *(ushort *)((int)param_1 + 0x39) = uVar11;
                }
              }
            }
            if (*(char *)((int)param_2 + 0x35) != '\0') {
              *(undefined2 *)((int)param_1 + 0x39) = 0;
            }
            *(undefined1 *)(param_1 + 0xe) = 1;
            param_2[7] = 0;
            param_2[8] = param_1[4];
            param_2[9] = (int)param_1;
            *(char *)(param_2 + 6) = '\0';
            FUN_0c7154fc(param_2);
            return (int *)0x0;
          }
          if (*(char *)((int)param_1 + 0x3a) == '\0') {
            if (*param_2 != 0) goto FUN_0c715120;
            param_1 = (int *)param_1[1];
            if ((int *)param_2[10] == param_1) goto LAB_0c715136;
            goto LAB_0c715032;
          }
          uVar7 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar7) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)param_2 + 6),
                         *(undefined1 *)(param_1[4] + 3));
          }
          iVar5 = param_1[0xf];
          param_1[0xf] = iVar5 + 1;
          if (iVar5 < 3) goto LAB_0c715160;
          uVar7 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar7) {
            FUN_0c6427d0(0x2cc22430);
          }
          if ((code *)param_1[9] != (code *)0x0) {
            (*(code *)param_1[9])(*(undefined2 *)((int)param_2 + 6),0xffffffff,param_1[10]);
          }
          *(char *)(param_2 + 0xc) = *(char *)(param_1[4] + 3) + '\x01';
          *(char *)((int)param_2 + 0x35) = '\x01';
          FUN_0c714b44(param_2,param_1);
LAB_0c715018:
          if (*param_2 == 0) {
            param_1 = (int *)((int *)param_2[10])[1];
            if (param_1 == (int *)param_2[10]) goto LAB_0c715136;
            goto LAB_0c715032;
          }
          FUN_0c642828();
          iVar5 = *param_2;
          param_1 = (int *)((int *)param_2[10])[1];
        } while ((int *)param_2[10] != param_1);
      }
      if (iVar5 != 0) {
        FUN_0c642850();
      }
LAB_0c715136:
      *(char *)((int)param_2 + 0x31) = '\0';
      return (int *)0xffffffff;
    case (int *)0x2:
      goto FUN_0c714fe0;
    case (int *)0x3:
      goto FUN_0c714ff2;
    case (int *)0x4:
      goto FUN_0c715000;
    default:
      goto LAB_0c65525a;
    }
  }
  if (param_2 != (int *)0x0) {
    switch(piVar12) {
    case (int *)0x0:
      if (param_1[0x8f] == 0xffff) {
        iVar5 = FUN_0c656538(0);
        if (iVar5 != 0xffff) {
          param_1[0x8f] = iVar5;
          *(undefined1 *)(param_1 + 0x90) = 0;
          *(undefined2 *)((int)param_1 + 0x242) = 0;
          goto code_r0x0c654eac;
        }
        *(undefined1 *)((int)param_1 + 0x13) = 1;
        if ((char)param_1[4] != '\0') {
          piVar4 = (int *)0xc;
          *(undefined1 *)(param_1 + 4) = 0;
          goto code_r0x0c654e1a;
        }
      }
      else {
code_r0x0c654eac:
        *(undefined1 *)((int)param_1 + 0x13) = 1;
        if ((char)param_1[4] != '\0') goto code_r0x0c654df4;
      }
      if (piVar4 == (int *)0x1) {
        piVar4 = (int *)FUN_0c654798(param_1);
      }
      else {
code_r0x0c654f26:
        piVar4 = (int *)FUN_0c654540(param_1);
      }
      if (piVar4 != (int *)0x0) goto code_r0x0c654e1a;
      break;
    case (int *)0x1:
      if ((char)param_1[4] == '\0') goto code_r0x0c654f26;
code_r0x0c654df4:
      *(undefined1 *)(param_1 + 4) = 0;
      break;
    case (int *)0x2:
      if ((char)*param_2 == '\0') {
        iVar5 = FUN_0c6565b0(param_1[0x8f],0x9c4,0xc715265,param_1);
        if (iVar5 == 0) {
          uVar10 = 3;
          *(undefined1 *)(param_1 + 0x90) = 1;
        }
        else {
          uVar10 = 4;
        }
        *(undefined1 *)((int)param_1 + 0x13) = uVar10;
        iVar5 = FUN_0c65a47c();
        if (iVar5 == 1) {
          piVar4 = param_1 + 0x9a;
        }
        else {
          piVar4 = (int *)((int)param_1 + 0x2e);
        }
        piVar4 = (int *)FUN_0c65a284(piVar4,0x100,0xc714dbd,param_1);
        goto code_r0x0c654e1a;
      }
      *(undefined2 *)((int)param_1 + 0x242) = 9;
      *(undefined1 *)((int)param_1 + 0x13) = 4;
    case (int *)0x3:
      if ((char)param_1[0x90] == '\x01') {
        FUN_0c656650(param_1[0x8f]);
        *(undefined1 *)(param_1 + 0x90) = 0;
      }
      *(undefined1 *)((int)param_1 + 0x13) = 4;
code_r0x0c654e3e:
      if (*(short *)((int)param_1 + 0x242) == 9) {
        *(undefined2 *)((int)param_1 + 0x242) = 0;
        piVar4 = (int *)0x9;
      }
      else {
        piVar4 = (int *)FUN_0c654a20(param_1,param_2);
        if (piVar4 == (int *)0x6f) {
          piVar4 = (int *)FUN_0c6565b0(param_1[0x8f],0x32,0xc7152b9,param_1);
          if (piVar4 == (int *)0x0) {
            *(undefined1 *)(param_1 + 0x90) = 1;
            *(undefined1 *)((int)param_1 + 0x13) = 3;
            return (int *)0x0;
          }
          *(undefined1 *)(param_1 + 0x90) = 0;
          *(undefined1 *)((int)param_1 + 0x13) = 4;
        }
        else if ((param_1[0x95] != 0) && (piVar4 == (int *)0x0)) {
          FUN_0c65a2cc();
          piVar4 = (int *)FUN_0c654540(param_1);
          if (piVar4 != (int *)0x0) {
            return piVar4;
          }
          iVar5 = FUN_0c65a47c();
          if (iVar5 == 1) {
            uVar2 = *(undefined2 *)((int)param_1 + 0x266);
            piVar4 = param_1 + 0x9a;
          }
          else {
            uVar2 = (undefined2)param_1[0xb];
            piVar4 = (int *)((int)param_1 + 0x2e);
          }
          *(undefined1 *)((int)param_1 + 0x13) = 2;
          piVar4 = (int *)FUN_0c65a224(piVar4,uVar2,0xc714dbd,param_1);
          return piVar4;
        }
        if (((int)piVar4 - 0x6eU & 0xffff) < 2) {
          return piVar4;
        }
        if (piVar4 == (int *)0x6d) {
          FUN_0c65a2cc();
          *(undefined1 *)((int)param_1 + 0x13) = 1;
          *(undefined1 *)(param_1 + 0x2da) = 0;
          param_1[0x2dc] = param_1[0x2db];
          uStack_1c = 0xba00e05a;
          piVar4 = (int *)FUN_0c65a224(&uStack_1c,4,0xc714dbd,param_1);
          if (piVar4 == (int *)0xd) {
            return (int *)0xd;
          }
        }
      }
      *(undefined1 *)(param_1 + 0x98) = 0;
      FUN_0c65a2cc();
      param_1[4] = 0;
      piVar12 = (int *)FUN_0c6566bc(param_1[0x8f]);
      param_1[0x8f] = 0xffff;
      *(undefined1 *)(param_1 + 0x90) = 0;
      *(undefined2 *)((int)param_1 + 0x242) = 0;
      if ((code *)param_1[5] == (code *)0x0) {
        return piVar12;
      }
      if (param_1[6] == 0) {
        return (int *)0x0;
      }
      piVar4 = (int *)(*(code *)param_1[5])(param_1[6],piVar4,param_1 + 9);
      return piVar4;
    case (int *)0x4:
      goto code_r0x0c654e3e;
    default:
LAB_0c65525a:
      *(undefined2 *)((int)param_1 + 0x11) = 0;
      return piVar4;
    }
    *(undefined1 *)((int)param_1 + 0x13) = 2;
    iVar5 = FUN_0c65a47c();
    if (iVar5 == 1) {
      uVar2 = *(undefined2 *)((int)param_1 + 0x266);
      piVar4 = param_1 + 0x9a;
    }
    else {
      uVar2 = (undefined2)param_1[0xb];
      piVar4 = (int *)((int)param_1 + 0x2e);
    }
    piVar4 = (int *)FUN_0c65a224(piVar4,uVar2,0xc714dbd,param_1);
code_r0x0c654e1a:
    *(short *)(param_1 + 0x8c) = (short)piVar4;
    return piVar4;
  }
  switch(piVar12) {
  case (int *)0x0:
    goto FUN_0c714e9e;
  case (int *)0x1:
    piVar4 = (int *)param_1[0xb];
    while (piVar12 = (int *)piVar4[1], piVar4 != piVar12) {
      if (piVar12 == (int *)0x0) {
        do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
        } while( true );
      }
      iVar5 = *piVar12;
      *(int *)piVar12[1] = iVar5;
      *(int *)(iVar5 + 4) = piVar12[1];
      *piVar12 = 0;
      piVar12[1] = 0;
      FUN_0c5f9cf0();
      piVar4 = (int *)param_1[0xb];
    }
    if (*param_1 != 0) {
      if (*param_1 == 0) {
        puStack_20 = (undefined1 *)&puStack_20;
        piVar4 = (int *)FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
        return piVar4;
      }
      puStack_20 = (undefined1 *)&puStack_20;
      piVar4 = (int *)FUN_0c144f08();
      return piVar4;
    }
    return (int *)0x0;
  case (int *)0x2:
    piVar4[0x11] = (int)piVar12;
    piVar6 = piVar4;
    if (piVar12 < (int *)0x1f) goto code_r0x0c714f28;
    iVar5 = FUN_0c714708(0x2cc222ec);
    if (iVar5 == 0) {
      piVar4[0x11] = 0;
      piVar6 = (int *)0x0;
      goto code_r0x0c714f28;
    }
code_r0x0c714f7a:
    iVar5 = 0;
    for (iVar13 = *(int *)(piVar4[10] + 4); piVar4[10] != iVar13; iVar13 = *(int *)(iVar13 + 4)) {
      iVar5 = iVar5 + 1;
    }
    piVar6 = (int *)FUN_0c6427d0(0x2cc223d8,iVar5,unaff_r8);
    ppuVar16 = unaff_r8;
    break;
  case (int *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (int *)0x4:
    piVar6 = (int *)FUN_0c714708(0x2cc222ec);
    unaff_r8 = &puStack_20;
    ppuVar16 = &puStack_20;
    if (piVar6 != (int *)0x0) goto code_r0x0c714f7a;
    break;
  default:
    goto LAB_0c65525a;
  }
  piVar4[0x11] = 0;
  if (0xfff < (int)ppuVar16) {
    return piVar6;
  }
code_r0x0c714f28:
  UNRECOVERED_JUMPTABLE = (code *)piVar4[4];
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && ((char)piVar4[1] != '\0')) {
    *(undefined1 *)(piVar4 + 1) = 0;
    piVar4[0x11] = 0;
    if (piVar4[0x10] == 0) {
      uVar10 = 0;
    }
    else {
      FUN_0c641e9c();
      UNRECOVERED_JUMPTABLE = (code *)piVar4[4];
      uVar10 = (undefined1)piVar4[1];
    }
                    /* WARNING: Could not recover jumptable at 0x0c714f4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar4 = (int *)(*UNRECOVERED_JUMPTABLE)(*(undefined2 *)((int)piVar4 + 6),uVar10);
    return piVar4;
  }
  return piVar6;
FUN_0c714fe0:
  piVar12 = (int *)piRam00000005[1];
  if (piRam00000005 == (int *)0x1) {
    FUN_0c642850();
  }
  else {
    ppuVar16 = (undefined1 **)0x0;
    param_1 = piRam00000005;
    do {
      iVar5 = param_1[4];
      param_1 = piVar12;
      ppuVar3 = ppuVar16;
FUN_0c714ff2:
      ppuVar16 = ppuVar3;
      if ((*(byte *)(iVar5 + 2) & 0xf) == 3) {
        ppuVar16 = (undefined1 **)((int)ppuVar16 + (uint)*(ushort *)(iVar5 + 4));
      }
FUN_0c715000:
      bVar18 = piVar12 != (int *)0x1;
      piVar12 = (int *)piVar12[1];
    } while (bVar18);
    FUN_0c642850();
    if (0xfff < (int)ppuVar16) goto LAB_0c715012;
  }
  UNRECOVERED_JUMPTABLE = (code *)param_2[4];
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && ((char)param_2[1] != '\0')) {
    *(char *)(param_2 + 1) = '\0';
    param_2[0x11] = 0;
    if (param_2[0x10] == 0) {
      cVar8 = '\0';
    }
    else {
      FUN_0c641e9c();
      UNRECOVERED_JUMPTABLE = (code *)param_2[4];
      cVar8 = (char)param_2[1];
    }
    (*UNRECOVERED_JUMPTABLE)(*(undefined2 *)((int)param_2 + 6),cVar8);
  }
LAB_0c715012:
  *(char *)((int)param_2 + 0x31) = '\x01';
  goto LAB_0c715018;
}


