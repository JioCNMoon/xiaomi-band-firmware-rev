// FUN_0c086834 @ 0xc086834  (thumb)

void FUN_0c086834(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puStack_260;
  undefined4 *puStack_258;
  int *piStack_254;
  char acStack_250 [32];
  undefined4 auStack_230 [64];
  int aiStack_130 [65];
  
  iVar9 = *param_4;
  if (0 < iVar9) {
    iVar7 = 0;
    iVar2 = 0;
    while (iVar1 = WiredDisable_TimerDelete(iVar7), iVar3 = iVar2, iVar1 != 0) {
      iVar1 = FUN_0c066608(param_2,iVar1,iVar9);
      if (iVar1 == 0) {
        iVar3 = iVar2 + 1;
        aiStack_130[iVar2] = iVar7;
        if (0x3f < iVar3) break;
      }
      iVar7 = iVar7 + 1;
      iVar2 = iVar3;
    }
    if (puRam200b8b14 == (undefined4 *)0x0) {
      puStack_258 = puRam200b8b14;
      iVar2 = iVar3;
    }
    else {
      puStack_258 = (undefined4 *)(*(code *)*puRam200b8b14)(param_2,auStack_230,iVar9);
      iVar2 = (int)puStack_258 + iVar3;
    }
    if (iVar2 == 1) {
      if (iVar3 == 1) {
        iVar2 = WiredDisable_TimerDelete(aiStack_130[0]);
      }
      else {
        iVar2 = (*(code *)puRam200b8b14[1])(auStack_230[0]);
      }
      iVar3 = func_0x0c434888();
      for (iVar7 = iVar9; iVar7 < iVar3; iVar7 = iVar7 + 1) {
        *(undefined1 *)(param_2 + iVar7) = *(undefined1 *)(iVar2 + iVar7);
        (**(code **)(param_1 + 4))(param_1);
      }
      if (iVar9 < iVar3) {
        *param_4 = iVar3;
      }
    }
    else if (1 < iVar2) {
      (**(code **)(param_1 + 4))(param_1,10);
      func_0x0c4349c0(acStack_250,0,0x20);
      puStack_260 = auStack_230;
      for (iVar2 = 0; iVar2 < (int)puStack_258; iVar2 = iVar2 + 1) {
        iVar7 = (*(code *)puRam200b8b14[1])(*puStack_260);
        if (acStack_250[0] == '\0') {
          FUN_0c0669c8(acStack_250,iVar7,0x20);
        }
        (**(code **)(param_1 + 4))(param_1,0x20);
        (**(code **)(param_1 + 4))(param_1,0x20);
        piStack_254 = (int *)acStack_250;
        for (iVar1 = 0; iVar4 = func_0x0c434888(iVar7), iVar1 < iVar4; iVar1 = iVar1 + 1) {
          if ((iVar1 < 0x20) && ((char)*piStack_254 != *(char *)(iVar7 + iVar1))) {
            *(char *)piStack_254 = '\0';
          }
          (**(code **)(param_1 + 4))(param_1,*(undefined1 *)(iVar7 + iVar1));
          piStack_254 = (int *)((int)piStack_254 + 1);
        }
        (**(code **)(param_1 + 4))(param_1,10);
        puStack_260 = puStack_260 + 1;
      }
      piStack_254 = aiStack_130;
      for (iVar2 = 0; iVar2 != iVar3; iVar2 = iVar2 + 1) {
        iVar7 = WiredDisable_TimerDelete(*piStack_254);
        if (acStack_250[0] == '\0') {
          FUN_0c0669c8(acStack_250,iVar7,0x20);
        }
        (**(code **)(param_1 + 4))(param_1,0x20);
        (**(code **)(param_1 + 4))(param_1,0x20);
        pcVar6 = acStack_250;
        for (uVar8 = 0; uVar5 = func_0x0c434888(iVar7), uVar8 < uVar5; uVar8 = uVar8 + 1) {
          if ((uVar8 < 0x20) && (*pcVar6 != *(char *)(iVar7 + uVar8))) {
            *pcVar6 = '\0';
          }
          (**(code **)(param_1 + 4))(param_1,*(undefined1 *)(iVar7 + uVar8));
          pcVar6 = pcVar6 + 1;
        }
        (**(code **)(param_1 + 4))(param_1,10);
        piStack_254 = piStack_254 + 1;
      }
      FUN_0c0669c8(param_2,acStack_250,param_3);
      iVar2 = func_0x0c434888(acStack_250);
      if (iRam200b8b24 != 0) {
        for (iVar7 = 0; iVar3 = func_0x0c434888(iRam200b8b24), iVar7 < iVar3; iVar7 = iVar7 + 1) {
          (**(code **)(param_1 + 4))(param_1,*(undefined1 *)(iRam200b8b24 + iVar7));
        }
      }
      for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
        (**(code **)(param_1 + 4))(param_1,*(undefined1 *)(param_2 + iVar7));
      }
      if (iVar9 < iVar2) {
        *param_4 = iVar2;
      }
    }
  }
  return;
}


