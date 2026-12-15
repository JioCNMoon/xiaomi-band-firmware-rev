// scaleX @ 0xc6162e9  (thumb)

undefined4 scaleX(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0xc0) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


