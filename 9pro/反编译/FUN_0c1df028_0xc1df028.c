// FUN_0c1df028 @ 0xc1df028  (thumb)

undefined4 FUN_0c1df028(int param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0x16;
  }
  else {
    fVar2 = *(float *)(param_2 + 4) * 256.0;
    FUN_0c1def2c(*(int *)(param_1 + 4),(uint)(0.0 < fVar2) * (int)fVar2 & 0xffff);
    uVar1 = 0;
  }
  return uVar1;
}


