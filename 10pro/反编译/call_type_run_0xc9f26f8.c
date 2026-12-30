// call_type_run @ 0xc9f26f8  (thumb)

undefined4 call_type_run(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  uint auStack_1c [2];
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccbbdc8);
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    FUN_0c60b864(param_1,0x2ccbbe4c);
  }
  else if ((char)piVar1[2] == '\0') {
    FUN_0c60b864(param_1,0x2ccbbe58);
    iVar5 = *piVar1;
  }
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 < 1) {
    iVar5 = FUN_0c22676c(iVar5,auStack_1c);
    if (iVar5 < 0) {
      uVar4 = FUN_0c60b864(param_1,0x2ccbbe78);
      return uVar4;
    }
    if ((float)auStack_1c[0] == 0.0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0c67ddfc(1e+06 / (float)auStack_1c[0]);
    }
    FUN_0c609da0(uVar4,param_1);
  }
  else {
    uVar6 = FUN_0c609890(param_1,2,0);
    fVar3 = (float)FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    if (fVar3 == 0.0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (uint)(0.0 < 1e+06 / fVar3) * (int)(1e+06 / fVar3);
    }
    iVar5 = FUN_0c226750(iVar5,iVar2);
    if (iVar5 < 0) {
      uVar4 = FUN_0c60b864(param_1,0x2ccbbe88);
      return uVar4;
    }
  }
  return 1;
}


