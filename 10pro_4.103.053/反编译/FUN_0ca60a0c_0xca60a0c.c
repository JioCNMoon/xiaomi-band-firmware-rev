// FUN_0ca60a0c @ 0xca60a0c  (thumb)

void FUN_0ca60a0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 != 0) {
      do {
        FUN_0ca58100(*(undefined4 *)(param_1 + 0x88),iVar1,param_1 + 0x94,param_1 + 0x98);
        iVar1 = *(int *)(param_1 + 0x94);
      } while (iVar1 != 0);
    }
    return;
  }
  FUN_0ca3dfe4(0x2ccfe688,0x156,0,param_4,param_4);
  return;
}


