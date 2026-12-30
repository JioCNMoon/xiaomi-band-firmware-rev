// FUN_0c1df1c0 @ 0xc1df1c0  (thumb)

undefined4 FUN_0c1df1c0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0x16;
  }
  else {
    nfccard_add_more_byd_key_success(*(int *)(param_1 + 4),(int)(short)(int)*(float *)(param_2 + 4))
    ;
    uVar1 = 0;
  }
  return uVar1;
}


