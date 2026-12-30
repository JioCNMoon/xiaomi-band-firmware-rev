// FUN_0c78a6b4 @ 0xc78a6b4  (thumb)

void FUN_0c78a6b4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  FUN_0c21ce44(iRam2013c4f4 + 200);
  iVar2 = iRam2013c4f4;
  uVar5 = *(int *)(iRam2013c4f4 + 0xc4) + 1;
  uVar6 = uVar5 & 1;
  if ((int)uVar5 < 0) {
    uVar6 = -uVar6;
  }
  *(uint *)(iRam2013c4f4 + 0xc4) = uVar6;
  if (uVar6 == 1) {
    font_manager_check_font_file(iVar2 + 200);
    piVar3 = (int *)async_complete_screen_state_change(1,0x5ac);
    if (piVar3 != (int *)0x0) {
      piVar8 = piVar3 + 3;
      uVar1 = FUN_0c21e814();
      FUN_0c22178c(uVar1,piVar8,0);
      iVar2 = FUN_0c220838(param_1,piVar8);
      if (iVar2 == 0) {
        piVar3[0x65] = piVar3[0x65] + 1;
        piVar3[2] = piVar3[0x29];
        piVar3[3] = (int)piVar3;
        FUN_0c21e8c8(piVar8,&UNK_0c84a58d,&UNK_0c84a7f5);
        FUN_0c21ce44(iRam2013c4f4 + 200);
        iVar2 = iRam2013c4f4;
        piVar3[1] = 0;
        iVar4 = iVar2 + ((uint)(piVar3[2] * 0x61c88647) >> 0x18) * 8;
        iVar7 = *(int *)(iVar4 + 0x104);
        *piVar3 = iVar7;
        if (iVar7 == 0) {
          *(int **)(iVar4 + 0x104) = piVar3;
          *(int **)(iVar2 + ((uint)(piVar3[2] * 0x61c88647) >> 0x18) * 8 + 0x108) = piVar3;
        }
        else {
          *(int **)(iVar7 + 4) = piVar3;
          *(int **)(iVar2 + ((uint)(piVar3[2] * 0x61c88647) >> 0x18) * 8 + 0x104) = piVar3;
        }
        *(int **)(iVar2 + 0x908) = piVar3;
        font_manager_check_font_file(iVar2 + 200);
        return;
      }
      aod_alarm_cb(piVar3);
      return;
    }
  }
  else {
    iVar7 = *(int *)(iVar2 + 0x908);
    *(undefined4 *)(iVar2 + 0x908) = 0;
    uVar1 = FUN_0c21e814();
    FUN_0c22178c(uVar1,iVar7 + 0xd0,0);
    *(int *)(iVar7 + 0xd0) = iVar7;
    *(int *)(iVar7 + 0x194) = *(int *)(iVar7 + 0x194) + 1;
    iVar2 = FUN_0c220838(param_1,iVar7 + 0xd0);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar7 + 8);
      font_manager_check_font_file(iRam2013c4f4 + 200);
      FUN_0c78a5dc(uVar1);
      return;
    }
    font_manager_check_font_file(iRam2013c4f4 + 200);
  }
  return;
}


