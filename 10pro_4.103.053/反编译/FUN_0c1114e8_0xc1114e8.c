// FUN_0c1114e8 @ 0xc1114e8  (thumb)

void FUN_0c1114e8(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(short *)(param_1 + 8) != 0x19) {
    func_0x0c113ac4(2,0x2cbda438,0x129,0x2cd80f38,0x2cbda470);
    return;
  }
  piVar1 = (int *)FUN_0c11183c();
  if (param_2 < *piVar1) {
    param_2 = *piVar1;
  }
  *piVar1 = param_2;
  return;
}


