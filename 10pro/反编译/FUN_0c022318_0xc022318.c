// FUN_0c022318 @ 0xc022318  (FUN_0c3a2658)

undefined4 FUN_0c022318(float param_1,float param_2,float param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  uVar5 = *(uint *)(param_4 + 8);
  *(uint *)(param_4 + 8) = uVar5 + 1;
  *(uint *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + (uint)(0xfffffffe < uVar5);
  iVar4 = *(int *)(param_4 + 0x84);
  if (iVar4 == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ee2c);
    return 2;
  }
  uVar5 = (uint)*(byte *)(iVar4 + 0x4c) % 0x19;
  *(char *)(iVar4 + 0x4c) = (char)uVar5;
  if (uVar5 != 0x18) goto LAB_0c0223fa;
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    param_1 = -param_1;
  }
  if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    param_2 = -param_2;
  }
  if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    param_3 = -param_3;
  }
  param_3 = param_1 + param_2 + param_3;
  uVar2 = *(byte *)(iVar4 + 0x4d) & 7;
  cVar1 = (char)uVar2;
  *(char *)(iVar4 + 0x4d) = cVar1;
  if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    if (param_3 == -1e-06 || param_3 < -1e-06 != NAN(param_3)) goto LAB_0c0223ae;
LAB_0c0223f2:
    iVar6 = param_5;
    if (param_5 != 0) goto LAB_0c0223ce;
  }
  else {
    if ((int)((uint)(param_3 < 1e-06) << 0x1f) < 0) goto LAB_0c0223f2;
LAB_0c0223ae:
    fVar8 = param_3 - 9.806;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      if (fVar8 != -1e-06 && fVar8 < -1e-06 == NAN(fVar8)) goto LAB_0c0223f2;
    }
    else if ((int)((uint)(fVar8 < 1e-06) << 0x1f) < 0) goto LAB_0c0223f2;
LAB_0c0223ce:
    pfVar3 = (float *)(iVar4 + uVar2 * 4);
    *pfVar3 = param_3;
    pfVar3[8] = param_1;
    *(char *)(iVar4 + 0x4d) = cVar1 + '\x01';
    iVar6 = 1;
  }
  *(char *)(iVar4 + 0x54) = (char)iVar6;
LAB_0c0223fa:
  *(char *)(iVar4 + 0x4c) = (char)(uVar5 + 1) + (char)((uVar5 + 1) / 0x19) * -0x19;
  uVar5 = *(uint *)(param_4 + 8);
  iVar7 = *(int *)(param_4 + 0xc);
  iVar4 = 0x19;
  iVar6 = 0;
  func_0x0c029344(uVar5,iVar7,0x19,0,param_4,param_5);
  if ((iVar6 == 0 && iVar4 == 0) && (uVar5 != 0 || iVar7 != 0)) {
    func_0x0c021da0(param_4,extraout_r1,(int)((ulonglong)uVar5 * 1000),
                    iVar7 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20),0x2012c578);
  }
  return 0;
}


