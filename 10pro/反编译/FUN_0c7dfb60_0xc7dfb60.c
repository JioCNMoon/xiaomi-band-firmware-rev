// FUN_0c7dfb60 @ 0xc7dfb60  (thumb)

undefined8 FUN_0c7dfb60(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  undefined4 uVar6;
  
  uVar6 = uRam2013cea8;
  piVar1 = (int *)execute_scene();
  if (piVar1 == (int *)0x0) {
    uVar5 = FUN_0c1cfd50(param_1,0x2cc97138);
    return uVar5;
  }
  piVar2 = (int *)report_screen_on_count_power_event(0x28);
  *piVar2 = *piVar1;
  piVar2[1] = (int)piVar1;
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar1 = (int)piVar2;
  piVar2[6] = piVar1[6];
  piVar2[8] = piVar1[8];
  *(char *)(piVar2 + 7) = (char)piVar1[7];
  piVar2[4] = 0;
  piVar2[5] = 3;
  uVar3 = *in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  piVar2[2] = 0;
  FUN_0c85475c(1,0x2cc973d4,0x2cc973bc,0xb8,uVar6);
  uVar5 = FUN_0c2244f8(piVar2[8],&UNK_0c89f725,piVar2);
  if ((int)uVar5 == 0) {
    uVar5 = common_settings_ecb(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4);
    *(undefined8 *)(piVar2 + 4) = uVar5;
    return 0x100000001;
  }
  FUN_0c85475c(3,0x2cc972a8,0x2cc973bc,0xba,0xba);
  return 0x100000000;
}


