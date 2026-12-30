// FUN_0c40a5f2 @ 0xc40a5f2  (thumb)

float FUN_0c40a5f2(float param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined8 uVar5;
  float in_s15;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uVar1 = FUN_0c486028(in_s15 * param_1);
  uVar5 = FUN_0c488068(uVar1,&uStack_18);
  fVar2 = (float)FUN_0c4866c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  iVar3 = FUN_0c486638(uStack_18,uStack_14);
  pfVar4 = (float *)(param_2 + iVar3 * 4);
  return fVar2 * pfVar4[1] + (1.0 - fVar2) * *pfVar4;
}


