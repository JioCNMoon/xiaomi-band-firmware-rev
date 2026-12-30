// FUN_0c863e44 @ 0xc863e44  (thumb)

void FUN_0c863e44(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x44);
    *param_3 = *(undefined4 *)(iVar1 + 0x48);
  }
  return;
}


