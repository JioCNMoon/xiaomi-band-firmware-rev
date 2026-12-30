// FUN_0c602234 @ 0xc602234  (thumb)

int FUN_0c602234(char *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  char cStack_581;
  uint auStack_580 [4];
  undefined4 uStack_570;
  undefined4 uStack_56c;
  uint uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_55c;
  char cStack_557;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar8 = 0;
  if (param_1 == (char *)0x0) {
    param_1 = &cStack_581;
  }
  cStack_581 = '\0';
  iVar1 = FUN_0c110a98(0x2cb74ae0,0x407,0x1b6);
  if (iVar1 < 0) {
    iVar2 = -1;
    uVar11 = 0x2cc030a0;
  }
  else {
    auStack_580[0] = 0;
    auStack_580[1] = 0;
    auStack_580[2] = 0;
    iVar2 = FUN_0c11129c(iVar1,auStack_580,0xc);
    if (iVar2 == 0xc) {
      if (auStack_580[0] <= param_2) {
        cVar7 = '\x01';
        iVar2 = -1;
        goto LAB_0c6022a8;
      }
      uVar12 = FUN_0c110a98(0x2cc03108,0x406,0x1b6);
      iVar2 = (int)uVar12;
      if (iVar2 < 0) {
        uVar11 = 0x2cc030b4;
      }
      else {
        lVar13 = FUN_0c110524(iVar1,(int)((ulonglong)uVar12 >> 0x20),
                              (auStack_580[0] - param_2) * 0x40 + 0xc,0,0);
        if (lVar13 == -1) {
          uVar11 = 0x2cc030c0;
        }
        else {
          iVar10 = param_2 << 6;
          iVar8 = report_screen_on_count_power_event(iVar10);
          if ((iVar8 == 0) && (iVar10 != 0)) {
            uVar11 = 0x2cc030c8;
          }
          else {
            iVar5 = FUN_0c11129c(iVar1,iVar8,iVar10);
            if (iVar5 == iVar10) {
              uStack_570 = 0;
              uStack_56c = 0x240;
              auStack_580[3] = param_2;
              iVar5 = FUN_0c112640(iVar2,auStack_580 + 3,0xc);
              if (iVar5 == 0xc) {
                uVar12 = FUN_0c112640(iVar2,iVar8,iVar10);
                if (((int)uVar12 == iVar10) || (iVar10 == 0)) {
                  iVar10 = 0;
                  lVar13 = FUN_0c110524(iVar1,(int)((ulonglong)uVar12 >> 0x20),0xc,0,0);
                  if (lVar13 != -1) {
                    iVar5 = auStack_580[0] - param_2;
                    if (iVar5 == 0) {
                      *param_1 = '\x01';
                      aod_alarm_cb(iVar8);
                      FUN_0c0f9e48(iVar1);
                      FUN_0c0f9e48(iVar2);
                      return 0;
                    }
                    do {
                      func_0x0c4c8980(&uStack_568,0,0x40);
                      iVar6 = FUN_0c11129c(iVar1,&uStack_568,0x40);
                      if (iVar6 == 0x40) {
                        FUN_0c130d20(6,0x2cc03154,0x2cc02dc0,0x2cd45790,uStack_564,
                                     uStack_568 & 0xffffff,uStack_55c,(int)cStack_557);
                        func_0x0c4c8980(auStack_428,0,0x400);
                        FUN_0c5fcf88(&uStack_55c,auStack_428);
                        iVar6 = hostname(auStack_428);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          uVar11 = FUN_0c1306fc(*puVar3);
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          FUN_0c130d20(3,0x2cc03174,0x2cc02dc0,0x2cd45790,auStack_428,uVar11,*puVar3
                                      );
                        }
                        iVar6 = hostname(auStack_328);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          uVar11 = FUN_0c1306fc(*puVar3);
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          FUN_0c130d20(3,0x2cc03174,0x2cc02dc0,0x2cd45790,auStack_328,uVar11,*puVar3
                                      );
                        }
                        iVar6 = hostname(auStack_228);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          uVar11 = FUN_0c1306fc(*puVar3);
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          FUN_0c130d20(3,0x2cc03174,0x2cc02dc0,0x2cd45790,auStack_228,uVar11,*puVar3
                                      );
                        }
                        iVar6 = hostname(auStack_128);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          uVar11 = FUN_0c1306fc(*puVar3);
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          FUN_0c130d20(3,0x2cc03174,0x2cc02dc0,0x2cd45790,auStack_128,uVar11,*puVar3
                                      );
                        }
                        func_0x0c4c8db0(auStack_528,0x2cd45894,0x100);
                        FUN_0c6015bc(&uStack_568,auStack_528);
                        iVar6 = hostname(auStack_528);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          uVar11 = FUN_0c1306fc(*puVar3);
                          puVar3 = (undefined4 *)FUN_0c1245bc();
                          FUN_0c130d20(3,0x2cc03174,0x2cc02dc0,0x2cd45790,auStack_528,uVar11,*puVar3
                                      );
                        }
                      }
                      else {
                        puVar3 = (undefined4 *)FUN_0c1245bc();
                        uVar4 = *puVar3;
                        puVar3 = (undefined4 *)FUN_0c1245bc();
                        uVar11 = FUN_0c1306fc(*puVar3);
                        FUN_0c130d20(3,0x2cc03134,0x2cc02dc0,0x2cd45790,uVar4,uVar11);
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar5 != iVar10);
                    *param_1 = '\x01';
                    aod_alarm_cb(iVar8);
                    FUN_0c0f9e48(iVar1);
                    FUN_0c0f9e48(iVar2);
                    if (*param_1 == '\0') {
                      return iVar5;
                    }
                    iVar8 = FUN_0c1112e8(0x2cc03108,0x2cb74ae0);
                    if (iVar8 == 0) {
                      return iVar5;
                    }
                    puVar3 = (undefined4 *)FUN_0c1245bc();
                    uVar4 = *puVar3;
                    puVar3 = (undefined4 *)FUN_0c1245bc();
                    uVar11 = FUN_0c1306fc(*puVar3);
                    FUN_0c130d20(3,0x2cc031a8,0x2cc02dc0,0x2cd45790,0x2cc03108,0x2cb74ae0,uVar4,
                                 uVar11);
                    *param_1 = '\0';
                    return iVar5;
                  }
                  uVar11 = 0x2cc030fc;
                }
                else {
                  uVar11 = 0x2cc030ec;
                }
              }
              else {
                uVar11 = 0x2cc030e0;
              }
            }
            else {
              uVar11 = 0x2cc030d0;
            }
          }
        }
      }
    }
    else {
      iVar2 = -1;
      uVar11 = 0x2cc030a8;
    }
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar9 = *puVar3;
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar4 = FUN_0c1306fc(*puVar3);
  FUN_0c130d20(3,0x2cc03194,0x2cc02dc0,0x2cd45790,uVar11,uVar9,uVar4);
  cVar7 = '\0';
LAB_0c6022a8:
  *param_1 = cVar7;
  aod_alarm_cb(iVar8);
  FUN_0c0f9e48(iVar1);
  FUN_0c0f9e48(iVar2);
  return 0;
}


