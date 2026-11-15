// summer_time_zone_calibration @ 0xc0145aa  (FUN_0c3a2658)

float summer_time_zone_calibration(float param_1,int param_2)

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
  uVar1 = func_0x0c029564(in_s15 * param_1);
  uVar5 = func_0x0c02954c(uVar1,&uStack_18);
  fVar2 = (float)func_0x0c029314((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  iVar3 = func_0x0c02938c(uStack_18,uStack_14);
  pfVar4 = (float *)(param_2 + iVar3 * 4);
  return fVar2 * pfVar4[1] + (1.0 - fVar2) * *pfVar4;
}


