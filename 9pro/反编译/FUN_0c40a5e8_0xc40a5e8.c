//  @ 0xc40a5e8  (thumb)

float FUN_0c40a5e8(float param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uVar1 = func_0x0c486028((float)(longlong)(param_3 + -1) * param_1);
  uVar5 = func_0x0c488068(uVar1,&uStack_18);
  fVar2 = (float)func_0x0c4866c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  iVar3 = func_0x0c486638(uStack_18,uStack_14);
  pfVar4 = (float *)(param_2 + iVar3 * 4);
  return fVar2 * pfVar4[1] + (1.0 - fVar2) * *pfVar4;
}


