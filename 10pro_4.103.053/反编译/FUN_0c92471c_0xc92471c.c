// FUN_0c92471c @ 0xc92471c  (thumb)

int FUN_0c92471c(char *param_1,uint param_2)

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
  iVar1 = FUN_0ca284b8(0x2ccdd5f4,0x407,0x1b6);
  if (iVar1 < 0) {
    iVar2 = -1;
    uVar9 = 0x2ccdd598;
  }
  else {
    auStack_580[0] = 0;
    auStack_580[1] = 0;
    auStack_580[2] = 0;
    iVar2 = FUN_0ca28e80(iVar1,auStack_580,0xc);
    if (iVar2 == 0xc) {
      if (auStack_580[0] <= param_2) {
        cVar7 = '\x01';
        iVar2 = -1;
        goto LAB_0c924792;
      }
      uVar12 = FUN_0ca284b8(0x2ccdd61c,0x406,0x1b6);
      iVar2 = (int)uVar12;
      if (iVar2 < 0) {
        uVar9 = 0x2ccdd5e8;
      }
      else {
        lVar13 = FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar12 >> 0x20),
                              (auStack_580[0] - param_2) * 0x40 + 0xc,0,0);
        if (lVar13 == -1) {
          uVar9 = 0x2ccdd5e0;
        }
        else {
          iVar10 = param_2 << 6;
          iVar8 = FUN_0ca57fd4(iVar10);
          if ((iVar8 == 0) && (iVar10 != 0)) {
            uVar9 = 0x2ccdd5d8;
          }
          else {
            iVar5 = FUN_0ca28e80(iVar1,iVar8,iVar10);
            if (iVar5 == iVar10) {
              uStack_570 = 0;
              uStack_56c = 0x240;
              auStack_580[3] = param_2;
              iVar5 = FUN_0ca2a76c(iVar2,auStack_580 + 3,0xc);
              if (iVar5 == 0xc) {
                uVar12 = FUN_0ca2a76c(iVar2,iVar8,iVar10);
                if (((int)uVar12 == iVar10) || (iVar10 == 0)) {
                  iVar10 = 0;
                  lVar13 = FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar12 >> 0x20),0xc,0,0);
                  if (lVar13 != -1) {
                    iVar5 = auStack_580[0] - param_2;
                    if (iVar5 == 0) {
                      *param_1 = '\x01';
                      FUN_0ca57f88(iVar8);
                      FUN_0ca2661c(iVar1);
                      FUN_0ca2661c(iVar2);
                      return 0;
                    }
                    do {
                      func_0x0c596e18(&uStack_568,0,0x40);
                      iVar6 = FUN_0ca28e80(iVar1,&uStack_568,0x40);
                      if (iVar6 == 0x40) {
                        FUN_0ca4ef40(6,0,0x2ccdd668,0x2ccdd288,0x2ce09610,uStack_564,
                                     uStack_568 & 0xffffff,uStack_55c,(int)cStack_557);
                        func_0x0c596e18(auStack_428,0,0x400);
                        FUN_0c917f6c(&uStack_55c,auStack_428);
                        iVar6 = FUN_0ca46c70(auStack_428);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          uVar9 = FUN_0ca4e8c0(*puVar3);
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          FUN_0ca4ef40(3,0,0x2ccdd688,0x2ccdd288,0x2ce09610,auStack_428,uVar9,
                                       *puVar3);
                        }
                        iVar6 = FUN_0ca46c70(auStack_328);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          uVar9 = FUN_0ca4e8c0(*puVar3);
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          FUN_0ca4ef40(3,0,0x2ccdd688,0x2ccdd288,0x2ce09610,auStack_328,uVar9,
                                       *puVar3);
                        }
                        iVar6 = FUN_0ca46c70(auStack_228);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          uVar9 = FUN_0ca4e8c0(*puVar3);
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          FUN_0ca4ef40(3,0,0x2ccdd688,0x2ccdd288,0x2ce09610,auStack_228,uVar9,
                                       *puVar3);
                        }
                        iVar6 = FUN_0ca46c70(auStack_128);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          uVar9 = FUN_0ca4e8c0(*puVar3);
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          FUN_0ca4ef40(3,0,0x2ccdd688,0x2ccdd288,0x2ce09610,auStack_128,uVar9,
                                       *puVar3);
                        }
                        func_0x0c595e30(auStack_528,0x2ce09730,0x100);
                        FUN_0c923900(&uStack_568,auStack_528);
                        iVar6 = FUN_0ca46c70(auStack_528);
                        if (iVar6 < 0) {
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          uVar9 = FUN_0ca4e8c0(*puVar3);
                          puVar3 = (undefined4 *)FUN_0ca40254();
                          FUN_0ca4ef40(3,0,0x2ccdd688,0x2ccdd288,0x2ce09610,auStack_528,uVar9,
                                       *puVar3);
                        }
                      }
                      else {
                        puVar3 = (undefined4 *)FUN_0ca40254();
                        uVar4 = *puVar3;
                        puVar3 = (undefined4 *)FUN_0ca40254();
                        uVar9 = FUN_0ca4e8c0(*puVar3);
                        FUN_0ca4ef40(3,0,0x2ccdd648,0x2ccdd288,0x2ce09610,uVar4,uVar9);
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar5 != iVar10);
                    *param_1 = '\x01';
                    FUN_0ca57f88(iVar8);
                    FUN_0ca2661c(iVar1);
                    FUN_0ca2661c(iVar2);
                    if (*param_1 == '\0') {
                      return iVar5;
                    }
                    iVar8 = FUN_0ca28f60(0x2ccdd61c,0x2ccdd5f4);
                    if (iVar8 == 0) {
                      return iVar5;
                    }
                    puVar3 = (undefined4 *)FUN_0ca40254();
                    uVar4 = *puVar3;
                    puVar3 = (undefined4 *)FUN_0ca40254();
                    uVar9 = FUN_0ca4e8c0(*puVar3);
                    FUN_0ca4ef40(3,0,0x2ccdd6bc,0x2ccdd288,0x2ce09610,0x2ccdd61c,0x2ccdd5f4,uVar4,
                                 uVar9);
                    *param_1 = '\0';
                    return iVar5;
                  }
                  uVar9 = 0x2ccdd5a0;
                }
                else {
                  uVar9 = 0x2ccdd5ac;
                }
              }
              else {
                uVar9 = 0x2ccdd5bc;
              }
            }
            else {
              uVar9 = 0x2ccdd5c8;
            }
          }
        }
      }
    }
    else {
      iVar2 = -1;
      uVar9 = 0x2ccdd58c;
    }
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  uVar11 = *puVar3;
  puVar3 = (undefined4 *)FUN_0ca40254();
  uVar4 = FUN_0ca4e8c0(*puVar3);
  FUN_0ca4ef40(3,0,0x2ccdd6a8,0x2ccdd288,0x2ce09610,uVar9,uVar11,uVar4);
  cVar7 = '\0';
LAB_0c924792:
  *param_1 = cVar7;
  FUN_0ca57f88(iVar8);
  FUN_0ca2661c(iVar1);
  FUN_0ca2661c(iVar2);
  return 0;
}


