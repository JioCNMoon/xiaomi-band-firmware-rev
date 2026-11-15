// hihi_ball @ 0xc0dcff8  (thumb)

void hihi_ball(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r6;
  int iVar2;
  char in_ZR;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar2 = param_1[1];
  if (in_ZR == '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(undefined4 *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)();
  }
  puVar1 = (undefined4 *)FUN_0c0dcea4();
  *puVar1 = 0;
  puVar1[1] = in_stack_00000020;
  puVar1[2] = param_4;
  puVar1[8] = unaff_r6;
  puVar1[3] = in_stack_00000024;
  puVar1[10] = 0;
  puVar1[0xb] = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 **)(iVar2 + 0x48) = puVar1;
  return;
}


