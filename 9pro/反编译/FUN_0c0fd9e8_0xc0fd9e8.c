// FUN_0c0fd9e8 @ 0xc0fd9e8  (thumb)

undefined4 FUN_0c0fd9e8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack00000068;
  
  uStack00000068 = 0xc0fdaa8;
  piVar2 = (int *)(*(int *)(param_1 + 0xc) + param_3 * -0x10);
  *(int **)(param_1 + 0xc) = piVar2;
  iVar1 = FUN_0c0fd86c();
  *piVar2 = iVar1;
  *(byte *)(piVar2 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return 2;
}


