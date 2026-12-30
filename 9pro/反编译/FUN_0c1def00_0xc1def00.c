// FUN_0c1def00 @ 0xc1def00  (thumb)

undefined4 FUN_0c1def00(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0x16;
  }
  else {
    pl_PL(*(int *)(param_1 + 4),(int)(short)(int)(*(float *)(param_2 + 4) * 10.0));
    uVar1 = 0;
  }
  return uVar1;
}


