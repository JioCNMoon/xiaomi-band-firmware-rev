// FUN_0c310ad8 @ 0xc310ad8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0c310ad8(int param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *extraout_r1;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  
  iVar9 = *(int *)(param_1 + 0x24);
  pcVar5 = param_3;
  pcVar2 = (char *)FUN_0c310828();
  if (param_2 != pcVar2) {
    do {
      pcVar5 = param_3;
      pcVar3 = (char *)FUN_0c310828(param_1);
      bVar11 = pcVar2 != pcVar3;
      pcVar2 = pcVar3;
    } while (bVar11);
    if (param_2 != pcVar3) {
      while( true ) {
        if ((param_3 == pcVar2) || (*pcVar3 != '|')) {
          return pcVar3;
        }
        pcVar10 = pcVar3 + 1;
        iVar8 = *(int *)(param_1 + 0x24);
        pcVar5 = param_3;
        pcVar3 = (char *)FUN_0c310828(param_1,pcVar10);
        if (pcVar10 == pcVar3) break;
        do {
          pcVar2 = pcVar3;
          pcVar5 = param_3;
          pcVar3 = (char *)FUN_0c310828(param_1);
        } while (pcVar2 != pcVar3);
        if (pcVar10 == pcVar3) break;
        puVar4 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar4 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iVar8 + 4);
          puVar4[1] = *(undefined4 *)(iVar9 + 4);
          puVar4[2] = uVar6;
          *puVar4 = 0x2cd00728;
        }
        *(undefined4 **)(iVar9 + 4) = puVar4;
        *(undefined4 *)(iVar8 + 4) = 0;
        puVar4 = (undefined4 *)FUN_0c689664(8);
        if (puVar4 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *puVar4 = 0x2cd006dc;
          puVar4[1] = uVar6;
        }
        *(undefined4 **)(iVar8 + 4) = puVar4;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
        puVar4 = (undefined4 *)FUN_0c689664(8);
        if (puVar4 == (undefined4 *)0x0) {
          iVar7 = *(int *)(param_1 + 0x24);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x24);
          puVar4[1] = *(undefined4 *)(iVar8 + 4);
          *puVar4 = 0x2cd00740;
        }
        *(undefined4 **)(iVar7 + 4) = puVar4;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar8 + 4);
      }
    }
  }
  heapcheck();
  iVar9 = iRam00000024;
  pcVar3 = (char *)func_0x0c4c8538(extraout_r1,10,(int)pcVar5 - (int)extraout_r1);
  pcVar2 = pcVar5;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = pcVar5;
    if (extraout_r1 != pcVar5) {
      FUN_0c310ad8(0,extraout_r1,pcVar5);
      return pcVar5;
    }
  }
  else if (extraout_r1 != pcVar3) {
    FUN_0c310ad8(0,extraout_r1,pcVar3);
    iVar8 = iRam00000024;
    uVar6 = _FUN_0c310cd0;
    goto joined_r0x0c310bec;
  }
  puVar4 = (undefined4 *)FUN_0c689664(8);
  iVar8 = iRam00000024;
  if (puVar4 != (undefined4 *)0x0) {
    uVar6 = *(undefined4 *)(iRam00000024 + 4);
    *puVar4 = _FUN_0c310cd0;
    puVar4[1] = uVar6;
  }
  *(undefined4 **)(iVar8 + 4) = puVar4;
  iVar8 = *(int *)(iRam00000024 + 4);
  uVar6 = _FUN_0c310cd0;
joined_r0x0c310bec:
  while ((uVar1 = _FUN_0c310cd0, pcVar5 != pcVar3 &&
         (pcVar10 = pcVar3 + 1, pcVar2 = pcVar5, pcVar5 != pcVar10))) {
    iRam00000024 = iVar8;
    _FUN_0c310cd0 = uVar6;
    pcVar3 = (char *)func_0x0c4c8538(pcVar10,10,(int)pcVar5 - (int)pcVar10);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = pcVar5;
    }
    if (pcVar3 == pcVar10) {
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar7 = iRam00000024;
      if (puVar4 != (undefined4 *)0x0) {
        uVar6 = *(undefined4 *)(iRam00000024 + 4);
        *puVar4 = uVar1;
        puVar4[1] = uVar6;
      }
      *(undefined4 **)(iVar7 + 4) = puVar4;
      iRam00000024 = *(int *)(iRam00000024 + 4);
    }
    else {
      FUN_0c310ad8(0,pcVar10,pcVar3);
    }
    puVar4 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(iVar8 + 4);
      puVar4[1] = *(undefined4 *)(iVar9 + 4);
      puVar4[2] = uVar6;
      *puVar4 = 0x2cd00728;
    }
    *(undefined4 **)(iVar9 + 4) = puVar4;
    *(undefined4 *)(iVar8 + 4) = 0;
    puVar4 = (undefined4 *)FUN_0c689664(8);
    if (puVar4 != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(iRam00000024 + 4);
      *puVar4 = uVar1;
      puVar4[1] = uVar6;
    }
    *(undefined4 **)(iVar8 + 4) = puVar4;
    *(undefined4 *)(iRam00000024 + 4) = 0;
    puVar4 = (undefined4 *)FUN_0c689664(8);
    if (puVar4 != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(iVar8 + 4);
      *puVar4 = 0x2cd00740;
      puVar4[1] = uVar6;
    }
    *(undefined4 **)(iRam00000024 + 4) = puVar4;
    pcVar2 = pcVar3;
    iVar8 = *(int *)(iVar8 + 4);
    uVar6 = _FUN_0c310cd0;
    _FUN_0c310cd0 = uVar1;
  }
  iRam00000024 = iVar8;
  _FUN_0c310cd0 = uVar6;
  return pcVar2;
}


