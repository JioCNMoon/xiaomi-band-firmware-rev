//  @ 0xc4b8c84  (thumb)

void FUN_0c4b8c84(int *param_1,float *param_2,float *param_3,char *param_4,int param_5,int *param_6,
                 int *param_7,undefined4 *param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  undefined8 uVar12;
  
  iVar5 = *param_1;
  iVar9 = param_1[7];
  pfVar4 = param_3;
  iVar7 = param_5;
  pfVar10 = param_2;
  for (iVar8 = 0; iVar8 != iVar5; iVar8 = iVar8 + 1) {
    iVar3 = iVar8 * 0x44 + *param_7;
    *(float *)(iVar3 + 0x18) = *pfVar4;
    *(char *)(iVar3 + 0x1c) = param_4[iVar8];
    uVar1 = *(undefined1 *)(iVar7 + 0x2a);
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x1d) = uVar1;
    if (iVar9 == 1) {
      iVar6 = iVar8 * 0x28 + *param_6;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar6 + 0x10);
    }
    else {
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
    }
    *(undefined1 *)(iVar3 + 0x2c) = *(undefined1 *)(iVar7 + 0x29);
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar7 + 0x1c);
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar7 + 0x20);
    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar7 + 0xc);
    *(float *)(iVar3 + 0x40) = *pfVar10;
    pfVar4 = pfVar4 + 1;
    iVar7 = iVar7 + 0x2c;
    pfVar10 = pfVar10 + 1;
  }
  uVar12 = func_0x0c486028(*param_3 * 10000.0);
  func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  uVar2 = func_0x0c486638();
  *param_8 = uVar2;
  param_8[1] = (int)*param_4;
  param_8[2] = (uint)*(byte *)(param_5 + 0x2a);
  param_8[3] = 0;
  if (iVar9 == 1) {
    iVar7 = *param_6;
    uVar12 = func_0x0c486028(*(undefined4 *)(iVar7 + 0xc));
    func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486638();
    fVar11 = *(float *)(iVar7 + 0x10);
    param_8[4] = uVar2;
    uVar12 = func_0x0c486028(fVar11 * 100.0);
    func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486638();
    param_8[5] = uVar2;
  }
  else {
    param_8[4] = 0;
    param_8[5] = 0;
  }
  fVar11 = *(float *)(param_5 + 0x1c);
  param_8[6] = (uint)*(byte *)(param_5 + 0x29);
  uVar12 = func_0x0c486028(fVar11 * 100000.0);
  func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  uVar2 = func_0x0c486638();
  fVar11 = *(float *)(param_5 + 8);
  param_8[7] = uVar2;
  uVar12 = func_0x0c486028(fVar11 * 100000.0);
  func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  uVar2 = func_0x0c486638();
  fVar11 = *param_2;
  param_8[9] = 0;
  param_8[10] = 0;
  param_8[8] = uVar2;
  uVar12 = func_0x0c486028(fVar11 * 10000.0);
  func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  uVar2 = func_0x0c486638();
  param_8[0xb] = uVar2;
  param_8[0xc] = 1;
  return;
}


