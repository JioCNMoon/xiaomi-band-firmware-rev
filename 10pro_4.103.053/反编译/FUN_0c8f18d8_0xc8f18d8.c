// FUN_0c8f18d8 @ 0xc8f18d8  (thumb)

undefined4 FUN_0c8f18d8(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined1 auStack_28c [100];
  int aiStack_228 [64];
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  
  FUN_0ca4ef40(6,0,0x2ccd2664,0x2ccd25dc,0x2ce03688);
  iVar3 = FUN_0c8f29a8();
  if (iVar3 == 0) goto LAB_0c8f1b5a;
  FUN_0c8f2b88();
  iVar3 = FUN_0ca46f2c(0x2ccd2690,0x2ccd822c);
  if (iVar3 != 0) {
    FUN_0ca47704(0x2ccd26b4,1,10,iVar3);
    FUN_0ca47014(iVar3);
  }
  iVar3 = FUN_0c8f2a38();
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd26c0,0x2ccd25dc,0x2ce03688);
    iVar3 = FUN_0ca46f2c(0x2ccd2690,0x2ccd822c);
    if (iVar3 != 0) {
      FUN_0ca47704(0x2ccd26f0,1,0xd,iVar3);
      FUN_0ca47014(iVar3);
    }
    goto LAB_0c8f1aa0;
  }
  iVar3 = FUN_0ca46f2c(0x2ccd2700,0x2cc4f8ec);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd2724,0x2ccd25dc,0x2ce03670,0x2ccd2700);
LAB_0c8f1b5a:
    FUN_0c281174(0x20118744,0xfffffffe);
    return 0;
  }
  uVar4 = FUN_0ca46f2c(0x2ccd2750,0x2cc4f8ec);
  if (uVar4 != 0) {
    uStack_128 = 0;
    FUN_0ca47c8c(uVar4,0x2cc8e008,&uStack_128);
    FUN_0ca47014(uVar4);
    uVar4 = uStack_128;
  }
  iVar5 = FUN_0ca57fd4(0x800);
  if (iVar5 == 0) {
    FUN_0ca47014(iVar3);
    goto LAB_0c8f1b5a;
  }
  iVar18 = 0;
  iVar17 = 0;
