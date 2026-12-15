// FUN_0c782d10 @ 0xc782d10  (thumb)

undefined4 FUN_0c782d10(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  float fVar12;
  
  uVar2 = (**(code **)(*param_1 + 0x28))(10,0);
  if (uVar2 - 1 < 0x2712) {
    uVar10 = uVar2 & 0xffff;
  }
  else {
    uVar10 = 1;
    uVar2 = uVar10;
  }
  iVar3 = FUN_0c782590(uVar2);
  if (iVar3 == 0) {
    iVar4 = FUN_0c782b2c(1);
    uVar9 = 1;
    iVar3 = 0x2ccef414;
  }
  else {
    uVar9 = (uint)*(byte *)(iVar3 + 0xc);
    iVar4 = FUN_0c782b2c(uVar9);
    iVar3 = *(int *)(iVar3 + 4);
  }
  iVar5 = FUN_0c782750(uVar2);
  uVar6 = FUN_0c778568(uVar2);
  uVar11 = FUN_0c923368(uVar10);
  fVar12 = (float)((ulonglong)uVar11 >> 0x20);
  if (uVar6 != 0) {
    if ((int)(float)uVar11 < 10) {
      fVar12 = 0.0;
    }
    else {
      fVar12 = (float)uVar11 * 0.001;
    }
  }
  uVar1 = (undefined1)uVar6;
  if ((((param_1[0x46] == uVar2) && (param_1[0x49] == iVar3)) &&
      (*(byte *)(param_1 + 0x8a) == uVar6)) && ((float)param_1[0x8b] == fVar12)) {
    if (iVar5 == 0) {
      param_1[0x8b] = (int)fVar12;
      param_1[0x47] = uVar9;
      param_1[0x48] = iVar4;
      return 0;
    }
    iVar7 = func_0x0c597140(param_1 + 0x6a,iVar5);
    param_1[0x46] = uVar2;
    param_1[0x47] = uVar9;
    if (iVar7 == 0) {
      param_1[0x8b] = (int)fVar12;
      param_1[0x48] = iVar4;
      param_1[0x49] = iVar3;
      *(undefined1 *)(param_1 + 0x8a) = uVar1;
      uVar8 = 0;
      goto LAB_0c782db4;
    }
    param_1[0x8b] = (int)fVar12;
    param_1[0x48] = iVar4;
    param_1[0x49] = iVar3;
    *(undefined1 *)(param_1 + 0x8a) = uVar1;
  }
  else {
    param_1[0x8b] = (int)fVar12;
    param_1[0x47] = uVar9;
    param_1[0x48] = iVar4;
    param_1[0x46] = uVar2;
    param_1[0x49] = iVar3;
    *(undefined1 *)(param_1 + 0x8a) = uVar1;
    if (iVar5 == 0) {
      return 1;
    }
  }
  uVar8 = 1;
LAB_0c782db4:
  FUN_0ca4ecfc(param_1 + 0x6a,iVar5,0x80);
  return uVar8;
}


