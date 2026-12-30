// FUN_0c024a78 @ 0xc024a78  (thumb)

int FUN_0c024a78(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  int aiStack_2c [2];
  
  if (param_1 == 0) {
    param_1 = 10;
  }
  aiStack_2c[0] = 0;
  uVar2 = FUN_0c029190();
  uVar3 = FUN_0c029190();
  uVar7 = ((uVar2 >> 2) * param_1) / 1000;
  uVar4 = FUN_0c028ce8();
  if (param_2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = aiStack_2c;
  }
  uVar5 = FUN_0c04d9fc((param_1 * (uVar3 >> 2)) / 1000,piVar6);
  FUN_0c028cf6(uVar4);
  fVar8 = ((float)uVar3 / (float)uVar5) * (float)(longlong)(int)uVar7;
  iVar9 = (uint)(0.0 < fVar8) * (int)fVar8;
  if (param_2 == 0) {
    iVar9 = ((iVar9 + 500000U) / 1000000) * 1000000;
  }
  else if (aiStack_2c[0] != 0) {
    lVar1 = (ulonglong)(uint)(aiStack_2c[0] * 100) * (ulonglong)(uVar2 >> 2);
    iVar9 = func_0x0c029344((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar9,0);
    fVar8 = ((float)uVar3 / (float)(uVar5 * 100 - iVar9)) * (float)(longlong)(int)(uVar7 * 100);
    iVar9 = (uint)(0.0 < fVar8) * (int)fVar8;
  }
  return iVar9;
}


