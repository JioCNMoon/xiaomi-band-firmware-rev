// FUN_0c4f6de0 @ 0xc4f6de0  (thumb)

undefined4 FUN_0c4f6de0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_stack_00000000;
  
  uVar5 = FUN_0c4c204c();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = func_0x0c597140(in_stack_00000000,0x2cbbd418);
  if (iVar1 == 0) {
    uVar3 = 0x2cc23ebc;
  }
  else {
    uVar6 = func_0x0c597140(in_stack_00000000,0x2cbbd41c);
    if ((int)uVar6 != 0) {
      uVar6 = uVar6 & 0xffffffff00000000;
      uVar3 = 3;
      goto LAB_0c4f6e14;
    }
    uVar3 = 0x2cbbe1a8;
  }
  uVar6 = FUN_0c4c204c(param_1,uVar3,(int)uVar5,uVar2,uVar3);
  uVar3 = (undefined4)(uVar6 >> 0x20);
LAB_0c4f6e14:
  uVar7 = FUN_0c4c204c(param_1,(int)(uVar6 >> 0x20),(int)uVar6,uVar3,0x2cc2c700);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = FUN_0c4c266c(param_1,uVar4,(int)uVar7,uVar4,0);
  FUN_0c4c1044(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar5,uVar2);
  FUN_0c4c1044(param_1,extraout_r1,(int)uVar6,uVar3);
  FUN_0c4c1044(param_1,extraout_r1_00,(int)uVar7,uVar4);
  return (int)uVar8;
}


