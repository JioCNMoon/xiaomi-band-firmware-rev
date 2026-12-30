// FUN_0c7aa43c @ 0xc7aa43c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c7aa43c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *extraout_r1;
  int iVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  int iStack_40;
  int iStack_34;
  undefined8 uStack_30;
  
  puVar11 = param_2;
  if (*param_5 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b158,0xe5,0x2cc8b248,0x2cc8b170,0x2cb343d8,0x2cc896b8);
    puVar11 = extraout_r1;
  }
  if (((uint)param_2 & 3) == 0) {
    switch(*param_2) {
    case 6:
      iVar5 = param_4[1];
      if (iVar5 == 3) {
        FUN_0c7a6564(2,_bracketright,0x2cc8b158,0x15f);
      }
      else if (iVar5 == 2) {
        FUN_0c7a6564(2,_question,0x2cc8b158,0x163);
      }
      else {
        if (iVar5 != -1) {
          FUN_0c7a64a4(3,_FUN_0c7aadc4,0x2cc8b158,0x168);
          return 0;
        }
        piVar15 = (int *)*param_5;
        iVar5 = *piVar15;
        if (iVar5 == 0) {
          iVar5 = charger_chg_proc_plot(*(undefined4 *)(param_2 + 4),param_2);
          *piVar15 = iVar5;
          iVar5 = *(int *)*param_5;
        }
        puVar4 = *(undefined4 **)(param_2 + 8);
        iVar13 = FUN_0c7a0a38(puVar4);
        if (0 < iVar13) {
          iVar3 = 0;
          do {
            iVar14 = quotedblright(param_3,param_4,*puVar4,iVar3,&uStack_30);
            pcVar7 = (char *)puVar4[1];
            if (iVar14 == 0) {
              if (((uint)pcVar7 & 3) == 0) {
                if (*pcVar7 == '\t') {
                  uVar17 = FUN_0c7a79f0(*(undefined4 *)(pcVar7 + 8),param_3,pcVar7 + 0x10,&uStack_30
                                       );
                  if ((int)uVar17 == 0) {
                    if (0xfffffff4 < uStack_30._4_4_) {
                      FUN_0c2147f8(param_3,(int)((ulonglong)uVar17 >> 0x20),(int *)uStack_30,
                                   uStack_30._4_4_);
                      iVar5 = *(int *)uStack_30;
                      *(int *)uStack_30 = iVar5 + -1;
                      if (iVar5 + -1 < 1) {
                        FUN_0c1bad94(param_3,extraout_r1_02,(int *)uStack_30,uStack_30._4_4_);
                      }
                    }
                    FUN_0c7a64a4(3,0x2cc8b618,0x2cc8b158,0x182);
                    return 0;
                  }
                  pcVar7 = (char *)puVar4[1];
                }
              }
              else if ((pcVar7 != (char *)0x3a) && (pcVar7 != (char *)0x36)) {
                FUN_0c7a64a4(3,0x2cc8b650,0x2cc8b158,0x188,pcVar7);
                return 0;
              }
            }
            iStack_34 = puVar4[2] + iVar5;
            iVar14 = FUN_0c7aa43c(param_1,pcVar7,param_3,&uStack_30,&iStack_34);
            uVar2 = uStack_30._4_4_;
            piVar15 = (int *)uStack_30;
            if (0xfffffff4 < uStack_30._4_4_) {
              FUN_0c2147f8(param_3);
              iVar6 = *piVar15 + -1;
              *piVar15 = iVar6;
              if (iVar6 < 1) {
                FUN_0c1bad94(param_3,iVar6,piVar15,uVar2);
              }
            }
            if (iVar14 == 0) {
              FUN_0c7a64a4(3,0x2cc8b68c,0x2cc8b158,0x192,*puVar4);
              return 0;
            }
            iVar3 = iVar3 + 1;
            puVar4 = puVar4 + 4;
          } while (iVar13 != iVar3);
        }
      }
      break;
    default:
      FUN_0c7a64a4(3,0x2cc88b2c,0x2cc8b158,0x1e1);
      return 0;
    case 9:
      iVar5 = FUN_0c7aa43c(param_1,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5);
      if (iVar5 == 0) {
        FUN_0c7a64a4(3,0x2cc8b6c8,0x2cc8b158,0x19b);
        return 0;
      }
      return 1;
    case 0xd:
      iVar5 = param_4[1];
      if (iVar5 == 3) {
        FUN_0c7a6564(2,0x2cc8b6fc,0x2cc8b158,0x1a2);
      }
      else if (iVar5 == 2) {
        FUN_0c7a6564(2,0x2cc8b72c,0x2cc8b158,0x1a5);
      }
      else {
        iVar5 = FUN_0c1bda88(param_3,puVar11,*param_4,iVar5);
        if (iVar5 == 0) {
          FUN_0c7a64a4(3,0x2cc8b754,0x2cc8b158,0x1a8);
          return 0;
        }
        uStack_30._0_4_ = (int *)*param_4;
        uStack_30._4_4_ = param_4[1];
        uVar10 = FUN_0c7a2dec(param_1 + 0x38,&uStack_30,param_2);
        *(undefined4 *)*param_5 = uVar10;
      }
      break;
    case 0x12:
      puVar4 = (undefined4 *)*param_5;
      piVar15 = (int *)*puVar4;
      if (piVar15 == (int *)0x0) {
        uVar10 = charger_chg_proc_plot(8,param_2);
        *puVar4 = uVar10;
        piVar15 = *(int **)*param_5;
      }
      if (param_4[1] - 2 < 2) {
        FUN_0c7a6564(2,0x2cc8b794,0x2cc8b158,0x1b9);
        *piVar15 = 0;
        piVar15[1] = 0;
      }
      else {
        iVar5 = DhB(param_3,param_4[1] - 2,*param_4);
        if (iVar5 == 0) {
          FUN_0c7a64a4(3,0x2cc8b7c8,0x2cc8b158,0x1be);
          return 0;
        }
        pbVar8 = *(byte **)(param_2 + 8);
        iVar5 = FUN_0c7b1728(param_3,param_4);
        *piVar15 = iVar5;
        if (iVar5 != 0) {
          pbVar9 = pbVar8;
          if (((((uint)pbVar8 & 3) == 0) && (pbVar9 = (byte *)(uint)*pbVar8, pbVar9 == (byte *)0x9))
             && (pbVar9 = *(byte **)(pbVar8 + 8), ((uint)pbVar9 & 3) == 0)) {
            pbVar9 = (byte *)(uint)*pbVar9;
          }
          if (((uint)pbVar9 & 2) == 0) {
            iStack_40 = FUN_0c7a0a58(pbVar8);
          }
          else {
            iStack_40 = 4;
          }
          iVar13 = iVar5 * iStack_40;
          if (iVar13 == 0) {
            FUN_0c7a64a4(3,0x2cc88208,0x2cc8b158,0x1c8,0x2cc8b80c,0x2cc8b170,0x2cb343d8,0x2cc8b7fc);
          }
          iVar3 = report_screen_on_count_power_event(iVar13);
          iVar14 = 0;
          piVar15[1] = iVar3;
          func_0x0c4c8980(iVar3,0,iVar13);
          iVar13 = 0;
          do {
            uVar16 = on_unsub_event_v2(param_3,param_4,iVar13);
            uStack_30 = uVar16;
            if ((int)(uVar16 >> 0x20) == 3) {
              FUN_0c7a64a4(3,0x2cc88208,0x2cc8b158,0x1ce,0x2cc8b88c,0x2cc8b170,0x2cb343d8,0x2cc8b850
                          );
            }
            iStack_34 = piVar15[1] + iVar14;
            iVar3 = FUN_0c7aa43c(param_1,pbVar8,param_3,&uStack_30,&iStack_34);
            uVar10 = uStack_30._4_4_;
            piVar1 = (int *)uStack_30;
            if (iVar3 == 0) {
              FUN_0c7a64a4(3,0x2cc8b8d0,0x2cc8b158,0x1d1);
              uVar10 = uStack_30._4_4_;
              piVar15 = (int *)uStack_30;
              if (uStack_30 < 0xfffffff500000000) {
                return 1;
              }
              FUN_0c2147f8(param_3,extraout_r1_00,(int *)uStack_30,uStack_30._4_4_);
              iVar5 = *piVar15;
              *piVar15 = iVar5 + -1;
              if (0 < iVar5 + -1) {
                return 1;
              }
              FUN_0c1bad94(param_3,extraout_r1_01,piVar15,uVar10);
              return 1;
            }
            if (0xfffffff4ffffffff < uStack_30) {
              FUN_0c2147f8(param_3);
              iVar3 = *piVar1 + -1;
              *piVar1 = iVar3;
              if (iVar3 < 1) {
                FUN_0c1bad94(param_3,iVar3,piVar1,uVar10);
              }
            }
            iVar13 = iVar13 + 1;
            iVar14 = iVar14 + iStack_40;
          } while (iVar5 != iVar13);
        }
      }
      break;
    case 0x17:
      FUN_0c7a64a4(3,0x2cc8b904,0x2cc8b158,0x1da);
      return 0;
    case 0x1b:
      puVar4 = (undefined4 *)*param_5;
      uVar10 = quotesinglbase(param_3,param_4);
      *puVar4 = uVar10;
    }
    return 1;
  }
  switch(param_2) {
  case (undefined1 *)0x1:
    FUN_0c7a64a4(3,0x2cc882b4,0x2cc8b158,0xe9);
    return 0;
  default:
    FUN_0c7a6564(2,0x2cc881c8,0x2cc8b158,0x156);
    return 0;
  case (undefined1 *)0x5:
    if (param_4[1] == 0) {
      iVar5 = FUN_0c1c69b0(param_3,*param_5,*param_4);
      if (iVar5 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc88430,0x2cc883e4,0x23);
    }
    FUN_0c7a64a4(3,0x2cc8b2b8,0x2cc8b158,0xf4);
    return 0;
  case (undefined1 *)0x9:
    break;
  case (undefined1 *)0xd:
    puVar11 = (undefined1 *)*param_5;
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar5 = FUN_0c1c69b0(param_3,&uStack_30,*param_4);
      if (iVar5 == 0) goto code_r0x0c7aaa36;
    }
    else {
      FUN_0c7a64a4(3,0x2cc883f0,0x2cc883e4,0x2c);
    }
    FUN_0c7a64a4(3,0x2cc8b314,0x2cc8b158,0x100);
    return 0;
  case (undefined1 *)0x11:
    puVar12 = (undefined2 *)*param_5;
    if (param_4[1] == 0) {
      iVar5 = FUN_0c1c69b0(param_3,&uStack_30,*param_4);
      if (iVar5 == 0) {
code_r0x0c7aa9e0:
        *puVar12 = (undefined2)uStack_30;
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc88430,0x2cc883e4,0x23);
    }
    FUN_0c7a64a4(3,0x2cc8b344,0x2cc8b158,0x106);
    return 0;
  case (undefined1 *)0x15:
    puVar12 = (undefined2 *)*param_5;
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar5 = FUN_0c1c69b0(param_3,&uStack_30,*param_4);
      if (iVar5 == 0) goto code_r0x0c7aa9e0;
    }
    else {
      FUN_0c7a64a4(3,0x2cc883f0,0x2cc883e4,0x2c);
    }
    FUN_0c7a64a4(3,0x2cc8b374,0x2cc8b158,0x10c);
    return 0;
  case (undefined1 *)0x19:
    if (param_4[1] == 0) {
      iVar5 = FUN_0c1c69b0(param_3,*param_5,*param_4);
      if (iVar5 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc88430,0x2cc883e4,0x23);
    }
    FUN_0c7a64a4(3,0x2cc8b3a4,0x2cc8b158,0x112);
    return 0;
  case (undefined1 *)0x1d:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar5 = FUN_0c1c69b0(param_3,*param_5,*param_4);
      if (iVar5 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc883f0,0x2cc883e4,0x2c);
    }
    FUN_0c7a64a4(3,0x2cc8b3d4,0x2cc8b158,0x118);
    return 0;
  case (undefined1 *)0x21:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar5 = FUN_0c1c54a8(param_3,*param_5,*param_4);
      if (iVar5 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc883f0,0x2cc883e4,0x35);
    }
    FUN_0c7a64a4(3,0x2cc8b404,0x2cc8b158,0x11e);
    return 0;
  case (undefined1 *)0x25:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar5 = FUN_0c1cf390(param_3,*param_5,*param_4);
      if (iVar5 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc883f0,0x2cc883e4,0x3e);
    }
    FUN_0c7a64a4(3,0x2cc8b434,0x2cc8b158,0x124);
    return 0;
  case (undefined1 *)0x29:
    puVar4 = (undefined4 *)*param_5;
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar5 = FUN_0c1c573c(param_3,&uStack_30,*param_4);
      if (iVar5 == 0) {
        uVar10 = FUN_0c67e49c((int *)uStack_30,uStack_30._4_4_);
        *puVar4 = uVar10;
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc883f0,0x2cc883e4,0x47);
    }
    FUN_0c7a64a4(3,0x2cc8b464,0x2cc8b158,0x12a);
    return 0;
  case (undefined1 *)0x2d:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar5 = FUN_0c1c573c(param_3,*param_5,*param_4);
      if (iVar5 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c7a64a4(3,0x2cc883f0,0x2cc883e4,0x47);
    }
    FUN_0c7a64a4(3,0x2cc8b494,0x2cc8b158,0x130);
    return 0;
  case (undefined1 *)0x31:
    iVar5 = FUN_0c7b1164(param_3,param_4,*param_5);
    if (iVar5 == 0) {
      FUN_0c7a64a4(3,0x2cc8b28c,0x2cc8b158,0xee);
      return 0;
    }
    return 1;
  case (undefined1 *)0x36:
    if (param_4[1] - 2 < 2) {
      FUN_0c7a64a4(3,0x2cc8b4c4,0x2cc8b158,0x136);
      *(undefined4 *)*param_5 = 0;
      return 1;
    }
    if (param_4[1] != -7) {
      FUN_0c7a64a4(3,0x2cc8b4f8,0x2cc8b158,0x139);
      return 0;
    }
    uStack_30._0_4_ = (int *)0x0;
    iVar5 = FUN_0c7b1190(param_3,param_4,&uStack_30);
    if (iVar5 == 0) {
      FUN_0c7a64a4(3,_asciicircum,0x2cc8b158,0x13e);
      return 0;
    }
    iVar5 = func_0x0c4c85b0((int *)uStack_30);
    uVar10 = charger_chg_proc_plot(iVar5 + 1,0x36);
    func_0x0c4c7f10(uVar10,(int *)uStack_30);
    FUN_0c1b8848(param_3,(int *)uStack_30);
    *(undefined4 *)*param_5 = uVar10;
    return 1;
  case (undefined1 *)0x3a:
    if (1 < param_4[1] - 2) {
      puVar4 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
      uVar10 = param_4[1];
      *puVar4 = *param_4;
      puVar4[1] = uVar10;
      *(undefined4 **)*param_5 = puVar4;
      return 1;
    }
    FUN_0c7a64a4(3,_bracketleft,0x2cc8b158,0x149);
    *(undefined4 *)*param_5 = 0;
    return 1;
  }
  puVar11 = (undefined1 *)*param_5;
  if (param_4[1] == 0) {
    iVar5 = FUN_0c1c69b0(param_3,&uStack_30,*param_4);
    if (iVar5 == 0) {
code_r0x0c7aaa36:
      *puVar11 = (undefined1)uStack_30;
      return 1;
    }
  }
  else {
    FUN_0c7a64a4(3,0x2cc88430,0x2cc883e4,0x23);
  }
  FUN_0c7a64a4(3,0x2cc8b2e4,0x2cc8b158,0xfa);
  return 0;
}


