// FUN_0c0fa908 @ 0xc0fa908  (thumb)

undefined4 FUN_0c0fa908(char *param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  int *unaff_r5;
  undefined4 *unaff_r9;
  char *pcStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  
  if ((param_1 == (char *)0x0) || (unaff_r9 = param_3, param_3 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb259b0,0xbb,0);
    param_3 = unaff_r9;
    goto LAB_0c0faa6c;
  }
  *param_3 = 0;
  if (*param_1 == '\0') {
    uVar11 = 0xffffffea;
  }
  else {
    uStack_40 = 0;
    iStack_3c = 0;
    piStack_38 = (int *)0x0;
    uStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    pcStack_44 = param_1;
    iVar4 = FUN_0c0fad48(&pcStack_44);
    unaff_r5 = piStack_38;
    iVar12 = iStack_3c;
    pcVar1 = pcStack_44;
    if (iVar4 < 0) {
      pcVar5 = (char *)FUN_0c0faa94(pcStack_44);
      cVar10 = *pcVar5;
      while (pcVar8 = pcVar5, cVar10 != '\0') {
        cVar10 = *pcVar1;
        pcVar6 = (char *)0x20;
        pcVar5 = pcVar1;
        if (cVar10 != '\0') {
          do {
            if (cVar10 == '/') break;
            pcVar5 = pcVar5 + 1;
            cVar10 = *pcVar5;
          } while (cVar10 != '\0');
          pcVar6 = pcVar5 + (0x20 - (int)pcVar1);
        }
        piVar7 = (int *)screen_init(pcVar6);
        if (piVar7 == (int *)0x0) goto LAB_0c0faa50;
        sVar3 = sRam200eefa0 + 1;
        *(short *)(piVar7 + 5) = sRam200eefa0;
        sRam200eefa0 = sVar3;
        *(undefined2 *)(piVar7 + 3) = 1;
        cVar10 = *pcVar1;
        piVar2 = piVar7 + 7;
        while ((cVar10 != '\0' && (cVar10 != '/'))) {
          *(char *)piVar2 = cVar10;
          pcVar1 = pcVar1 + 1;
          piVar2 = (int *)((int)piVar2 + 1);
          cVar10 = *pcVar1;
        }
        *(undefined1 *)piVar2 = 0;
        if (iVar12 == 0) {
          if (unaff_r5 == (int *)0x0) goto LAB_0c0faa6c;
          iVar12 = unaff_r5[2];
          *piVar7 = (int)unaff_r5;
          piVar7[1] = iVar12;
          unaff_r5[2] = (int)piVar7;
        }
        else {
          iVar4 = *(int *)(iVar12 + 4);
          *piVar7 = (int)unaff_r5;
          piVar7[1] = iVar4;
          *(int **)(iVar12 + 4) = piVar7;
        }
        pcVar5 = (char *)FUN_0c0faa94(pcVar8);
        iVar12 = 0;
        cVar10 = *pcVar5;
        pcVar1 = pcVar8;
        unaff_r5 = piVar7;
      }
      cVar10 = *pcVar1;
      pcVar8 = (char *)0x20;
      pcVar5 = pcVar1;
      if (cVar10 != '\0') {
        do {
          if (cVar10 == '/') break;
          pcVar5 = pcVar5 + 1;
          cVar10 = *pcVar5;
        } while (cVar10 != '\0');
        pcVar8 = pcVar5 + (0x20 - (int)pcVar1);
      }
      puVar9 = (undefined4 *)screen_init(pcVar8);
      if (puVar9 == (undefined4 *)0x0) {
LAB_0c0faa50:
        uVar11 = 0xfffffff4;
      }
      else {
        *(short *)(puVar9 + 5) = sRam200eefa0;
        sRam200eefa0 = sRam200eefa0 + 1;
        *(undefined2 *)(puVar9 + 3) = 1;
        cVar10 = *pcVar1;
        pcVar5 = (char *)(puVar9 + 7);
        while ((cVar10 != '\0' && (cVar10 != '/'))) {
          *pcVar5 = cVar10;
          pcVar1 = pcVar1 + 1;
          pcVar5 = pcVar5 + 1;
          cVar10 = *pcVar1;
        }
        *pcVar5 = '\0';
        if (iVar12 == 0) {
          while (unaff_r5 == (int *)0x0) {
LAB_0c0faa6c:
            puVar9 = (undefined4 *)FUN_0c124180(0x2cb259b0,0x7f,0);
          }
          iVar12 = unaff_r5[2];
          *puVar9 = unaff_r5;
          puVar9[1] = iVar12;
          unaff_r5[2] = (int)puVar9;
        }
        else {
          uVar11 = *(undefined4 *)(iVar12 + 4);
          *puVar9 = unaff_r5;
          puVar9[1] = uVar11;
          *(undefined4 **)(iVar12 + 4) = puVar9;
        }
        uVar11 = 0;
        *param_3 = puVar9;
      }
    }
    else {
      uVar11 = 0xffffffef;
    }
    if (iStack_30 != 0) {
      aod_alarm_cb();
    }
  }
  return uVar11;
}


