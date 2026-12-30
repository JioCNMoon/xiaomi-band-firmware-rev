// FUN_0c8aad30 @ 0xc8aad30  (thumb)

undefined4 FUN_0c8aad30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)(param_1 + 500) = param_2;
  return uVar1;
}


