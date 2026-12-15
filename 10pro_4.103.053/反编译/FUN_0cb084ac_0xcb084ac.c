// FUN_0cb084ac @ 0xcb084ac  (thumb)

void FUN_0cb084ac(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float afStack_a8 [36];
  
  func_0x0cbbb510(afStack_a8,0,0x90);
  FUN_0cb073a4(*(undefined4 *)(param_1 + 0x21cc),*(undefined4 *)(param_1 + 0x21c8),param_1 + 0x510,
               param_1 + 0x1ef0,param_3,param_2,0x24,0x24);
  FUN_0cb073a4(*(undefined4 *)(param_1 + 0x21e4),*(undefined4 *)(param_1 + 0x21e0),param_1 + 0x1440,
               param_1 + 0x20a0,param_4,afStack_a8,0x24,0x24);
  pfVar2 = afStack_a8;
  pfVar1 = param_2;
  do {
    fVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar1 = *pfVar1 + fVar3;
    pfVar1 = pfVar1 + 1;
  } while (pfVar2 != (float *)&stack0xffffffe8);
  FUN_0cb07800(param_2,0x24);
  return;
}


