// FUN_0c692816 @ 0xc692816  (thumb)

float FUN_0c692816(int param_1,int param_2,int param_3)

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
  uVar1 = FUN_0c67ddfc((in_s14 / (float)(longlong)param_2) / 1.0736763e+09);
  uVar4 = FUN_0c687258(uVar1);
  fVar2 = (float)FUN_0c67e49c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return fVar2 * 10.0;
}


