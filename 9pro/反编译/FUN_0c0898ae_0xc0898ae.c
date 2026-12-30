// FUN_0c0898ae @ 0xc0898ae  (thumb)

undefined4 FUN_0c0898ae(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
    param_2[1] = 0;
  }
  return uVar1;
}


