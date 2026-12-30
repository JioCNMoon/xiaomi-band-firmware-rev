// FUN_0c7d8630 @ 0xc7d8630  (thumb)

undefined4 FUN_0c7d8630(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if ((1 < in_stack_00000000) &&
     (iVar1 = FUN_0c7d62d8(*in_stack_00000004,in_stack_00000004[1]), iVar1 != 0)) {
    uVar5 = FUN_0c7d63a0(in_stack_00000004[2],in_stack_00000004[3]);
    if ((int)uVar5 != 0) {
      uVar3 = in_stack_00000004[2];
      uVar4 = in_stack_00000004[3];
      uVar5 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4,0x2cc96004);
      if ((int)uVar5 != 0) {
        uVar5 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4,0x2cc96024);
        if ((int)uVar5 != 0) {
          uVar5 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4,0x2cc96004);
          uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uVar6 = FUN_0c7d6a38(param_1,uVar2,uVar3,uVar4,0x2cc96024);
          uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar7 = FUN_0c8030fc(param_1,uVar3,(int)uVar5,uVar2,uVar6);
          FUN_0c7d63f8(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar5,uVar2);
          FUN_0c7d63f8(param_1,extraout_r1,(int)uVar6,uVar3);
          if ((int)uVar7 == 0) {
            return 0;
          }
          uVar3 = FUN_0c7d6b60(param_1,*(undefined4 *)((int)uVar7 + 4));
          return uVar3;
        }
      }
      FUN_0c85475c(3,0x2cc96044,0x2cc9607c,0xe0);
    }
  }
  return 0;
}


