// FUN_0c25a830 @ 0xc25a830  (thumb)

undefined4 FUN_0c25a830(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *in_stack_00000004;
  int aiStack_2c [2];
  
  iVar5 = *in_stack_00000004;
  if (in_stack_00000004[1] != -1) goto LAB_0c25a844;
  uVar4 = (uint)*(ushort *)(iVar5 + 6);
  if (uVar4 == 0xd) {
LAB_0c25a87c:
    iVar7 = in_stack_00000004[2];
    iVar8 = in_stack_00000004[3];
    iVar2 = FUN_0c2594f4(param_1,aiStack_2c,in_stack_00000004[4],in_stack_00000004[5]);
    if (iVar2 != 0) {
      uVar3 = FUN_0c21b9d8(param_1,2,iVar5,0xffffffff,iVar7,iVar8,0,3,aiStack_2c[0],iVar2,2);
      if (aiStack_2c[0] != 0) {
        iVar5 = 0;
        puVar6 = (undefined4 *)(iVar2 + -8);
        do {
          while( true ) {
            puVar1 = puVar6 + 2;
            if ((0xfffffff4 < (uint)puVar6[3]) &&
               (iVar7 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar7, iVar7 < 1)) break;
            iVar5 = iVar5 + 1;
            puVar6 = puVar1;
            if (aiStack_2c[0] == iVar5) goto LAB_0c25a8ec;
          }
          iVar5 = iVar5 + 1;
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          puVar6 = puVar1;
        } while (aiStack_2c[0] != iVar5);
      }
LAB_0c25a8ec:
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar2);
      return uVar3;
    }
  }
  else {
    if (uVar4 == 0x29) {
      if (*(char *)(*(int *)(iVar5 + 0x20) + 0x10) != '\0') goto LAB_0c25a87c;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) != 0)
    goto LAB_0c25a87c;
LAB_0c25a844:
    FUN_0c22687c(param_1,0x2cbe1cf0);
  }
  return 0;
}


