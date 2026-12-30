// FUN_0c7f5884 @ 0xc7f5884  (thumb)

undefined8 FUN_0c7f5884(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  uVar5 = execute_scene();
  uStack_2c = (undefined4)uVar5;
  if (in_stack_00000000 < 1) {
    return 0x100000000;
  }
  uVar5 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar5 >> 0x20),*in_stack_00000004,
                       in_stack_00000004[1],0x2cb4fec4);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar1 = page_white_destroy(param_1,uVar3,(int)uVar5,uVar3,0);
  FUN_0c7d63f8(param_1,uVar1,(int)uVar5,uVar3);
  piVar2 = (int *)FUN_0c851a40(param_1);
  iStack_30 = 0x2cda6fa0;
  uStack_28 = uVar1;
  piStack_20 = &iStack_30;
  if (*(code **)(*piVar2 + 0x54) == (code *)&UNK_0c8b3f11) {
    pcVar4 = (code *)&UNK_0c8b4891;
  }
  else {
    (**(code **)(*piVar2 + 0x54))(piVar2,&iStack_30);
    if (piStack_20 != &iStack_30) {
      if (piStack_20 == (int *)0x0) {
        return 0x100000001;
      }
      (**(code **)(*piStack_20 + 0x14))();
      return 0x100000001;
    }
    pcVar4 = *(code **)(iStack_30 + 0x10);
  }
  (*pcVar4)(&iStack_30);
  return 0x100000001;
}


