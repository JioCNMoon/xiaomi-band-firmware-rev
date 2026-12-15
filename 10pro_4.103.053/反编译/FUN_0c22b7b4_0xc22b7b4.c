// FUN_0c22b7b4 @ 0xc22b7b4  (thumb)

void FUN_0c22b7b4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [68];
  
  if (param_4 == 0) {
    if (*(int *)(param_2 + 0x20) != 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x20) +
                      ((uint)*(ushort *)(param_2 + 0x28) + param_3) * 0x10);
      goto joined_r0x0c22b7e8;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 0x24) + param_3 * 8 + 4);
joined_r0x0c22b7e8:
    if (iVar1 != 0) {
      uVar2 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_50);
      goto LAB_0c22b7ca;
    }
  }
  uVar2 = 0x2cbe1cdc;
LAB_0c22b7ca:
  FUN_0c22af08(param_1,0x2cbe1e84,uVar2);
  return;
}


