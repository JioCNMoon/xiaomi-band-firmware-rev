// FUN_0c8ddca0 @ 0xc8ddca0  (thumb)

undefined4 FUN_0c8ddca0(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [68];
  uint auStack_1c [2];
  
  piVar2 = (int *)FUN_0c1a00b4(param_1,1,0x2ccceafc);
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    FUN_0c19fbac(param_1,0x2ccceb80);
  }
  else if ((char)piVar2[2] == '\0') {
    FUN_0c19fbac(param_1,0x2ccceb8c);
    iVar5 = *piVar2;
  }
  iVar3 = FUN_0c19d6c0(param_1,2);
  if (iVar3 < 1) {
    iVar5 = FUN_0c283de4(iVar5,auStack_1c);
    if (iVar5 < 0) {
      uVar1 = FUN_0c19fbac(param_1,0x2cccebac);
      return uVar1;
    }
    if ((float)auStack_1c[0] == 0.0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0ca9d35c(1e+06 / (float)auStack_1c[0]);
    }
    FUN_0c19e0d4(uVar1,param_1);
  }
  else {
    uVar6 = FUN_0c19dba8(param_1,2,0);
    fVar4 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    if (fVar4 == 0.0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (uint)(0.0 < 1e+06 / fVar4) * (int)(1e+06 / fVar4);
    }
    iVar5 = FUN_0c283dc0(iVar5,iVar3);
    if (iVar5 < 0) {
      iVar5 = FUN_0c1a5a10(param_1,1,auStack_8c);
      if ((iVar5 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
        FUN_0c19e1b0(param_1,0x2ccef414);
      }
      else {
        FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      }
      FUN_0c19e190(param_1,0x2cccebbc,&stack0xfffffff8);
      FUN_0c19f2f4(param_1,2);
      uVar1 = FUN_0c19f248(param_1);
      return uVar1;
    }
  }
  return 1;
}


