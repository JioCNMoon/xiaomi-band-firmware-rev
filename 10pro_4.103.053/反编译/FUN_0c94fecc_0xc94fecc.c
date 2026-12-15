// FUN_0c94fecc @ 0xc94fecc  (thumb)

undefined4 FUN_0c94fecc(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x8c) < 1) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0;
    *param_2 = *(int *)(param_1 + 0x8c);
  }
  return uVar1;
}


