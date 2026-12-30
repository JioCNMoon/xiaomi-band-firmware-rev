// FUN_0c7df5f0 @ 0xc7df5f0  (thumb)

undefined8 FUN_0c7df5f0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  char cStack_21;
  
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
  uVar6 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5,0x2cc97154);
  FUN_0c85475c(1,0x2cc97180,0x2cc97164,0xf2);
  iVar3 = spec_report_init(param_1,&cStack_21,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  if (iVar3 == 0) {
    uVar6 = FUN_0c1cfd50(param_1,0x2cb62a90);
    return uVar6;
  }
  piVar2[2] = 4;
  if (cStack_21 == '\0') {
    uVar6 = FUN_0c224514(piVar2[8],0,&UNK_0c89f725,piVar2);
  }
  else {
    iVar3 = FUN_0c22454c(piVar2[8],0);
    if (iVar3 != 0) {
      FUN_0c85475c(3,0x2cc971b8,0x2cc97164,0xfa);
      return 0x100000000;
    }
    uVar6 = FUN_0c224514(piVar2[8],cStack_21,&UNK_0c89f725,piVar2);
  }
  if ((int)uVar6 != 0) {
    FUN_0c85475c(3,0x2cc971f4,0x2cc97164,0x100);
    return 0x100000000;
  }
  uVar6 = common_settings_ecb(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5);
  *(undefined8 *)(piVar2 + 4) = uVar6;
  return 0x100000001;
}


