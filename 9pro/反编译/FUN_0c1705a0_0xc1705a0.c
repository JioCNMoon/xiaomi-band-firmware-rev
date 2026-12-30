// FUN_0c1705a0 @ 0xc1705a0  (thumb)

undefined8 FUN_0c1705a0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  uint in_stack_ffffffe0;
  
  cVar1 = *(char *)((int)param_4 + 5);
  if (cVar1 == '\x03') {
    uVar3 = FUN_0c14f020(param_1,param_4[2]);
  }
  else if (cVar1 == '\b') {
    uVar3 = FUN_0c14dd80();
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_0c170330(param_1,uVar2,(int)uVar3,uVar2,param_4[2],param_4[3]);
  }
  else {
    if (cVar1 != '\0') {
      FUN_0c064b80();
      if (((int)in_stack_ffffffe0 < 0) && (*(int *)(param_3 + 0x2c) == -7)) {
        if ((in_stack_ffffffe0 & 0x7fffffff) <
            (*(uint *)(*(int *)(param_3 + 0x28) + 4) & 0x7fffffff)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
      return CONCAT44(extraout_r1,uVar2);
    }
    uVar3 = FUN_0c14f128(param_1,param_4[3],*param_4,*(undefined1 *)(param_4 + 2),
                         *(undefined1 *)((int)param_4 + 9),(int)*(short *)((int)param_4 + 6));
  }
  return uVar3;
}


