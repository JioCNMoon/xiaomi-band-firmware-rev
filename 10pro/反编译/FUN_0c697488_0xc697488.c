// FUN_0c697488 @ 0xc697488  (thumb)

undefined4 FUN_0c697488(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r6;
  undefined2 *puVar6;
  undefined4 in_stack_00000018;
  
  if (param_4 == 0) {
    return 6;
  }
  piVar5 = *(int **)(param_1 + 0x38);
  if (piVar5 == (int *)0x0) {
    return 4;
  }
  uVar4 = (uint)*(ushort *)((int)piVar5 + 0x12);
  puVar6 = *(undefined2 **)((int)piVar5 + 0x16);
  if (*(ushort *)(piVar5 + 4) <= uVar4) {
    FUN_0c696588(param_1,0x14);
    uVar4 = (uint)*(ushort *)((int)piVar5 + 0x12);
  }
  if (uVar4 == 0) {
    *piVar5 = param_3;
    piVar5[1] = unaff_r6;
    *puVar6 = 0;
  }
  else {
    uVar3 = param_3 - piVar5[2];
    iVar2 = (int)uVar3 >> 0x1f;
    if ((int)((iVar2 + 1) - (uint)(uVar3 < 0xffff8000)) < 0 !=
        (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar3 < 0xffff8000)))) {
      iVar2 = -1;
      uVar3 = 0xffff8000;
    }
    if ((int)(uint)(uVar3 < 0x8000) <= iVar2) {
      uVar3 = 0x7fff;
    }
    puVar6[uVar4 * 3] = (short)uVar3;
  }
  piVar5[2] = param_3;
  piVar5[3] = unaff_r6;
  puVar6[(uint)*(ushort *)((int)piVar5 + 0x12) * 3 + 2] = (short)in_stack_00000018;
  uVar1 = *(ushort *)((int)piVar5 + 0x12);
  *(ushort *)((int)piVar5 + 0x12) = uVar1 + 1;
  puVar6[(uint)uVar1 * 3 + 1] = (short)((uint)in_stack_00000018 >> 0x10);
  return 0;
}


