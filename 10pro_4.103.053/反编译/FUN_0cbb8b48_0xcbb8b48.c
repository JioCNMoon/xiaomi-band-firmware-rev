// FUN_0cbb8b48 @ 0xcbb8b48  (thumb)

float FUN_0cbb8b48(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  
  fVar5 = 0.0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = (int)*(short *)(param_1 + iVar2 * 2);
    fVar5 = fVar5 + (float)(longlong)(iVar3 * iVar3);
  }
  uVar1 = FUN_0ca9d35c((fVar5 / (float)(longlong)param_2) / 1.0736763e+09);
  uVar4 = FUN_0caa6770(uVar1);
  fVar5 = (float)FUN_0ca9d9fc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return fVar5 * 10.0;
}


