// FUN_0c2d8740 @ 0xc2d8740  (thumb)

void FUN_0c2d8740(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 in_stack_00000000;
  int *piVar6;
  int iStack_14;
  
  piVar6 = &iStack_14;
  iVar1 = (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1);
  if (((iVar1 == 0) && (*(int *)(iStack_14 + 4) == 0)) &&
     (iVar1 = FUN_0c2d0c34(param_1,iStack_14,in_stack_00000000,0,piVar6), iVar1 != 0)) {
    puVar5 = (ushort *)**(undefined4 **)(iVar1 + 4);
    *(ushort *)(iVar1 + 8) = (ushort)((*puVar5 & 0xff) << 8) | *puVar5 >> 8;
    *(ushort *)(iVar1 + 10) = (ushort)((puVar5[1] & 0xff) << 8) | puVar5[1] >> 8;
    uVar3 = *(uint *)(puVar5 + 4);
    uVar4 = *(uint *)(puVar5 + 2);
    *(uint *)(iVar1 + 0x10) =
         uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
    *(uint *)(iVar1 + 0x14) =
         uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
    iVar2 = FUN_0c2d85c4();
    if (iVar2 == 0) {
      if (*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0) {
        FUN_0c2d8740(param_1);
      }
    }
    else {
      (**(code **)(*param_1 + 0x28))(*(undefined4 *)(iVar1 + 4));
    }
  }
  return;
}


