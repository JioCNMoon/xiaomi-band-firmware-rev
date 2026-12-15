// FUN_0c94de7c @ 0xc94de7c  (thumb)

undefined4 FUN_0c94de7c(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x74) < 1) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0;
    *param_2 = *(int *)(param_1 + 0x74);
  }
  return uVar1;
}


