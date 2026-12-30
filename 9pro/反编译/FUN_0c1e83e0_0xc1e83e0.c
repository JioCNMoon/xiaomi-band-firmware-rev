// FUN_0c1e83e0 @ 0xc1e83e0  (thumb)

int FUN_0c1e83e0(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c1e6d04(*param_3);
  uVar2 = param_1 * (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = *(int *)(param_3 + 4) * (int)uVar3;
  return (uVar2 >> 3) * iVar1 + (iVar1 * (uVar2 & 7) + 7 >> 3);
}


