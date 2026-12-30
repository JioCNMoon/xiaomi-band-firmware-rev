// FUN_0c7dfc28 @ 0xc7dfc28  (thumb)

undefined8 FUN_0c7dfc28(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  undefined4 auStack_24 [2];
  
  piVar1 = (int *)execute_scene();
  if (piVar1 == (int *)0x0) {
    uVar6 = FUN_0c1cfd50(param_1,0x2cc97138);
    return uVar6;
  }
  uVar6 = report_screen_on_count_power_event(0x28);
  piVar2 = (int *)uVar6;
  *piVar2 = *piVar1;
  piVar2[1] = (int)piVar1;
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar1 = (int)piVar2;
  piVar2[6] = piVar1[6];
  piVar2[8] = piVar1[8];
  iVar3 = piVar1[7];
  piVar2[4] = 0;
  piVar2[5] = 3;
  uVar4 = *in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  *(char *)(piVar2 + 7) = (char)iVar3;
  uVar6 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5,0x2cb434f4);
  iVar3 = free_watchface_resource(param_1,auStack_24,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  if (iVar3 != 0) {
    piVar2[2] = 3;
    FUN_0c85475c(1,0x2cc9741c,0x2cc97408,0xa8,auStack_24[0]);
    uVar6 = FUN_0c2244a4(piVar2[8],auStack_24[0],&UNK_0c89f725,piVar2);
    if ((int)uVar6 == 0) {
      uVar6 = common_settings_ecb(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5);
      *(undefined8 *)(piVar2 + 4) = uVar6;
      return 0x100000001;
    }
    FUN_0c85475c(3,0x2cc972a8,0x2cc97408,0xaa,0xaa);
    return 0x100000000;
  }
  FUN_0c85475c(3,0x2cc972a8,0x2cc97408,0xa3,0xa3);
  uVar6 = FUN_0c1cfd50(param_1,0x2cb62a90);
  return uVar6;
}


