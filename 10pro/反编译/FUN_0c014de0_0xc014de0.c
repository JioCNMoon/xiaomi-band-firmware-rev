// FUN_0c014de0 @ 0xc014de0  (thumb)

undefined4 FUN_0c014de0(float *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  
  uVar4 = param_2 * 4 + 7U & 0xfffffff8;
  iVar1 = -uVar4;
  pfVar3 = (float *)(&stack0xffffffe8 + iVar1);
  fVar6 = (float)FUN_0c01443c();
  for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
    fVar8 = *param_1;
    param_1 = param_1 + 1;
    *pfVar3 = fVar8 / fVar6;
    pfVar3 = pfVar3 + 1;
  }
  FUN_0c014478(param_2,&stack0xffffffe8 + iVar1,&stack0xffffffe8 + uVar4 * -2);
  if ((float)(longlong)param_2 == 0.0) {
    param_2 = 0;
  }
  uVar4 = FUN_0c014458(param_2,&stack0xffffffe8 + iVar1,&stack0xffffffe8 + uVar4 * -2);
  uVar2 = func_0x0c02939c(param_2);
  uVar7 = func_0x0c029394(uVar2);
  uVar9 = func_0x0c029564(uVar4 ^ 0x80000000);
  func_0x0c02943c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,
                  (int)((ulonglong)uVar7 >> 0x20));
  uVar2 = func_0x0c029314();
  return uVar2;
}


