// FUN_0c3cdecc @ 0xc3cdecc  (thumb)

void FUN_0c3cdecc(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined8 uVar12;
  uint uStack_2e0;
  int iStack_2dc;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_29c;
  undefined1 auStack_290 [64];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  char cStack_238;
  char acStack_237 [255];
  undefined1 auStack_138 [256];
  undefined1 uStack_38;
  
  iVar10 = *param_1;
  if (iVar10 != 0) {
    FUN_0c3cddbc(1,0x2cc13890,0x2cc13878,0x18e,0x2cc13878,*(undefined4 *)(iVar10 + 0x44),
                 *(undefined4 *)(iVar10 + 0x48));
    func_0x0c596e18(auStack_138,0,0x110);
    FUN_0ca4ee20(auStack_138,*(undefined4 *)(iVar10 + 0x44),0xff);
    uStack_38 = 0;
    iVar2 = FUN_0c288928(*(undefined4 *)(iVar10 + 0x44));
    if (iVar2 == 0) {
      FUN_0ca4ee80(auStack_138,0x2cc138c0);
      iVar2 = FUN_0c288928(auStack_138);
      if (iVar2 == 0) {
        FUN_0c3cdde8(3,0x2cc138c8,0x2cc13878,0x1a0,*(undefined4 *)(iVar10 + 0x44),
                     *(undefined4 *)(iVar10 + 0x44));
        return;
      }
    }
    iVar3 = FUN_0ca54620(*(undefined4 *)(iVar10 + 0x48));
    if (iVar3 == 0) {
      iVar3 = FUN_0c288988(iVar2,&uStack_2e0);
      if (iVar3 == 0) {
        if (uStack_2e0 == 0 && iStack_2dc == 0) {
LAB_0c3ce096:
          *(undefined1 *)(iVar10 + 0x40) = 1;
          FUN_0c28893c(iVar2);
          return;
        }
        pcVar11 = (char *)(iVar10 + 0x41);
        uVar9 = 0;
        cVar6 = *pcVar11;
        while (cVar6 == '\0') {
          iVar3 = FUN_0c2889c8(iVar2,auStack_290,&cStack_238,0x100,0,0,0,0);
          if (iVar3 != 0) {
            FUN_0c3cdde8(3,0x2cc139c8,0x2cc139b0,0xf0,iVar3);
            goto LAB_0c3ce0c4;
          }
          iVar3 = FUN_0ca57fd4(0x2000);
          if (iVar3 == 0) {
            FUN_0c3cdde8(3,0x2cc13a0c,0x2cc139b0,0xf7);
            goto LAB_0c3ce0c4;
          }
          if (cStack_238 == '\0') {
LAB_0c3ce136:
            FUN_0ca27f7c(&cStack_238,0x1ed);
            FUN_0ca57f88(iVar3);
          }
          else {
            pcVar1 = acStack_237;
            pcVar8 = &cStack_238;
            cVar6 = cStack_238;
            do {
              while (pcVar7 = pcVar1, cVar6 != '/') {
                if (cVar6 == '\\') {
                  pcVar8 = pcVar7;
                }
                cVar6 = *pcVar7;
                pcVar1 = pcVar7 + 1;
                if (cVar6 == '\0') goto LAB_0c3cdfce;
              }
              cVar6 = *pcVar7;
              pcVar1 = pcVar7 + 1;
              pcVar8 = pcVar7;
            } while (cVar6 != '\0');
LAB_0c3cdfce:
            if (*pcVar8 == '\0') goto LAB_0c3ce136;
            iVar4 = FUN_0c288f64(iVar2);
            if (iVar4 != 0) {
              FUN_0c3cdde8(3,0x2cc13a38,0x2cc139b0,0x10c,iVar4);
LAB_0c3ce18c:
              FUN_0c289210(iVar2);
              FUN_0ca57f88(iVar3);
              goto LAB_0c3ce0c4;
            }
            iVar4 = FUN_0ca46f2c(&cStack_238,0x2cbc1f2c);
            if (iVar4 == 0) {
              FUN_0c3cdde8(3,0x2cc13a80,0x2cc139b0,0x112,&cStack_238);
              if (pcVar8 != &cStack_238) {
                cVar6 = pcVar8[-1];
                pcVar8[-1] = '\0';
                FUN_0c3cde0c(&cStack_238);
                pcVar8[-1] = cVar6;
                iVar4 = FUN_0ca46f2c(&cStack_238,0x2cbc1f2c);
                if (iVar4 != 0) goto LAB_0c3cdff2;
              }
            }
            else {
LAB_0c3cdff2:
              while( true ) {
                if (*pcVar11 != '\0') {
                  FUN_0c3cdde8(3,0x2cc13aa8,0x2cc139b0,0x127,&cStack_238);
                  FUN_0ca47014(iVar4);
                  goto LAB_0c3ce18c;
                }
                iVar5 = FUN_0c288f7c(iVar2,iVar3,0x2000);
                if (iVar5 < 0) {
                  FUN_0c3cdde8(3,0x2cc13ae8,0x2cc139b0,0x12d,iVar5);
                  FUN_0ca47014(iVar4);
                  goto LAB_0c3ce18c;
                }
                if (iVar5 == 0) break;
                iVar5 = FUN_0ca47704(iVar3,iVar5,1,iVar4);
                if (iVar5 != 1) {
                  FUN_0c3cdde8(3,0x2cc13b28,0x2cc139b0,0x132);
                  FUN_0ca47014(iVar4);
                  goto LAB_0c3ce18c;
                }
              }
              FUN_0ca47014(iVar4);
              iStack_2a8 = uStack_23c;
              if (0x76c < uStack_23c) {
                iStack_2a8 = uStack_23c + -0x76c;
              }
              uStack_2b4 = uStack_248;
              uStack_2bc = uStack_250;
              uStack_2b8 = uStack_24c;
              uStack_2b0 = uStack_244;
              uStack_2ac = uStack_240;
              uStack_29c = 0xffffffff;
              uVar12 = FUN_0ca532a0(&uStack_2bc);
              uStack_2d0 = uVar12;
              uStack_2c8 = uVar12;
              FUN_0ca5448c(&cStack_238,&uStack_2d0);
            }
            iVar4 = FUN_0c289210(iVar2);
            if (iVar4 != 0) {
              FUN_0c3cdde8(3,0x2cc13b5c,0x2cc139b0,0x141,iVar4);
              FUN_0ca57f88(iVar3);
              goto LAB_0c3ce0c4;
            }
            FUN_0ca57f88(iVar3);
          }
          uVar9 = uVar9 + 1;
          if ((uint)-iStack_2dc < (uint)(uStack_2e0 <= uVar9)) goto LAB_0c3ce096;
          iVar3 = FUN_0c288ad0(iVar2,uStack_2e0,iStack_2dc,-(uint)(uStack_2e0 > uVar9) - iStack_2dc)
          ;
          if (iVar3 != 0) {
            FUN_0c3cdde8(3,0x2cc13ba0,0x2cc13878,0x1bb,iVar3);
            goto LAB_0c3ce0c4;
          }
          if ((uint)-iStack_2dc < (uint)(uStack_2e0 <= uVar9)) goto LAB_0c3ce096;
          cVar6 = *pcVar11;
        }
        FUN_0c3cdde8(3,0x2cc13970,0x2cc13878,0x1b1,0x2cc13878);
      }
      else {
        FUN_0c3cdde8(3,0x2cc13930,0x2cc13878,0x1ab,iVar3);
      }
    }
    else {
      FUN_0c3cdde8(3,0x2cc138f8,0x2cc13878,0x1a5,*(undefined4 *)(iVar10 + 0x48));
    }
LAB_0c3ce0c4:
    FUN_0c28893c(iVar2);
  }
  return;
}


