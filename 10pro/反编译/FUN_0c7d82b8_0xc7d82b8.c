// FUN_0c7d82b8 @ 0xc7d82b8  (thumb)

undefined4 FUN_0c7d82b8(undefined4 param_1)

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
  
  if (in_stack_00000000 < 2) {
    return 0;
  }
  uVar7 = FUN_0c7d63a0(*in_stack_00000004,in_stack_00000004[1]);
  if ((int)uVar7 == 0) {
    return 0;
  }
  uVar7 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar7 >> 0x20),in_stack_00000004[2],in_stack_00000004[3]);
  if ((int)uVar7 == 0) {
    return 0;
  }
  uVar3 = *in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  uVar5 = in_stack_00000004[2];
  uVar6 = in_stack_00000004[3];
  uVar7 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar4,0x2cc96004);
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    uVar7 = FUN_0c7d7130(param_1,uVar2,uVar3,uVar4,0x2cc96024);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      uVar7 = FUN_0c7d6a38(param_1,uVar2,uVar3,uVar4,0x2cc96004);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar8 = FUN_0c7d6a38(param_1,uVar2,uVar3,uVar4,0x2cc96024);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar9 = FUN_0c801ad0(param_1,uVar3,(int)uVar7,uVar2,uVar8,uVar5,uVar6);
      iVar1 = (int)uVar9;
      FUN_0c7d63f8(param_1,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,uVar2);
      FUN_0c7d63f8(param_1,extraout_r1,(int)uVar8,uVar3);
      goto LAB_0c7d831a;
    }
  }
  iVar1 = FUN_0c801ad0(param_1,uVar2,0,3,uVar3,uVar4,uVar5,uVar6);
LAB_0c7d831a:
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0c7d6b60(param_1,*(undefined4 *)(iVar1 + 4));
  return uVar2;
}


