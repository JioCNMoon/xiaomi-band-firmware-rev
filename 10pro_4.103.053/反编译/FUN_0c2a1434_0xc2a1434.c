// FUN_0c2a1434 @ 0xc2a1434  (thumb)

int FUN_0c2a1434(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  char *pcStack_30;
  int aiStack_2c [2];
  
  iVar8 = *(int *)(param_1 + 0x18);
  puVar10 = *(undefined4 **)(param_1 + 0x11c);
  pcStack_30 = (char *)0x0;
  aiStack_2c[0] = 0;
  *(byte *)(iVar8 + 0x2e2) = *(byte *)(iVar8 + 0x2e2) & 0xeb;
  iVar1 = FUN_0c29eeb8(*puVar10,0,&pcStack_30,aiStack_2c,3);
  pcVar9 = pcStack_30;
  if (iVar1 != 0) {
    FUN_0c29cd8c(param_1,0x2cbe96e8);
    return iVar1;
  }
  if (*(char *)(param_1 + 0x488) == '\x02') {
    if (((aiStack_2c[0] != 0) && (pcStack_30[aiStack_2c[0] + -1] != '/')) &&
       (pcStack_30 != (char *)0x0)) goto LAB_0c2a1562;
LAB_0c2a159e:
    *(undefined4 *)(iVar8 + 0x29c) = 0;
    if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) goto LAB_0c2a157c;
  }
  else {
    if (*(char *)(param_1 + 0x488) == '\x03') {
      iVar1 = FUN_0ca4eed4(pcStack_30,0x2f);
      if (iVar1 == 0) {
        pcVar9 = pcStack_30;
        if (pcStack_30 == (char *)0x0) goto LAB_0c2a159e;
      }
      else {
        iVar6 = iVar1 - (int)pcStack_30;
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        puVar2 = (undefined4 *)(*pcRam200d3008)(1,4);
        *(undefined4 **)(iVar8 + 0x2a0) = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
LAB_0c2a1650:
          (*pcRam200d3014)(pcStack_30);
          return 0x1b;
        }
        uVar3 = (*pcRam200d3008)(1,iVar6 + 1);
        *puVar2 = uVar3;
        if (**(int **)(iVar8 + 0x2a0) == 0) goto LAB_0c2a1650;
        FUN_0ca4ee20(**(int **)(iVar8 + 0x2a0),pcStack_30,iVar6);
        *(undefined4 *)(iVar8 + 0x2c8) = 1;
        pcVar9 = (char *)(iVar1 + 1);
      }
LAB_0c2a1562:
      if (*pcVar9 == '\0') goto LAB_0c2a159e;
    }
    else {
      cVar7 = *pcStack_30;
      if (cVar7 == '\0') goto LAB_0c2a159e;
      iVar1 = 0;
      pcVar5 = pcStack_30;
      do {
        bVar11 = cVar7 == '/';
        pcVar5 = pcVar5 + 1;
        cVar7 = *pcVar5;
        if (bVar11) {
          iVar1 = iVar1 + 1;
        }
      } while (cVar7 != '\0');
      if (iVar1 != 0) {
        iVar1 = (*pcRam200d3008)(iVar1,4);
        *(int *)(iVar8 + 0x2a0) = iVar1;
        if (iVar1 == 0) goto LAB_0c2a1650;
        while (iVar1 = FUN_0ca4edf8(pcVar9,0x2f), iVar1 != 0) {
          iVar6 = iVar1 - (int)pcVar9;
          if (iVar6 == 0) {
            if (*(int *)(iVar8 + 0x2c8) == 0) {
              iVar4 = 2;
              iVar6 = 1;
              goto LAB_0c2a14b4;
            }
          }
          else {
            iVar4 = iVar6 + 1;
LAB_0c2a14b4:
            iVar4 = (*pcRam200d3008)(1,iVar4);
            if (iVar4 == 0) goto LAB_0c2a1650;
            FUN_0ca4ee20(iVar4,pcVar9,iVar6);
            iVar6 = *(int *)(iVar8 + 0x2c8);
            *(int *)(iVar8 + 0x2c8) = iVar6 + 1;
            *(int *)(*(int *)(iVar8 + 0x2a0) + iVar6 * 4) = iVar4;
          }
          pcVar9 = (char *)(iVar1 + 1);
        }
        goto LAB_0c2a1562;
      }
    }
    iVar1 = (*pcRam200d300c)(pcVar9);
    *(int *)(iVar8 + 0x29c) = iVar1;
    if (((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) && (iVar1 == 0)) {
LAB_0c2a157c:
      if (*(char *)(puVar10 + 2) == '\0') {
        FUN_0c29cd8c(param_1,0x2cbe970c);
        (*pcRam200d3014)(pcStack_30);
        return 3;
      }
    }
  }
  iVar1 = aiStack_2c[0];
  *(byte *)(iVar8 + 0x2e2) = *(byte *)(iVar8 + 0x2e2) & 0xf7;
  if (*(char *)(param_1 + 0x488) == '\x02') {
    if (*pcStack_30 == '/') {
      *(byte *)(iVar8 + 0x2e2) = *(byte *)(iVar8 + 0x2e2) | 8;
      goto LAB_0c2a15e4;
    }
    if (*(char *)(iVar8 + 0x1c0) < '\0') {
      iVar6 = *(int *)(iVar8 + 0x2a8);
      if (iVar6 == 0) goto LAB_0c2a15e4;
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      iVar6 = 0x2ccef414;
    }
  }
  else {
    if (*(char *)(iVar8 + 0x1c0) < '\0') {
      iVar6 = *(int *)(iVar8 + 0x2a8);
      if (iVar6 == 0) goto LAB_0c2a15e4;
    }
    else {
      iVar6 = 0x2ccef414;
    }
    if (*(int *)(iVar8 + 0x29c) != 0) {
      iVar4 = func_0x0c5975d8();
      iVar1 = iVar1 - iVar4;
    }
  }
  iVar4 = func_0x0c5975d8(iVar6);
  if ((iVar1 == iVar4) && (iVar1 = FUN_0ca4eea8(pcStack_30,iVar6,iVar1), iVar1 == 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbe9734);
    }
    *(byte *)(iVar8 + 0x2e2) = *(byte *)(iVar8 + 0x2e2) | 8;
  }
LAB_0c2a15e4:
  (*pcRam200d3014)(pcStack_30);
  return 0;
}


