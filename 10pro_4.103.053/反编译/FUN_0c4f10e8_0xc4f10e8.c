// FUN_0c4f10e8 @ 0xc4f10e8  (thumb)

undefined8 FUN_0c4f10e8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint in_stack_00000000;
  
  iVar1 = FUN_0c4f0eec();
  if (iVar1 != 0) {
    if (((int)in_stack_00000000 < 0) ||
       ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 3) <= in_stack_00000000)) {
      uVar3 = 0;
      uVar4 = 3;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + in_stack_00000000 * 8);
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
    }
    uVar5 = FUN_0c4c1a64(param_1,0x2cbe28c0);
    uVar6 = FUN_0c4c1bac(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4,(int)uVar5);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar7 = FUN_0c4c19b0(param_1,uVar3,(int)uVar6,uVar3,
                         *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10),
                         *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14),0,0);
    FUN_0c4c1044(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar3);
    FUN_0c4c1a94(param_1,(int)uVar5);
    return uVar7;
  }
  return 0;
}


