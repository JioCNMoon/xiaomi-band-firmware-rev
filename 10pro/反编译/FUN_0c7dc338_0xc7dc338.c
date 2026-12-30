// FUN_0c7dc338 @ 0xc7dc338  (thumb)

void FUN_0c7dc338(int *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  
  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
    FUN_0c85475c(3,0x2cc963a0,0x2cc9638c,0xdd);
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x40))();
  if (iVar1 == 0) {
    FUN_0c85475c(1,0x2cc963e8,0x2cc9638c,0xe5);
    return;
  }
  piVar2 = (int *)FUN_0c7d6260(*(undefined4 *)(iVar1 + 4));
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar2 + 0x28) == (code *)&UNK_0c898879) {
    iVar3 = piVar2[0x19];
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x28))();
  }
  uVar10 = *(undefined4 *)(iVar3 + 0x14);
  uVar12 = unsubscribe_hr_data(uVar10);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = unsubscribe_hr_data(uVar10);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  FUN_0c7d7308(uVar10,uVar6,(int)uVar12,uVar5,0x2cb4fec4,*(undefined4 *)param_2[2]);
  uVar4 = param_2[1];
  piVar2 = (int *)(iVar1 + 0x1c);
  piVar8 = (int *)*piVar2;
  piVar11 = piVar2;
  if (piVar8 != (int *)0x0) {
    do {
      if (uVar4 < (uint)piVar8[5] || piVar8[5] - uVar4 < (uint)(*param_2 <= (uint)piVar8[4])) {
        piVar9 = (int *)*piVar8;
        piVar11 = piVar8;
      }
      else {
        piVar9 = (int *)piVar8[1];
      }
      piVar8 = piVar9;
    } while (piVar9 != (int *)0x0);
    if ((piVar2 != piVar11) &&
       ((uint)piVar11[5] < uVar4 || uVar4 - piVar11[5] < (uint)((uint)piVar11[4] <= *param_2))) {
      iStack_38 = piVar11[6];
      iStack_34 = piVar11[7];
      uVar14 = FUN_0c7d63b8(uVar10);
      goto joined_r0x0c7dc420;
    }
  }
  iStack_38 = 0;
  iStack_34 = 6;
  uVar14 = FUN_0c7d63b8(uVar10);
joined_r0x0c7dc420:
  uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 != 0) {
    uStack_30 = uVar12;
    uVar14 = app_signal(uVar10,&uStack_30,iStack_38,iStack_34,uVar13,1,&uStack_30);
    uVar15 = FUN_0c7d6290();
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) {
      goto_sport_waiting_page(uVar10);
      uVar7 = extraout_r1_01;
    }
    FUN_0c7d63f8(uVar10,uVar7,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar7 = extraout_r1_00;
  }
  FUN_0c7d63f8(uVar10,uVar7,(int)uVar13,uVar6);
  FUN_0c7d63f8(uVar10,extraout_r1,(int)uVar12,uVar5);
  if ((param_2[1] == 0x10 && *param_2 == 0) && (*(int *)(iVar1 + 8) != 0)) {
    FUN_0c7dc0fc(iVar1);
  }
  return;
}


