// __mul @ 0xc0580a8  (thumb)

undefined4 __mul(int *param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar11;
  float fVar10;
  
  if ((param_1 == (int *)0x0) || (puVar1 = param_3, param_3 == (uint *)0x0)) {
    puVar1 = (uint *)0x0;
    func_0x0c064b8a(0x2c5dd105,0xfed);
  }
  fVar7 = 1e+06 / (float)*puVar1;
  uVar11 = func_0x0c486028(fVar7);
  func_0x0c06b0e8(4,0x2c5dd42a,*param_1);
  if (*param_1 == 1) {
    iVar2 = 0x2c5de6bc;
    iVar3 = 0;
    uVar8 = (ulonglong)(uint)fVar7;
    do {
      uVar9 = uVar8;
      fVar7 = (float)uVar9;
      fVar10 = *(float *)(iVar2 + 4);
      uVar8 = CONCAT44(fVar10,fVar7);
      if ((((int)((uint)(fVar7 < fVar10 + 0.1) << 0x1f) < 0) &&
          (fVar5 = fVar10 - 0.1, fVar7 != fVar5 && fVar7 < fVar5 == (NAN(fVar7) || NAN(fVar5)))) ||
         ((int)((uint)(fVar7 < fVar10) << 0x1f) < 0)) goto LAB_0c058136;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar3 != 8);
    uVar8 = uVar9 << 0x20;
    iVar3 = 7;
LAB_0c058136:
    __sub(param_1,*(undefined1 *)(iVar3 * 8 + 0x2c5de6bc));
    fVar7 = 1e+06 / (float)(uVar8 >> 0x20);
    uVar6 = (uint)(0.0 < fVar7) * (int)fVar7;
    *param_3 = uVar6;
    param_1[0x12] = uVar6;
    piVar4 = param_1;
  }
  else {
    if (*param_1 != 3) {
      return 0xffffffea;
    }
    iVar2 = 0x2c5de684;
    iVar3 = 0;
    piVar4 = param_1 + -0x1a;
    uVar8 = (ulonglong)(uint)fVar7;
    do {
      uVar9 = uVar8;
      fVar7 = (float)uVar9;
      fVar10 = *(float *)(iVar2 + 4);
      uVar8 = CONCAT44(fVar10,fVar7);
      if ((((int)((uint)(fVar7 < fVar10 + 0.1) << 0x1f) < 0) &&
          (fVar5 = fVar10 - 0.1, fVar7 != fVar5 && fVar7 < fVar5 == (NAN(fVar7) || NAN(fVar5)))) ||
         ((int)((uint)(fVar7 < fVar10) << 0x1f) < 0)) goto LAB_0c0581ae;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar3 != 7);
    uVar8 = uVar9 << 0x20;
    iVar3 = 6;
LAB_0c0581ae:
    FUN_0c058064(piVar4,*(undefined1 *)(iVar3 * 8 + 0x2c5de684),iVar2,iVar3,uVar11);
    fVar7 = 1e+06 / (float)(uVar8 >> 0x20);
    uVar6 = (uint)(0.0 < fVar7) * (int)fVar7;
    *param_3 = uVar6;
    param_1[0x12] = uVar6;
  }
  FUN_0c057f98(piVar4);
  return 0;
}


