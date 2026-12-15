// FUN_0c4b3f94 @ 0xc4b3f94  (thumb)

undefined4 * FUN_0c4b3f94(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_stack_00000000;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = FUN_0c3a09f4();
  FUN_0c3a0270(&uStack_30,uVar2);
  uVar1 = uStack_2c;
  uVar6 = uStack_30;
  puVar3 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
  *puVar3 = uVar6;
  puVar3[1] = uVar1;
  iVar4 = FUN_0c3a1014(param_1);
  if (iVar4 == 0) {
    FUN_0c4b3a6c(3,0x2cc1ddcc,0x2cc1ddb0,0x93);
    return puVar3;
  }
  iVar5 = func_0x0c597140(in_stack_00000000,0x2cc1de00);
  if (iVar5 != 0) {
    iVar5 = func_0x0c597140(in_stack_00000000,0x2cc1de1c);
    if (iVar5 == 0) {
      uVar6 = FUN_0c3a0924(param_1);
      FUN_0c4b4088(&uStack_30,uVar2,uVar6);
      *puVar3 = uStack_30;
      puVar3[1] = uStack_2c;
      return puVar3;
    }
    FUN_0c4b3a6c(1,0x2cc1de28,0x2cc1ddb0,0xa9,in_stack_00000000);
    FUN_0c3a1448(&uStack_30,iVar4,uVar6,uVar1,in_stack_00000000);
    *puVar3 = uStack_30;
    puVar3[1] = uStack_2c;
    return puVar3;
  }
  FUN_0c3a1448(&uStack_30,iVar4,uVar6,uVar1,0x2cc1de0c);
  *puVar3 = uStack_30;
  puVar3[1] = uStack_2c;
  return puVar3;
}


