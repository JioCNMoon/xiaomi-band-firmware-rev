// FUN_0c643014 @ 0xc643014  (thumb)

void FUN_0c643014(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iVar12;
  
  FUN_0c221d24();
  iVar6 = *param_1;
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cc11500,0x2cb9da58,0x2cd49b54);
    return;
  }
  uVar1 = *(undefined1 *)(iVar6 + 0x24);
  iVar3 = FUN_0c643cfc(iVar6 + 6);
  if (iVar3 != -1) {
    uVar5 = *(undefined4 *)(iVar6 + 0x1c);
    iVar4 = iVar3;
    FUN_0c130d20(6,0x2cc1156c,0x2cb9da58,0x2cd49b54,param_1[0xb],uVar5,iVar3);
    iVar9 = param_1[0xb];
    if (iVar9 < 0) {
      uVar8 = FUN_0c21e1b4(iVar9);
      FUN_0c130d20(3,0x2cc115b8,0x2cb9da58,0x2cd49b54,uVar8,uVar5,iVar4);
      FUN_0c643a28(iVar3);
      FUN_0c643bf0(iVar3);
      iVar9 = -0xff;
      iVar4 = *(int *)(iVar6 + 0x20);
    }
    else {
      iVar2 = iVar3 * 0x2f0;
      *(int *)(iVar2 + 0x20125c54) = iVar9;
      if (*(char *)(iVar6 + 4) == '\0') {
        iVar12 = *(int *)(iVar2 + 0x20125c58);
        iVar4 = *(int *)(iVar6 + 0x20);
        if (iVar12 != 0) {
          uVar1 = *(undefined1 *)(iVar6 + 0x24);
          if (iVar4 != 0) {
            aod_alarm_cb();
            *(undefined4 *)(iVar6 + 0x20) = 0;
            iVar9 = *(int *)(iVar2 + 0x20125c54);
            iVar12 = *(int *)(iVar2 + 0x20125c58);
          }
          uVar8 = *(undefined4 *)(iVar6 + 0x1c);
          pcVar10 = *(code **)(iVar6 + 0x28);
          uVar5 = FUN_0c644414(uVar1);
          iVar6 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
          if (iVar6 == 0) {
            uVar11 = 0x3000;
          }
          else {
            uVar11 = 0x1000;
          }
          (*pcVar10)(uVar8,iVar9,iVar12,0,uVar5,uVar11);
          return;
        }
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x20);
      }
    }
    if (iVar4 != 0) {
      aod_alarm_cb();
      *(undefined4 *)(iVar6 + 0x20) = 0;
    }
    pcVar10 = *(code **)(iVar6 + 0x28);
    uVar11 = *(undefined4 *)(iVar3 * 0x2f0 + 0x20125c58);
    uVar8 = *(undefined4 *)(iVar6 + 0x1c);
    uVar5 = FUN_0c644414(uVar1);
    iVar3 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
    if (iVar3 == 0) {
      uVar7 = 0x3000;
    }
    else {
      uVar7 = 0x1000;
    }
    (*pcVar10)(uVar8,iVar9,uVar11,0,uVar5,uVar7);
    aod_alarm_cb(iVar6);
    return;
  }
  FUN_0c130d20(3,0x2cc1152c,0x2cb9da58,0x2cd49b54);
  aod_alarm_cb(iVar6);
  return;
}


