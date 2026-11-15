/* kL @ 0xc21eb90 */

undefined4 kL(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char in_NG;
  
  if (in_NG != '\0') {
    return 0;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar1 + 0x120);
    *(int *)(param_1 + 100) = iVar3;
    *(int *)(param_1 + 0x68) = iVar1 + 0x120;
    *(int *)(iVar3 + 4) = param_1 + 100;
    *(int *)(iVar1 + 0x120) = param_1 + 100;
    uVar2 = *(uint *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x60) = param_2;
    if ((-1 < (int)(uVar2 << 0x1d)) &&
       (*(uint *)(param_1 + 0x5c) = uVar2 | 4, (int)(uVar2 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
      return 0;
    }
    return 0;
  }
  return 0xffffffea;
}

