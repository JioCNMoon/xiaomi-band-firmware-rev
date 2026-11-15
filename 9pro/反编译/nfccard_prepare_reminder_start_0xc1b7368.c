// nfccard_prepare_reminder_start @ 0xc1b7368  (thumb)

void nfccard_prepare_reminder_start(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  undefined2 uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  
  if (param_2 != 0x2c5eba9c) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c67bebb,0x2c67b1e8);
    return;
  }
  fVar8 = (float)param_4[4];
  fVar10 = (float)param_4[2];
  uVar12 = func_0x0c486a24(*param_4,param_4[1],1000,0);
  fVar9 = ABS(fVar10);
  fVar11 = (float)param_4[3];
  if (((fVar9 != 200.0 && fVar9 < 200.0 == NAN(fVar9)) ||
      (fVar9 = ABS(fVar11), fVar9 != 200.0 && fVar9 < 200.0 == NAN(fVar9))) ||
     (fVar9 = ABS(fVar8), fVar9 != 200.0 && fVar9 < 200.0 == NAN(fVar9))) {
    func_0x0c486028(fVar8);
    func_0x0c486028(fVar11);
    func_0x0c486028(fVar10);
    func_0x0c06b0e8(3,0x2c677dd6,0x2c67b1e8);
    return;
  }
  func_0x0c4196e0(fVar10,fVar11,&uStack_64,*(undefined4 *)(iVar5 + 4),(int)uVar12,
                  (int)((ulonglong)uVar12 >> 0x20));
  uVar2 = uStack_54;
  iVar18 = iStack_58;
  iVar5 = iStack_5c;
  uVar17 = uStack_60;
  if (0xffff < uStack_54) {
    func_0x0c06b0e8(4,0x2c67bec9,0x2c67b1e8,0xffff);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  uVar6 = uStack_64 & 0xff;
  if (((*(byte *)(iVar1 + 0xc) == uVar6) && (*(uint *)(iVar1 + 0x10) == uStack_60)) &&
     ((*(int *)(iVar1 + 0x14) == iStack_5c &&
      ((*(int *)(iVar1 + 0x18) == iStack_58 && (uStack_54 == *(uint *)(iVar1 + 0x1c)))))))
  goto LAB_0c1b751e;
  uStack_50 = func_0x0c18c804();
  uStack_48 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 8);
  iStack_3c = iVar18;
  uStack_38 = uVar2;
  uStack_44 = uVar17;
  iStack_40 = iVar5;
  func_0x0c19a538();
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(iVar1 + 0x10);
  if (uVar2 < uVar17) {
    bVar7 = uVar2 <= uVar17;
    iVar3 = uVar17 - uVar2;
LAB_0c1b74a8:
    iVar4 = -(uint)!bVar7;
  }
  else {
    if (uVar17 < uVar2) {
      bVar7 = uVar17 <= uVar2;
      iVar3 = uVar2 - uVar17;
      goto LAB_0c1b74a8;
    }
    iVar4 = 0;
    iVar3 = iVar4;
  }
  fVar8 = (float)func_0x0c4866c8();
  fVar9 = (float)func_0x0c4868f8(iVar3,iVar4);
  fVar9 = (fVar9 * 60.0) / (fVar8 - *(float *)(iVar1 + 0x20));
  uStack_38 = (uint)(0.0 < fVar9) * (int)fVar9;
  *(uint *)(iVar1 + 0xc) = uStack_64;
  *(uint *)(iVar1 + 0x10) = uStack_60;
  *(int *)(iVar1 + 0x14) = iStack_5c;
  *(int *)(iVar1 + 0x18) = iStack_58;
  *(uint *)(iVar1 + 0x1c) = uStack_54;
  *(float *)(*(int *)(param_1 + 0x10) + 0x20) = fVar8;
  func_0x0c187aaa(0x2c6763e8,**(undefined4 **)(param_1 + 0x10),&uStack_50);
  func_0x0c06b0e8(7,0x2c67bed7,0x2c67b1e8,uVar17);
LAB_0c1b751e:
  uVar12 = func_0x0c18c7c4();
  uVar13 = func_0x0c486028(param_4[4]);
  uVar14 = func_0x0c486028(param_4[3]);
  uVar15 = func_0x0c486028(param_4[2]);
  uVar16 = func_0x0c486a24(*param_4,param_4[1],1000,0);
  func_0x0c19a874(param_1,0,0x2c67bef8,(int)((ulonglong)uVar12 >> 0x20),uVar12,uVar16,uVar15,uVar14,
                  uVar13,uVar6,uVar17,iVar5,iVar18);
  return;
}


