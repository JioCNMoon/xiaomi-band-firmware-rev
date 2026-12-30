// FUN_0c7848a4 @ 0xc7848a4  (thumb)

void FUN_0c7848a4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iStack_2c;
  
  iVar9 = param_1 + 0x40;
  FUN_0c130d20(6,0x2cc85724,0x2cda1084,0x147,iVar9);
  iVar7 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar7 = FUN_0c784070(), iVar7 == 0)) {
    return;
  }
  iVar7 = iVar7 + 0x1058;
  fusion_center_page_control_next(iVar7);
  iVar1 = FUN_0c784428(param_1);
  if (iVar1 != 0) {
    puVar8 = *(undefined4 **)(iVar1 + 0xc);
    for (puVar5 = puVar8; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
      if (param_2 == puVar5[1]) goto LAB_0c784904;
    }
    iVar10 = *(int *)(param_1 + 100);
    iVar9 = (iVar10 + 4) * 4;
    puVar5 = (undefined4 *)async_complete_screen_state_change(1,iVar9);
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(param_1 + 0x60);
      puVar5[1] = param_2;
      puVar5[2] = uVar4;
      puVar5[3] = iVar10;
      func_0x0c4c8db0(puVar5 + 4,param_1 + 0x68,iVar9 + -0x10);
      *puVar5 = 0;
      if (puVar8 == (undefined4 *)0x0) {
        *(undefined4 **)(iVar1 + 0xc) = puVar5;
        *(undefined4 **)(iVar1 + 0x10) = puVar5;
      }
      else {
        **(undefined4 **)(iVar1 + 0x10) = puVar5;
        *(undefined4 **)(iVar1 + 0x10) = puVar5;
      }
LAB_0c784904:
      FUN_0c7841a8(param_1,puVar5);
      FUN_0c7843c0();
      FUN_0c21cdc4(iVar7);
      return;
    }
    goto LAB_0c784994;
  }
  iVar1 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar1 = FUN_0c784070(), iVar1 == 0)) goto LAB_0c784994;
  piVar2 = (int *)FUN_0c784428(param_1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)async_complete_screen_state_change(1,0x14);
    if (piVar2 == (int *)0x0) goto LAB_0c784994;
    iVar10 = func_0x0c4c85b0(param_1);
    iVar3 = func_0x0c4c85b0(iVar9);
    if (iVar3 == 0) {
LAB_0c784aa2:
      aod_alarm_cb(piVar2);
      goto LAB_0c784994;
    }
    if (iVar10 == 0) {
      iStack_2c = FUN_0c1306b4(iVar9);
      piVar2[2] = iStack_2c;
      if (iStack_2c == 0) goto LAB_0c784aa2;
    }
    else {
      iStack_2c = async_complete_screen_state_change(1);
      if (iStack_2c == 0) goto LAB_0c784aa2;
      FUN_0c12a8bc(iStack_2c,iVar10 + iVar3 + 2,0x2cb42e9c,param_1,iVar9);
      piVar2[2] = iStack_2c;
    }
    piVar2[3] = 0;
    piVar2[4] = 0;
    iVar9 = FUN_0c782728(iStack_2c);
    piVar2[1] = 0;
    uVar6 = (uint)(iVar9 * 0x61c88647) >> 0x18;
    iVar9 = *(int *)(iVar1 + uVar6 * 8);
    *piVar2 = iVar9;
    if (iVar9 == 0) {
      *(int **)(iVar1 + uVar6 * 8) = piVar2;
      *(int **)(iVar1 + uVar6 * 8 + 4) = piVar2;
    }
    else {
      *(int **)(iVar9 + 4) = piVar2;
      *(int **)(iVar1 + uVar6 * 8) = piVar2;
    }
    *(int *)(iRam2013c4e4 + 0x104c) = *(int *)(iRam2013c4e4 + 0x104c) + 1;
  }
  iVar1 = *(int *)(param_1 + 100);
  iVar9 = (iVar1 + 4) * 4;
  puVar5 = (undefined4 *)async_complete_screen_state_change(1,iVar9);
  if (puVar5 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(param_1 + 0x60);
    puVar5[1] = param_2;
    puVar5[2] = uVar4;
    puVar5[3] = iVar1;
    func_0x0c4c8db0(puVar5 + 4,param_1 + 0x68,iVar9 + -0x10);
    *puVar5 = 0;
    if (piVar2[3] == 0) {
      piVar2[3] = (int)puVar5;
    }
    else {
      *(undefined4 **)piVar2[4] = puVar5;
    }
    piVar2[4] = (int)puVar5;
    FUN_0c7841a8(param_1,puVar5);
    FUN_0c7843c0();
  }
LAB_0c784994:
  FUN_0c21cdc4(iVar7);
  return;
}


