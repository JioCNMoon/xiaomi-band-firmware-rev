// FUN_0c1d5068 @ 0xc1d5068  (thumb)

void FUN_0c1d5068(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = param_1 + 0x20;
  do {
    FUN_0ca4584c(iVar7);
    puVar8 = *(undefined4 **)(param_1 + 0x1c);
    while (puVar8 == (undefined4 *)0x0) {
      FUN_0ca453e0(param_1 + 0x3c,iVar7);
      puVar8 = *(undefined4 **)(param_1 + 0x1c);
    }
    iVar2 = puVar8[3];
    piVar1 = (int *)puVar8[4];
    if (iVar2 != 0) {
      *(int **)(iVar2 + 0x10) = piVar1;
      iVar2 = puVar8[3];
      piVar1 = (int *)puVar8[4];
    }
    *piVar1 = iVar2;
    FUN_0ca458a8(iVar7);
    uVar3 = *puVar8;
    iVar2 = puVar8[1];
    uVar4 = puVar8[2];
    iStack_50 = func_0x0c5975d8(uVar3);
    puStack_5c = &uStack_60;
    if (iVar2 == 0) {
      uStack_38 = 2;
    }
    else {
      uStack_38 = 3;
    }
    uStack_58 = 2;
    iStack_50 = iStack_50 + 1;
    uStack_60 = (undefined1)iStack_50;
    ppuStack_3c = &puStack_5c;
    uStack_44 = 0;
    uStack_5f = (undefined1)uVar4;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_40 = 0;
    uStack_2c = 0;
    uStack_54 = uVar3;
    iStack_4c = iVar2;
    uStack_48 = uVar4;
    FUN_0ca4584c(iVar7);
    pcVar5 = *(char **)(param_1 + 0x14);
    while (pcVar5 != (char *)0x0) {
      while ((((pcVar6 = *(char **)(pcVar5 + 0x10), *pcVar5 != '\x02' ||
               (*(int *)(pcVar5 + 4) == -1)) ||
              (iVar2 = FUN_0ca42f3c(pcVar5 + 0x18,uVar3,4), iVar2 != 0)) ||
             (iVar2 = FUN_0ca5d2b0(*(undefined4 *)(pcVar5 + 4),&uStack_44,0), -1 < iVar2))) {
        pcVar5 = pcVar6;
        if (pcVar6 == (char *)0x0) goto LAB_0c1d514a;
      }
      FUN_0ca27048(*(undefined4 *)(param_1 + 0xc),2,*(undefined4 *)(pcVar5 + 4),0);
      FUN_0ca2661c(*(undefined4 *)(pcVar5 + 4));
      pcVar5[4] = -1;
      pcVar5[5] = -1;
      pcVar5[6] = -1;
      pcVar5[7] = -1;
      iVar2 = *(int *)(pcVar5 + 0x10);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(pcVar5 + 0x14);
        iVar2 = *(int *)(pcVar5 + 0x10);
      }
      **(int **)(pcVar5 + 0x14) = iVar2;
      iVar2 = *(int *)(param_1 + 0x18);
      *(int *)(pcVar5 + 0x10) = iVar2;
      if (iVar2 != 0) {
        *(char **)(iVar2 + 0x14) = pcVar5 + 0x10;
      }
      *(char **)(param_1 + 0x18) = pcVar5;
      *(int *)(pcVar5 + 0x14) = param_1 + 0x18;
      pcVar5 = pcVar6;
    }
LAB_0c1d514a:
    FUN_0ca458a8(iVar7);
    FUN_0ca57f88(puVar8);
  } while( true );
}


