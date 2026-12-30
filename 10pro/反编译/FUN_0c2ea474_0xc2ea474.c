// FUN_0c2ea474 @ 0xc2ea474  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2ea5b0) */

undefined4 * FUN_0c2ea474(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined *puVar9;
  undefined *unaff_r8;
  bool bVar10;
  undefined8 uVar11;
  int iStack_20;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar9 = (undefined *)*param_1;
  if (puVar9 == (undefined *)0x0) {
    return param_1;
  }
  uVar5 = (uint)(byte)puVar9[0xe8];
  iStack_20 = param_4;
  if (uVar5 == 0) {
    FUN_0c21b9a4(param_1,1);
    FUN_0c21e860(param_1);
  }
  else {
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_0c124180(0x2cb52dd8,0x13b,0);
      puVar9 = &UNK_0c2ea938;
      if (uVar5 != 0) {
        piVar1 = (int *)report_screen_on_count_power_event(0x8c);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iStack_20;
          iVar6 = FUN_0c21c750(uVar3,piVar1,&UNK_0c2ea938);
          if ((iVar6 == 0) &&
             (iVar6 = FUN_0c21c8b8(piVar1,(uint)&iStack_20 >> 0x10,uVar5), iVar6 == 0)) {
            return piVar1;
          }
          FUN_0c130d20(3,0x2cb52e9c,0x2ccfe784,iVar6);
          aod_alarm_cb(piVar1);
        }
        return (undefined4 *)0x0;
      }
      uVar7 = uVar5;
      uVar11 = FUN_0c124180(0x2cb52dd8,0xf0);
      goto LAB_0c2ea4d0;
    }
    puVar2[2] = &UNK_0c3aa1f9;
    puVar2[3] = param_1;
    fusion_center_page_control_next(puVar9 + 0xb4);
    *puVar2 = *(undefined4 *)(puVar9 + 0xec);
    puVar2[1] = puVar9 + 0xec;
    *(undefined4 **)(*(int *)(puVar9 + 0xec) + 4) = puVar2;
    *(undefined4 **)(puVar9 + 0xec) = puVar2;
    FUN_0c21cdc4(puVar9 + 0xb4);
    FUN_0c2215a4(puVar9 + 0x40);
    cHdI(puVar9 + 0xdc);
    FUN_0c21ceb4(puVar9 + 0xdc);
  }
  unaff_r8 = puVar9 + 0xb4;
  piVar4 = (int *)(puVar9 + 0xec);
  fusion_center_page_control_next(unaff_r8);
  piVar1 = *(int **)(puVar9 + 0xf0);
  piVar8 = (int *)piVar1[1];
  if (piVar1 != piVar4) {
    do {
      iVar6 = *piVar1;
      *piVar8 = iVar6;
      *(int *)(iVar6 + 4) = piVar1[1];
      aod_alarm_cb();
      bVar10 = piVar4 != piVar8;
      piVar1 = piVar8;
      piVar8 = (int *)piVar8[1];
    } while (bVar10);
    piVar4 = *(int **)(puVar9 + 0xf0);
  }
  uVar11 = CONCAT44(piVar4,unaff_r8);
  uVar7 = 0;
  uVar5 = *(uint *)(puVar9 + 0xec);
LAB_0c2ea4d0:
  *(uint *)((ulonglong)uVar11 >> 0x20) = uVar5;
  *(undefined4 *)(uVar5 + 4) = *(undefined4 *)(puVar9 + 0xf0);
  *(uint *)(puVar9 + 0xec) = uVar7;
  *(uint *)(puVar9 + 0xf0) = uVar7;
  FUN_0c21cdc4((int)uVar11);
  FUN_0c21cd8c(unaff_r8);
  puVar2 = (undefined4 *)aod_alarm_cb(puVar9);
  return puVar2;
}


