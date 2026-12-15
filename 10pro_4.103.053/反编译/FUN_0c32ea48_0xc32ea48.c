// FUN_0c32ea48 @ 0xc32ea48  (thumb)

undefined4 FUN_0c32ea48(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    uVar1 = 0;
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
    param_2[1] = 0;
    *param_2 = uVar2;
  }
  return uVar1;
}


