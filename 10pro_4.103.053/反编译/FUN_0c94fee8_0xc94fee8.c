// FUN_0c94fee8 @ 0xc94fee8  (thumb)

undefined4 FUN_0c94fee8(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x90) < 1) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0;
    *param_2 = *(int *)(param_1 + 0x90);
  }
  return uVar1;
}


