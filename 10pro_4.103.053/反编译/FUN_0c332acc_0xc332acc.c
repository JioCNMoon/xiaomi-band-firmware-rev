// FUN_0c332acc @ 0xc332acc  (thumb)

int FUN_0c332acc(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *in_stack_00000000;
  int *piVar6;
  int iStack_1c;
  
  piVar6 = &iStack_1c;
  iVar1 = (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar5 = *(int **)(iStack_1c + 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_0c32e5d4(param_1 + 1,0x40);
    if (piVar5 == (int *)0x0) {
      return -1;
    }
    *(undefined2 *)piVar5 = 0;
    *(undefined1 *)((int)piVar5 + 2) = 0;
    piVar3 = piVar5;
    do {
      *(undefined1 *)((int)piVar3 + 3) = 0;
      if (piVar5 + 0xf == piVar3) break;
      *(undefined1 *)(piVar3 + 1) = 0;
      *(undefined1 *)((int)piVar3 + 5) = 0;
      *(undefined1 *)((int)piVar3 + 6) = 0;
      piVar3 = piVar3 + 1;
    } while (piVar5 + 0x10 != piVar3);
    *piVar5 = (int)param_1;
    piVar5[1] = iStack_1c;
    piVar5[0xb] = (int)piVar5;
    *(int **)(iStack_1c + 4) = piVar5;
    puVar2 = *(ushort **)piVar5[1];
    *(ushort *)(piVar5 + 2) = (ushort)((*puVar2 & 0xff) << 8) | *puVar2 >> 8;
    uVar4 = (puVar2[1] & 0xff) << 8 | (uint)(puVar2[1] >> 8);
    *(short *)((int)piVar5 + 10) = (short)uVar4;
    FUN_0c32e798(puVar2 + 2,piVar5 + 4,0,uVar4,piVar6);
    iVar1 = FUN_0c3323a8(piVar5);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x24))(piVar5[1]);
      return iVar1;
    }
    if (piVar5[4] != 0 || piVar5[5] != 0) {
      FUN_0c332524(param_1);
    }
  }
  if (in_stack_00000000 != (undefined4 *)0x0) {
    *in_stack_00000000 = piVar5;
  }
  return 0;
}


