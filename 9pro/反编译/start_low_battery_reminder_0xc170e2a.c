// start_low_battery_reminder @ 0xc170e2a  (thumb)

void start_low_battery_reminder(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  int in_stack_00000000;
  int in_stack_00000004;
  
  iVar5 = 0;
  uVar6 = func_0x0c1567c8();
  puVar4 = (undefined4 *)(in_stack_00000004 + -8);
  while ((iVar1 = (int)((ulonglong)uVar6 >> 0x20), iVar5 < in_stack_00000000 && (iVar1 != 6))) {
    piVar2 = (int *)puVar4[2];
    iVar5 = iVar5 + 1;
    uVar3 = puVar4[3];
    if (0xfffffff4 < uVar3) {
      *piVar2 = *piVar2 + 1;
    }
    uVar6 = func_0x0c1507f4(param_1,iVar1,(int)uVar6,iVar1,piVar2,uVar3);
    puVar4 = puVar4 + 2;
  }
  return;
}


