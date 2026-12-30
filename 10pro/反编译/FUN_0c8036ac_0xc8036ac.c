// FUN_0c8036ac @ 0xc8036ac  (thumb)

uint FUN_0c8036ac(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *apiStack_24 [2];
  
  piVar1 = (int *)(param_1 + 0xc);
  piVar6 = (int *)*piVar1;
  piVar5 = piVar1;
  if (piVar6 != (int *)0x0) {
    do {
      if (piVar6[4] < param_2) {
        piVar7 = (int *)piVar6[1];
      }
      else {
        piVar7 = (int *)*piVar6;
        piVar5 = piVar6;
      }
      piVar6 = piVar7;
    } while (piVar7 != (int *)0x0);
    piVar6 = (int *)0x0;
    if ((piVar1 != piVar5) && (piVar5[4] <= param_2)) {
      uStack_30 = param_3;
      uStack_2c = param_4;
      uVar8 = unsubscribe_hr_data(*(undefined4 *)(param_1 + 4));
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      apiStack_24[0] = piVar7;
      uVar9 = FUN_0c7f1b34(param_5,apiStack_24,&uStack_28);
      if ((int)uVar9 != 0) {
        FUN_0c7d7308(*(undefined4 *)(param_1 + 4),(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar4,
                     apiStack_24[0],uStack_28);
      }
      uVar9 = app_signal(*(undefined4 *)(param_1 + 4),1,piVar5[6],piVar5[7],uVar8,1,&uStack_30);
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 4),uVar3,(int)uVar8,uVar4);
      uVar8 = FUN_0c7d6290((int)uVar9,uVar3);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        goto_sport_waiting_page(*(undefined4 *)(param_1 + 4));
        uVar4 = extraout_r1_00;
      }
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 4),uVar4,(int)uVar9,uVar3);
      iVar2 = FUN_0c7d7484(*(undefined4 *)(param_1 + 4),extraout_r1,uStack_30,uStack_2c,0x2cc9aae8,1
                          );
      return (uint)(iVar2 == 0);
    }
  }
  return (uint)piVar6;
}


