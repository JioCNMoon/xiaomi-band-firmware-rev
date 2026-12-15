// FUN_0c259700 @ 0xc259700  (thumb)

undefined4 FUN_0c259700(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int in_stack_00000000;
  int *in_stack_00000004;
  int aiStack_2c [2];
  
  iVar8 = *in_stack_00000004;
  iVar7 = in_stack_00000004[1];
  iVar5 = iVar7;
  iVar4 = iVar8;
  if ((2 < in_stack_00000000) &&
     ((in_stack_00000004[5] != -1 ||
      (iVar5 = -1, iVar4 = in_stack_00000004[4],
      -1 < (int)((uint)*(byte *)(in_stack_00000004[4] + 5) << 0x1b))))) {
    uVar3 = FUN_0c226198(param_1,4,0x2cbe22f4);
    return uVar3;
  }
  iVar2 = FUN_0c2594f4(param_1,aiStack_2c,in_stack_00000004[2],in_stack_00000004[3]);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_0c23d2cc(param_1,2,iVar8,iVar7,iVar4,iVar5,aiStack_2c[0],iVar2,2);
  if (aiStack_2c[0] != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iVar2 + -8);
    do {
      while( true ) {
        puVar1 = puVar6 + 2;
        if ((0xfffffff4 < (uint)puVar6[3]) &&
           (iVar4 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar4, iVar4 < 1)) break;
        iVar5 = iVar5 + 1;
        puVar6 = puVar1;
        if (aiStack_2c[0] == iVar5) goto LAB_0c259792;
      }
      iVar5 = iVar5 + 1;
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      puVar6 = puVar1;
    } while (aiStack_2c[0] != iVar5);
  }
LAB_0c259792:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar2);
  return uVar3;
}


