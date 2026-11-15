/* system_crypto_wrap_encrypt @ 0xc3b8188 */

undefined4
system_crypto_wrap_encrypt(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int unaff_r5;
  undefined4 uVar2;
  undefined4 *unaff_r8;
  int unaff_r10;
  int in_lr;
  
  *(int **)(param_3 + 4) = param_4;
  *param_4 = in_lr;
  *(int **)(in_lr + 8) = param_4;
  uVar2 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = func_0x0c36d96c(uVar2,7);
  *(undefined1 *)(unaff_r5 + 0x19) = uVar1;
  return 0;
}

