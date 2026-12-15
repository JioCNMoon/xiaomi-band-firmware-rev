// FUN_0c2cc5d0 @ 0xc2cc5d0  (thumb)

int FUN_0c2cc5d0(char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  bool bVar8;
  uint uVar9;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_2b;
  
  if (*param_1 != '\0') {
    bVar8 = false;
    piVar7 = (int *)0x2cd98034;
    iVar1 = 0x2cbefb54;
    iStack_34 = 0;
    uStack_38 = param_2;
    do {
      pcVar2 = (char *)FUN_0c2a51ec(iVar1);
      if (pcVar2 != (char *)0x0) {
        if (iStack_34 == 1) {
          bVar8 = true;
        }
        if (*pcVar2 != '\0') {
          if (piVar7[1] == 0) {
            cVar6 = (char)piVar7[2];
            if (cVar6 == '\0') goto LAB_0c2cc6b2;
LAB_0c2cc632:
            if ((uStack_38 == 0) || (bVar8)) goto LAB_0c2cc678;
            uStack_38 = 0;
            pcVar3 = param_1 + 1;
          }
          else {
            pcVar3 = (char *)FUN_0c2b2178(0x2cbf3b7c,pcVar2);
            FUN_0c29f0b4(pcVar2);
            if (pcVar3 == (char *)0x0) {
              return 0;
            }
            cVar6 = (char)piVar7[2];
            pcVar2 = pcVar3;
            if (cVar6 != '\0') goto LAB_0c2cc632;
LAB_0c2cc6b2:
            pcVar3 = param_1;
            if (1 < uStack_38) {
              uStack_2b = 0x2e;
              uVar9 = uStack_38;
              goto LAB_0c2cc6ce;
            }
          }
          iVar1 = FUN_0c2b2178(0x2cc2c19c,pcVar2,pcVar3);
          if (iVar1 != 0) {
            iVar4 = FUN_0ca284b8(iVar1,1);
            cVar6 = '\0';
            uVar9 = uStack_38;
            while (iVar4 < 0) {
              FUN_0c29f0b4(iVar1);
              if (uVar9 < 2) goto LAB_0c2cc678;
              do {
                if (cVar6 != '\0') goto LAB_0c2cc678;
                cVar6 = '\x01';
                uStack_2b = 0x5f;
LAB_0c2cc6ce:
                iVar1 = FUN_0c2b2178(0x2cbefb60,pcVar2,uStack_2b,pcVar3 + 1);
              } while (iVar1 == 0);
              iVar4 = FUN_0ca284b8(iVar1,1);
            }
            iVar5 = FUN_0ca4e878(iVar1);
            FUN_0ca2661c(iVar4);
            FUN_0c29f0b4(iVar1);
            FUN_0c29f0b4(pcVar2);
            if (iVar5 != 0) {
              return iVar5;
            }
            goto LAB_0c2cc67c;
          }
        }
LAB_0c2cc678:
        FUN_0c29f0b4(pcVar2);
      }
LAB_0c2cc67c:
      piVar7 = piVar7 + 3;
      iVar1 = *piVar7;
      iStack_34 = iStack_34 + 1;
    } while (iVar1 != 0);
    FUN_0ca54610();
    iVar1 = FUN_0ca45bdc();
    if ((((iVar1 != 0) && (pcVar2 = *(char **)(iVar1 + 0x14), pcVar2 != (char *)0x0)) &&
        (*pcVar2 != '\0')) && (iVar1 = FUN_0c2b2178(0x2cc2c19c,pcVar2,param_1), iVar1 != 0)) {
      iVar4 = FUN_0ca284b8(iVar1,1);
      if (-1 < iVar4) {
        iVar5 = FUN_0ca4e878(iVar1);
        FUN_0ca2661c(iVar4);
        FUN_0c29f0b4(iVar1);
        return iVar5;
      }
      FUN_0c29f0b4();
    }
  }
  return 0;
}


