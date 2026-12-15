// FUN_0c294f40 @ 0xc294f40  (thumb)

uint FUN_0c294f40(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x98);
  if (iVar1 != -1) {
    *param_3 = iVar1;
    return 0x10000;
  }
  return *(byte *)(param_1 + 0x14) & 1;
}


