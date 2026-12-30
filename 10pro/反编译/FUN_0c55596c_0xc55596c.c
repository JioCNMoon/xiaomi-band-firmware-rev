// FUN_0c55596c @ 0xc55596c  (thumb)

void FUN_0c55596c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char acStack_70 [76];
  
  iVar1 = FUN_0c135784(0x2cbd45fc,0);
  if (iVar1 == -1) {
    FUN_0c1105e8(0x2cbd45fc,0x1f6);
  }
  iVar1 = FUN_0c135784(0x2cb781b8,0);
  if (iVar1 == -1) {
    FUN_0c1105e8(0x2cb781b8,0x1f6);
  }
  if (iRam2011c67c == 0) {
    uStack_84 = uRam2cbd45fc;
    uStack_80 = uRam2cbd4600;
    uStack_7c = uRam2cbd4604;
    uStack_78 = uRam2cbd4608;
    uStack_74 = uRam2cbd460c;
    iVar1 = FUN_0c124528(&uStack_84);
    if (iVar1 != 0) {
      do {
        iVar2 = FUN_0c124590(iVar1);
      } while (iVar2 != 0);
      FUN_0c557478();
      iVar2 = FUN_0c557a5c();
      iVar3 = FUN_0c557a70();
      if (iVar3 != 0) {
        iVar8 = iVar2 + 0x44;
        iVar4 = 0;
        if (iVar2 == 0) {
          do {
            if (iVar3 == iVar4 + 1) break;
            iVar4 = iVar4 + 2;
          } while (iVar3 != iVar4);
        }
        else {
          iVar2 = 0;
          do {
            iVar9 = iVar8 + -0x40;
            iVar4 = FUN_0c130c74(iVar9,0x2f);
            if (iVar4 != 0) {
              func_0x0c4c7f10(iVar9,iVar4 + 1);
            }
            func_0x0c4c7f10(acStack_70,iVar9);
            pcVar6 = acStack_70;
            cVar7 = acStack_70[0];
            while (cVar7 != '\0') {
              while (cVar7 != '_') {
                pcVar6 = pcVar6 + 1;
                cVar7 = *pcVar6;
                if (cVar7 == '\0') goto LAB_0c555a3a;
              }
              *pcVar6 = ' ';
              pcVar6 = pcVar6 + 1;
              cVar7 = *pcVar6;
            }
LAB_0c555a3a:
            iVar4 = FUN_0c13083c(acStack_70,0x2cbd498c);
            if ((iVar4 != 0) && (uVar5 = func_0x0c4c85b0(acStack_70), 3 < uVar5)) {
              iVar4 = func_0x0c4c9518(acStack_70 + (uVar5 - 4),0x2cbd498c);
              if (iVar4 == 0) {
                acStack_70[uVar5 - 4] = '\0';
              }
            }
            FUN_0c130d20(6,0x2cbd4d4c,0x2cbd4ddc,0x2cd3644c,iVar8);
            iVar2 = iVar2 + 1;
            FUN_0c555530(acStack_70,iVar8);
            iVar8 = iVar8 + 0xa0;
          } while (iVar3 != iVar2);
        }
      }
      FUN_0c124564(iVar1);
      FUN_0c556184();
      FUN_0c557478();
      return;
    }
    FUN_0c130d20(4,0x2cbd4d30,0x2cbd4ddc,0x2cd3644c,&uStack_84);
  }
  return;
}


