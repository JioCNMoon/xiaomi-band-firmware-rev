// FUN_0c0a46c8 @ 0xc0a46c8  (thumb)

void FUN_0c0a46c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x34);
    FUN_0c0a66ec(*(undefined4 *)(iVar1 + 0x14),*(int *)(param_2 + 0x14),0,iVar1,param_4);
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  return;
}


