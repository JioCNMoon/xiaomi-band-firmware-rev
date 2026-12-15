// FUN_0cbb8b4e @ 0xcbb8b4e  (thumb)

float FUN_0cbb8b4e(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  float in_s14;
  
  for (; param_3 < param_2; param_3 = param_3 + 1) {
    iVar3 = (int)*(short *)(param_1 + param_3 * 2);
    in_s14 = in_s14 + (float)(longlong)(iVar3 * iVar3);
  }
  uVar1 = FUN_0ca9d35c((in_s14 / (float)(longlong)param_2) / 1.0736763e+09);
  uVar4 = FUN_0caa6770(uVar1);
  fVar2 = (float)FUN_0ca9d9fc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return fVar2 * 10.0;
}


