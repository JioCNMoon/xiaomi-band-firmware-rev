// FUN_0c1cf1a0 @ 0xc1cf1a0  (thumb)

void FUN_0c1cf1a0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [68];
  
  if (param_4 == 0) {
    if (*(int *)(param_2 + 0x20) != 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x20) +
                      ((uint)*(ushort *)(param_2 + 0x28) + param_3) * 0x10);
      goto joined_r0x0c1cf1d4;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 0x24) + param_3 * 8 + 4);
joined_r0x0c1cf1d4:
    if (iVar1 != 0) {
      uVar2 = FUN_0c1b4970(*(undefined4 *)(param_1 + 0x10),auStack_50);
      goto LAB_0c1cf1b6;
    }
  }
  uVar2 = 0x2cb3a930;
LAB_0c1cf1b6:
  FUN_0c1ce8e8(param_1,0x2cb3aae8,uVar2);
  return;
}


