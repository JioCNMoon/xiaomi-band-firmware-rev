// FUN_0c94de60 @ 0xc94de60  (thumb)

undefined4 FUN_0c94de60(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x70) < 1) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0;
    *param_2 = *(int *)(param_1 + 0x70);
  }
  return uVar1;
}


