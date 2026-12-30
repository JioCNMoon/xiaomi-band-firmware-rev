// FUN_0c7d8538 @ 0xc7d8538  (thumb)

undefined4 FUN_0c7d8538(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if ((1 < in_stack_00000000) &&
     (iVar1 = FUN_0c7d62d8(*in_stack_00000004,in_stack_00000004[1]), iVar1 != 0)) {
    uVar8 = FUN_0c7d63a0(in_stack_00000004[2],in_stack_00000004[3]);
    if ((int)uVar8 != 0) {
      uVar3 = in_stack_00000004[2];
      uVar4 = in_stack_00000004[3];
      uVar5 = *in_stack_00000004;
      uVar6 = in_stack_00000004[1];
      if (in_stack_00000000 == 2) {
        uVar7 = 0x300000000;
      }
      else {
        uVar7 = *(undefined8 *)(in_stack_00000004 + 4);
      }
      uVar8 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar3,uVar4,0x2cc96004);
      if ((int)uVar8 != 0) {
        uVar8 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar3,uVar4,0x2cc96024);
        if ((int)uVar8 != 0) {
          uVar8 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar3,uVar4,0x2cc96004);
          uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar9 = FUN_0c7d6a38(param_1,uVar2,uVar3,uVar4,0x2cc96024);
          uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uVar7 = FUN_0c8027f0(param_1,uVar3,uVar5,uVar6,uVar8,uVar9,uVar7);
          FUN_0c7d63f8(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,uVar2);
          FUN_0c7d63f8(param_1,extraout_r1,(int)uVar9,uVar3);
          if ((int)uVar7 == 0) {
            return 0;
          }
          uVar3 = FUN_0c7d6b60(param_1,*(undefined4 *)((int)uVar7 + 4));
          return uVar3;
        }
      }
      FUN_0c85475c(3,0x2cc96044,0x2cc96030,0xc9);
    }
  }
  return 0;
}


