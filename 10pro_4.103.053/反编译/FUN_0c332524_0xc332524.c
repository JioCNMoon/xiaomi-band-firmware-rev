// FUN_0c332524 @ 0xc332524  (thumb)

void FUN_0c332524(int *param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 in_stack_00000000;
  int *piVar4;
  int iStack_14;
  
  piVar4 = &iStack_14;
  iVar1 = (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1);
  if (((iVar1 == 0) && (*(int *)(iStack_14 + 4) == 0)) &&
     (iVar1 = FUN_0c32e7b0(param_1,iStack_14,in_stack_00000000,0,piVar4), iVar1 != 0)) {
    puVar3 = (ushort *)**(undefined4 **)(iVar1 + 4);
    *(ushort *)(iVar1 + 8) = (ushort)((*puVar3 & 0xff) << 8) | *puVar3 >> 8;
    *(ushort *)(iVar1 + 10) = (ushort)((puVar3[1] & 0xff) << 8) | puVar3[1] >> 8;
    FUN_0c32e798(puVar3 + 2,iVar1 + 0x10);
    iVar2 = FUN_0c3323a8(iVar1);
    if (iVar2 == 0) {
      if (*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0) {
        FUN_0c332524(param_1);
      }
    }
    else {
      (**(code **)(*param_1 + 0x24))(*(undefined4 *)(iVar1 + 4));
    }
  }
  return;
}


