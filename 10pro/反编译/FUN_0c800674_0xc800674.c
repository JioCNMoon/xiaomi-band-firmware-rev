// FUN_0c800674 @ 0xc800674  (thumb)

undefined1 *
FUN_0c800674(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_b4;
  int aiStack_a8 [16];
  int aiStack_68 [17];
  
  uVar12 = FUN_0c7d7604();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  if (iVar1 != 0) {
    iVar5 = 0;
    piVar7 = aiStack_68;
    iStack_b4 = 0;
    piVar8 = piVar7;
    piVar9 = aiStack_a8;
    do {
      uVar12 = render_sport_list(param_1,uVar3,param_3,param_4,iVar5);
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c7d62d8();
      uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        *piVar9 = 0;
        *piVar8 = 0;
      }
      else {
        uVar13 = bes_partition_init(param_1,piVar8,(int)uVar12,uVar4);
        uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iStack_b4 = iStack_b4 + 1 + *piVar8;
        *piVar9 = (int)uVar13;
      }
      iVar5 = iVar5 + 1;
      FUN_0c7d63f8(param_1,uVar3,(int)uVar12,uVar4);
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    } while ((iVar1 != iVar5) && (uVar3 = extraout_r1, iVar5 != 0x10));
    if (iStack_b4 != 0) {
      puVar2 = (undefined1 *)report_screen_on_count_power_event(iStack_b4 + 1);
      iVar5 = 0;
      piVar8 = aiStack_a8;
      puVar10 = puVar2;
      do {
        iVar6 = *piVar8;
        if (iVar6 != 0) {
          iVar11 = *piVar7;
          func_0x0c4c8db0(puVar10,iVar6,iVar11);
          puVar10[iVar11] = 0;
          puVar10 = puVar10 + iVar11 + 1;
          detail_refresh(param_1,iVar6);
        }
        iVar5 = iVar5 + 1;
        piVar7 = piVar7 + 1;
      } while ((iVar1 != iVar5) && (piVar8 = piVar8 + 1, iVar5 != 0x10));
      *puVar10 = 0;
      return puVar2;
    }
  }
  return (undefined1 *)0x0;
}


