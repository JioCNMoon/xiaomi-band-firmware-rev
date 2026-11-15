//  @ 0xc4b9dec  (thumb)

float FUN_0c4b9dec(float param_1,float *param_2,int param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pfVar1 = (float *)FUN_0c4b78bc(param_3 * 4);
  func_0x0c4349f0(pfVar1,param_2,param_3 * 4);
  FUN_0c4b9db2(pfVar1,param_3);
  uVar10 = func_0x0c486028();
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = func_0x0c486004(param_3);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  uVar11 = func_0x0c48632c(0,0x3fe00000,uVar2,uVar7);
  iVar3 = func_0x0c4865d0((int)uVar10,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  if (iVar3 == 0) {
    uVar11 = func_0x0c486004(param_3 + -1);
    uVar11 = func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar11 = func_0x0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar7);
    iVar3 = func_0x0c4865f8((int)uVar10,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    if (iVar3 == 0) {
      fVar9 = 0.0;
      iVar3 = 0;
      pfVar8 = pfVar1;
      while (iVar3 < param_3 + -1) {
        uVar10 = func_0x0c486004(iVar3);
        uVar10 = func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
        func_0x0c48632c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar7);
        fVar4 = (float)func_0x0c4866c8();
        iVar3 = iVar3 + 1;
        if (param_1 != fVar4 && param_1 < fVar4 == (NAN(param_1) || NAN(fVar4))) {
          uVar10 = func_0x0c486004(iVar3);
          uVar10 = func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
          func_0x0c48632c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar7);
          fVar5 = (float)func_0x0c4866c8();
          if (param_1 <= fVar5) {
            fVar9 = *pfVar8 + ((param_1 - fVar4) / (fVar5 - fVar4)) * (pfVar8[1] - *pfVar8);
          }
        }
        pfVar8 = pfVar8 + 1;
      }
    }
    else {
      fVar9 = param_2[param_3 + -1];
    }
  }
  else {
    fVar9 = *param_2;
  }
  func_0x0c4b796c(pfVar1);
  return fVar9;
}


