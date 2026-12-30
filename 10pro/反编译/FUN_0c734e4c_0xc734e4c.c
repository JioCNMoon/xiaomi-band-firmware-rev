// FUN_0c734e4c @ 0xc734e4c  (thumb)

void FUN_0c734e4c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c73f5c4(param_2 + 1,0,6,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c130b48(param_2 + 1,param_1 + 0x74,6);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x7a) = 0;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 1);
      *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(param_2 + 5);
      if ((*(uint *)(param_1 + 0x8c) & 0x1000000) == 0) {
        *(undefined1 *)(param_1 + 0x6a) = 0;
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 1);
        *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(param_2 + 5);
        return;
      }
    }
  }
  else {
    iVar1 = FUN_0c73f5c4(param_1 + 100,0,6);
    if (iVar1 != 0) {
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffffffdf;
      FUN_0c737c54(param_1,1,0);
      return;
    }
  }
  return;
}


