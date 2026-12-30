// FUN_0c12357c @ 0xc12357c  (thumb)

bool FUN_0c12357c(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_2 + 0x40) == *param_3;
  if (bVar1) {
    param_3[1] = param_2;
  }
  return bVar1;
}


