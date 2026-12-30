// FUN_0c307788 @ 0xc307788  (thumb)

int FUN_0c307788(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  iStack_34 = 0;
  pcStack_30 = (char *)0xffffffff;
  piVar9 = (int *)iRam200ace70;
  do {
    if (piVar9 == (int *)0x200ace70) {
      return iStack_34;
    }
    puVar6 = (undefined1 *)piVar9[-0x2d];
    if ((undefined1 *)piVar9[-0x2d] != (undefined1 *)0x0) {
      do {
        iVar3 = FUN_0c306f78(*puVar6,puVar6);
        puVar6 = puVar6 + 1;
        pcVar5 = param_1;
      } while (iVar3 != 0);
      do {
        pcVar7 = pcVar5;
        uVar11 = FUN_0c306f78(*pcVar7);
        pcVar5 = pcVar7 + 1;
      } while ((int)uVar11 != 0);
      do {
        pcVar5 = (char *)((ulonglong)uVar11 >> 0x20);
        pcVar10 = (char *)uVar11;
        if ((*pcVar5 == '\0') || (*pcVar7 == '\0')) {
          iVar3 = 1;
          break;
        }
        iVar3 = (int)pcVar10 - (int)pcVar5;
        do {
          pcStack_2c = pcVar5;
          pcVar8 = pcVar7;
          cVar1 = *pcStack_2c;
          pcVar10 = pcStack_2c + iVar3;
          if (cVar1 == '\0') {
            pcVar5 = pcStack_2c;
            iVar4 = 1;
            goto LAB_0c307850;
          }
          iVar4 = FUN_0c306f78(cVar1,pcStack_2c);
          if (iVar4 != 0) {
LAB_0c30783c:
            iVar4 = 1;
            break;
          }
          cVar2 = *pcVar8;
          if ((cVar2 == '\0') || (iVar4 = FUN_0c306f78(cVar2), iVar4 != 0)) goto LAB_0c30783c;
          iVar4 = 0;
          pcVar7 = pcVar8 + 1;
          pcVar5 = pcStack_2c + 1;
        } while (cVar1 == cVar2);
        uVar11 = FUN_0c306f78(cVar1);
        pcVar5 = (char *)((ulonglong)uVar11 >> 0x20);
        iVar3 = (int)uVar11;
        pcVar7 = pcVar8;
        if (iVar3 == 0) break;
LAB_0c307850:
        iVar3 = iVar4;
        if ((*pcVar8 != '\0') && (iVar4 = FUN_0c306f78(*pcVar8,pcVar5), iVar4 == 0)) {
          iVar3 = 0;
          pcVar7 = pcVar8;
          break;
        }
        do {
          cVar1 = *pcStack_2c;
          pcStack_2c = pcStack_2c + 1;
          iVar4 = FUN_0c306f78(cVar1);
        } while (iVar4 != 0);
        do {
          pcVar7 = pcVar8;
          uVar12 = FUN_0c306f78(*pcVar7);
          uVar11 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),pcVar10);
          pcVar8 = pcVar7 + 1;
        } while ((int)uVar12 != 0);
      } while (iVar3 != 0);
      do {
        pcVar5 = pcVar7;
        uVar11 = FUN_0c306f78(*pcVar5);
        pcVar7 = pcVar5 + 1;
      } while ((int)uVar11 != 0);
      iVar4 = (int)((ulonglong)uVar11 >> 0x20) + -1;
      do {
        cVar1 = *(char *)(iVar4 + 1);
        uVar11 = FUN_0c306f78(cVar1,(char *)(iVar4 + 1));
        iVar4 = (int)((ulonglong)uVar11 >> 0x20);
      } while ((int)uVar11 != 0);
      if (((cVar1 == '\0') && (iVar3 != 0)) && ((int)pcStack_30 < (int)pcVar10)) {
        iStack_34 = (int)(piVar9 + -0x2d);
        *param_2 = pcVar5;
        pcStack_30 = pcVar10;
      }
    }
    piVar9 = (int *)*piVar9;
  } while( true );
}


