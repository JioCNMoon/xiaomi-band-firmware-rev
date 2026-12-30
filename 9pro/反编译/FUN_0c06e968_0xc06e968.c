// FUN_0c06e968 @ 0xc06e968  (thumb)

void FUN_0c06e968(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)param_1;
  for (; (piVar2 != (int *)0x0 && (param_2 != 0)); param_2 = param_2 - uVar3) {
    uVar3 = param_2;
    if (0x7f < param_2) {
      uVar3 = 0x80;
    }
    uVar1 = uVar3 - *(byte *)((int)piVar2 + 5);
    if ((int)(uint)*(byte *)(piVar2 + 1) <= (int)uVar1) {
      uVar1 = (uint)*(byte *)(piVar2 + 1);
    }
    *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - uVar1;
    *(char *)((int)piVar2 + 5) = (char)uVar3;
    *(char *)(piVar2 + 1) = *(char *)(piVar2 + 1) - (char)uVar1;
    piVar2 = (int *)*piVar2;
  }
  return;
}


