// FUN_0c87c928 @ 0xc87c928  (thumb)

void FUN_0c87c928(undefined4 param_1,int param_2)

{
  int iVar1;
  
  func_0x0c5964b8(param_2,2);
  *(undefined4 *)(param_2 + 0x38) = 0xb40064;
  *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & 0xfd0000 | 0x200b4;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined2 *)(param_2 + 0x50) = 0;
  iVar1 = func_0x0c5975d8(0x2cc11e04);
  iVar1 = func_0x0c596660(iVar1 + 1);
  if (iVar1 != 0) {
    func_0x0c596378(iVar1,0x2cc11e04);
    if (*(int *)(param_2 + 0x34) != 0) {
      func_0x0c596b38();
    }
    *(int *)(param_2 + 0x34) = iVar1;
    if (*(int *)(param_2 + 0x4c) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(param_2 + 0x4c) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined2 *)(param_2 + 0x50) = 0;
    }
    *(byte *)(param_2 + 0x3e) = *(byte *)(param_2 + 0x3e) | 2;
    (*(code *)0x1c02b969)(param_2);
    return;
  }
  func_0x0c596c78(3,0x2ccc16a8,0x80,0x2cdfa310,0x2ccc16fc);
  return;
}


