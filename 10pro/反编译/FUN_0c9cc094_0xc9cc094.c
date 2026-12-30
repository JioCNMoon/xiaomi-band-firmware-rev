// FUN_0c9cc094 @ 0xc9cc094  (thumb)

void FUN_0c9cc094(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 0x18) != 0) {
    if (param_3 < *(uint *)(iVar1 + 0x14)) {
      *(short *)(param_2 + 0xc) = (short)*(undefined4 *)(*(int *)(iVar1 + 0x18) + param_3 * 8);
      *(short *)(param_2 + 0xe) = (short)*(undefined4 *)(*(int *)(iVar1 + 0x18) + param_3 * 8 + 4);
    }
    return;
  }
  return;
}


