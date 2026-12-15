// FUN_0c185b10 @ 0xc185b10  (thumb)

int * FUN_0c185b10(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)FUN_0c175964(param_1 + 0x34);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  puVar2 = (undefined4 *)FUN_0c17a2c4(*(int *)(param_1 + 0xb8) << 2);
  piVar1[1] = (int)puVar2;
  if ((*(byte *)(param_1 + 0xc4) & 7) == 3) {
    iVar3 = FUN_0c17a2c4(*(int *)(param_1 + 0xb8) << 2);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      FUN_0c17a334(piVar1[1]);
      goto LAB_0c185bac;
    }
    puVar2 = (undefined4 *)piVar1[1];
  }
  else {
    *piVar1 = 0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *(short *)(piVar1 + 2) = (short)param_2;
    uVar4 = 0;
    *(char *)((int)piVar1 + 10) = (char)((uint)param_2 >> 0x10);
    piVar1[3] = 0;
    *(byte *)(piVar1 + 4) =
         (byte)(param_3 << 4) & 0x10 | (byte)(((uint)(param_3 << 0x1d) >> 0x1f) << 3) |
         *(byte *)(piVar1 + 4) & 0xe2;
    if (*(int *)(param_1 + 0xb8) != 0) {
      do {
        *puVar2 = 0x7fffffff;
        uVar4 = uVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0xb8));
      return piVar1;
    }
    return piVar1;
  }
LAB_0c185bac:
  FUN_0c175a30(param_1 + 0x34,piVar1);
  FUN_0c17a334(piVar1);
  return (int *)0x0;
}


