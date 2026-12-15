// FUN_0c4f118c @ 0xc4f118c  (thumb)

undefined8 FUN_0c4f118c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  uint in_stack_00000008;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c4f0eec();
  if (iVar1 != 0) {
    if (((int)in_stack_00000008 < 0) ||
       ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 3) <= in_stack_00000008)) {
      uVar3 = 0;
      uVar4 = 3;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + in_stack_00000008 * 8);
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
    }
    uVar5 = FUN_0c4c1a64(param_1,0x2cd10e28);
    uVar6 = FUN_0c4c1bac(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4,(int)uVar5);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uStack_28 = in_stack_00000000;
    uStack_24 = in_stack_00000004;
    uVar7 = FUN_0c4c19b0(param_1,in_stack_00000000,(int)uVar6,uVar3,
                         *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10),
                         *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14),1,&uStack_28);
    FUN_0c4c1044(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar3);
    FUN_0c4c1a94(param_1,(int)uVar5);
    return uVar7;
  }
  return 0;
}


