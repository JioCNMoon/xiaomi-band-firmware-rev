// FUN_0c697494 @ 0xc697494  (thumb)

undefined4 FUN_0c697494(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined2 *puVar5;
  undefined4 in_stack_00000018;
  
  uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0x12);
  puVar5 = *(undefined2 **)((int)unaff_r4 + 0x16);
  if (*(ushort *)(unaff_r4 + 4) <= uVar4) {
    FUN_0c696588(param_1,0x14);
    uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0x12);
  }
  if (uVar4 == 0) {
    *unaff_r4 = unaff_r5;
    unaff_r4[1] = unaff_r6;
    *puVar5 = 0;
  }
  else {
    uVar3 = unaff_r5 - unaff_r4[2];
    iVar2 = (int)uVar3 >> 0x1f;
    if ((int)((iVar2 + 1) - (uint)(uVar3 < 0xffff8000)) < 0 !=
        (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar3 < 0xffff8000)))) {
      iVar2 = -1;
      uVar3 = 0xffff8000;
    }
    if ((int)(uint)(uVar3 < 0x8000) <= iVar2) {
      uVar3 = 0x7fff;
    }
    puVar5[uVar4 * 3] = (short)uVar3;
  }
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r6;
  puVar5[(uint)*(ushort *)((int)unaff_r4 + 0x12) * 3 + 2] = (short)in_stack_00000018;
  uVar1 = *(ushort *)((int)unaff_r4 + 0x12);
  *(ushort *)((int)unaff_r4 + 0x12) = uVar1 + 1;
  puVar5[(uint)uVar1 * 3 + 1] = (short)((uint)in_stack_00000018 >> 0x10);
  return 0;
}


