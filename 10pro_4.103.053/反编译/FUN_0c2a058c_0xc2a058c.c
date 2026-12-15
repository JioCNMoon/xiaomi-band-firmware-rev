// FUN_0c2a058c @ 0xc2a058c  (thumb)

undefined4 FUN_0c2a058c(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x128);
  if (*(int *)(param_2 + 600) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0x10000;
  }
  return uVar1;
}