LAB_0c8f197a:
  iVar6 = FUN_0ca475c8(iVar5,0x800,iVar3);
  if (iVar6 != 0) {
    do {
      iVar6 = func_0x0c5975d8(iVar5);
      iVar17 = iVar17 + 1;
      if ((iVar6 == 0x7ff) && (*(char *)(iVar5 + 0x7fe) != '\n')) {
        uStack_128 = 0;
        uStack_124 = 0;
        uStack_120 = 0;
        uStack_11c = 0;
        uStack_118 = 0;
        FUN_0ca4ee20(&uStack_128,iVar5,0x10);
        FUN_0ca4ef40(4,0,0x2ccd2774,0x2ccd25dc,0x2ce03670,iVar17,0x800,&uStack_128);
        do {
          iVar6 = FUN_0ca47598(iVar3);
          if (iVar6 == -1) break;
        } while (iVar6 != 10);
        iVar6 = FUN_0ca46f2c(0x2ccd2750,0x2ccd822c);
      }
      else {
        if (iVar17 <= (int)uVar4) goto LAB_0c8f197a;
        uVar7 = func_0x0c5975d8(iVar5);
        if (((uVar7 != 0) &&
            (((uVar13 = uVar7 - 1, *(char *)(iVar5 + uVar13) != '\n' ||
              (*(undefined1 *)(iVar5 + uVar13) = 0, uVar7 = uVar13, uVar13 != 0)) && (0x97 < uVar7))
            )) && (iVar6 = FUN_0c1ff578(iVar5), iVar6 != 0)) {
          iVar8 = FUN_0c1ff84c(iVar6,0x2cc2dc7c);
          if (iVar8 == 0) {
            FUN_0c1feff0(iVar6);
          }
          else {
            uStack_294 = (int *)FUN_0c1ff808(iVar6,0x2cc2dc94);
            iVar8 = FUN_0c2002b4();
            if (((iVar8 == 0) || (pcVar11 = (char *)uStack_294[4], pcVar11 == (char *)0x0)) ||
               ((*pcVar11 == '\0' ||
                (uStack_294 = (int *)FUN_0ca3e3b0(0x2ccd27a4), uStack_294 == (int *)0x0)))) {
LAB_0c8f19ee:
              uStack_294 = (int *)FUN_0ca46f2c(0x2ccd2848,0x2cc9229c);
              if (uStack_294 != (int *)0x0) {
                FUN_0ca47ba0(uStack_294,0x2cbd9670,iVar5);
                FUN_0ca47014(uStack_294);
              }
            }
            else {
              do {
                do {
                  do {
                    iVar8 = norflash_calib_magic_word_valid_2(uStack_294);
                    if (iVar8 == 0) {
                      FUN_0ca3e3ec(uStack_294);
                      goto LAB_0c8f19ee;
                    }
                    iVar8 = iVar8 + 1;
                    iVar9 = FUN_0ca4eea8(iVar8,0x2ccd27b8,8);
                  } while ((iVar9 != 0) || (*pcVar11 == '\0'));
                  iVar9 = FUN_0ca4eed4(pcVar11,0x2f);
                  pcVar14 = pcVar11;
                  if (iVar9 != 0) {
                    pcVar14 = (char *)(iVar9 + 1);
                  }
                } while (*pcVar14 == '\0');
                uStack_128 = uStack_128 & 0xffffff00;
                pcVar10 = (char *)FUN_0ca4eed4(pcVar11,0x2f);
                if ((pcVar10 != (char *)0x0) && (pcVar11 != pcVar10)) {
                  pcVar12 = pcVar10 + -1;
                  cVar1 = pcVar10[-1];
                  pcVar2 = pcVar12;
                  if (pcVar11 < pcVar12) {
                    do {
                      pcVar12 = pcVar2;
                      if (*pcVar12 == '/') goto LAB_0c8f1d04;
                      pcVar2 = pcVar12 + -1;
                    } while (pcVar11 != pcVar12 + -1);
                    cVar1 = pcVar12[-1];
                    pcVar12 = pcVar11;
                  }
                  if (cVar1 == '/') {
LAB_0c8f1d04:
                    pcVar12 = pcVar12 + 1;
                  }
                  if (pcVar10 + (-1 - (int)pcVar12) < (char *)0x60) {
                    func_0x0c595e30(&uStack_128);
                    pcVar10[(int)&uStack_128 - (int)pcVar12] = '\0';
                  }
                }
              } while ((((uStack_128 & 0xff) == 0) ||
                       (iVar9 = FUN_0ca4ea60(iVar8,pcVar14), iVar9 == 0)) ||
                      (iVar9 = FUN_0ca4ea60(iVar8,&uStack_128), iVar9 == 0));
              FUN_0ca46938(auStack_28c,0x61,0x2cbe8de4,iVar8);
              FUN_0ca3e3ec(uStack_294);
              iVar8 = FUN_0ca46f2c(0x2ccd2614,0x2ccd822c);
              if (iVar8 == 0) {
                FUN_0ca4ef40(3,0,0x2ccd27c4,0x2ccd25dc,0x2ce03658,0x2ccd2614);
              }
              else {
                uStack_294 = (int *)iVar8;
                FUN_0ca47b3c(iVar5,iVar8);
                FUN_0ca47014(uStack_294);
                uStack_294 = aiStack_228;
                FUN_0ca46938(uStack_294,0x100,0x2cc2c19c,0x2ccd27a4,auStack_28c);
                uVar7 = func_0x0c5975d8(auStack_28c);
                if (uVar7 < 7) {
                  if (3 < uVar7) {
LAB_0c8f1f6e:
                    iVar8 = func_0x0c597140(auStack_28c + (uVar7 - 4),0x2ccd27e8);
                    if (iVar8 == 0) goto LAB_0c8f1f82;
                  }
                  uVar15 = 0x2ccd4844;
                }
                else {
                  iVar8 = func_0x0c597140((int)&uStack_294 + uVar7 + 1,0x2ccd4844);
                  if (iVar8 != 0) goto LAB_0c8f1f6e;
LAB_0c8f1f82:
                  uVar15 = 0x2ccef414;
                }
                FUN_0ca46938(&uStack_128,0x100,0x2cbc1e5c,0x2ccd27a4,0x2ccd27f0,auStack_28c,uVar15);
                uStack_290 = 0;
                iVar8 = FUN_0c329ed4(&uStack_290,&uStack_128,0x200eb3f4,6,0x1a4,0);
                if (iVar8 == 0) {
                  iVar8 = FUN_0ca4eed4(0x2ccd2614,0x2f);
                  if (iVar8 == 0) {
                    iVar8 = 0x2ccd2614;
                  }
                  else {
                    iVar8 = iVar8 + 1;
                  }
                  iVar8 = FUN_0c328e9c(uStack_290,0x2ccd2614,iVar8);
                  if (iVar8 == 0) {
                    iVar8 = FUN_0ca4eed4(uStack_294,0x2f);
                    piVar16 = uStack_294;
                    if (iVar8 != 0) {
                      piVar16 = (int *)(iVar8 + 1);
                    }
                    iVar8 = FUN_0c328e9c(uStack_290,uStack_294,piVar16);
                    piVar16 = uStack_294;
                    if (iVar8 != 0) goto LAB_0c8f1f3a;
                    uStack_294 = (int *)FUN_0c328d88(uStack_290);
                    iVar8 = FUN_0c329fa0(uStack_290);
                    if (iVar8 == 0) {
                      FUN_0ca46c70(0x2ccd2614);
                      if (uStack_294 == (int *)0x0) {
                        FUN_0ca46938(&uStack_128,0x100,0x2cc2c19c,0x2ccd27a4,auStack_28c);
                        FUN_0ca46c70(&uStack_128);
                        FUN_0c281174(0x20118744,0xc9);
                      }
                      goto LAB_0c8f1a0a;
                    }
                  }
                  else {
                    piVar16 = (int *)0x2ccd2614;
LAB_0c8f1f3a:
                    FUN_0ca4ef40(3,0,0x2ccd2820,0x2ccd25dc,0x2ce03648,piVar16);
                    FUN_0c329fa0(uStack_290);
                  }
                  FUN_0ca46c70(0x2ccd2614);
                }
                else {
                  FUN_0ca4ef40(3,0,0x2ccd27fc,0x2ccd25dc,0x2ce03648,&uStack_128);
                  FUN_0ca46c70(0x2ccd2614);
                }
              }
            }
LAB_0c8f1a0a:
            FUN_0c1feff0(iVar6);
            iVar18 = iVar18 + 1;
          }
        }
        iVar6 = FUN_0ca46f2c(0x2ccd2750,0x2ccd822c);
      }
      if (iVar6 == 0) goto LAB_0c8f197a;
      FUN_0ca47ba0(iVar6,0x2cc8e008,iVar17);
      FUN_0ca47014(iVar6);
      iVar6 = FUN_0ca475c8(iVar5,0x800,iVar3);
      if (iVar6 == 0) break;
    } while( true );
  }
  FUN_0ca57f88(iVar5);
  FUN_0ca47014(iVar3);
  if (iVar18 == 0) {
    FUN_0ca4ef40(4,0,0x2ccd2870,0x2ccd25dc,0x2ce03670);
    FUN_0ca46c70(0x2ccd2700);
    FUN_0ca46c70(0x2ccd2848);
    goto LAB_0c8f1b5a;
  }
  FUN_0ca46c70(0x2ccd2750);
  FUN_0ca46c70(0x2ccd2700);
  iVar3 = FUN_0ca29d0c(0x2ccd2848,&uStack_128);
  if (iVar3 == 0) {
    iVar18 = 0x2ccd2638;
    FUN_0ca28f60(0x2ccd2848,0x2ccd2638);
    aiStack_228[0] = iVar3;
    iVar5 = FUN_0c329ed4(aiStack_228,0x2ccd28ac,0x200eb3f4,6,0x1a4,0);
    if (iVar5 == 0) {
      iVar5 = FUN_0ca4eed4(0x2ccd2638,0x2f);
      if (iVar5 != 0) {
        iVar18 = iVar5 + 1;
      }
      iVar5 = FUN_0c328e9c(aiStack_228[0],0x2ccd2638,iVar18);
      if (iVar5 == 0) {
        iVar5 = FUN_0c328d88(aiStack_228[0]);
        if (iVar5 == 0) {
          iVar5 = FUN_0c329fa0(aiStack_228[0]);
          if (iVar5 == 0) {
            FUN_0ca46c70(0x2ccd2638);
            goto LAB_0c8f1a72;
          }
        }
        else {
          FUN_0c329fa0(aiStack_228[0]);
        }
      }
      else {
        iVar3 = 0x2ccd2638;
        FUN_0ca4ef40(3,0,0x2ccd2820,0x2ccd25dc,0x2ce03648,0x2ccd2638);
        FUN_0c329fa0(aiStack_228[0]);
      }
    }
    else {
      iVar3 = 0x2ccd28ac;
      FUN_0ca4ef40(3,0,0x2ccd27fc,0x2ccd25dc,0x2ce03648,0x2ccd28ac);
    }
    FUN_0ca4ef40(3,0,0x2ccd28dc,0x2ccd25dc,0x2ce03618,iVar3);
  }
LAB_0c8f1a72:
  iVar3 = FUN_0ca46f2c(0x2ccd2690,0x2ccd822c);
  if (iVar3 != 0) {
    FUN_0ca47704(0x2ccd26f0,1,0xd,iVar3);
    FUN_0ca47014(iVar3);
  }
  FUN_0ca4ef40(6,0,0x2ccd2908,0x2ccd25dc,0x2ce03630);
LAB_0c8f1aa0:
  FUN_0c281174(0x20118744,200);
  return 0;
}


