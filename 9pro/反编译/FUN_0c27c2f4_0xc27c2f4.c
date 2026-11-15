//  @ 0xc27c2f4  (thumb)

void FUN_0c27c2f4(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int iVar18;
  int iStack_30;
  
  uVar3 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar3,0x2c6bd9ed);
  func_0x0c1bafe2(uVar3,2,0,0x176);
  func_0x0c44f130(uVar3,0xff);
  func_0x0c44f140(uVar3,0xff333333);
  if ((*(int *)(param_2 + 0x20) == 0) && (*(int *)(param_2 + 0x18) == 0)) {
    func_0x0c06b0e8(4,0x2c6bdb11,0x2c6bf31a,0x2c6c0397,0,*(undefined4 *)(param_2 + 0x1c),
                    (int)*(short *)(param_2 + 0x32),(int)*(short *)(param_2 + 0x30));
  }
  else {
    uVar3 = func_0x0c1deba0(param_1);
    func_0x0c1e17d8(uVar3,0x2c6bd9ed);
    uVar4 = *(uint *)(param_2 + 0x2c);
    if (uVar4 == 0) {
      uVar4 = 0x333333;
    }
    func_0x0c44f130(uVar3,0xff);
    func_0x0c44f140(uVar3,uVar4 | 0xff000000);
    iVar12 = *(int *)(param_2 + 0x1c);
    iVar13 = *(int *)(param_2 + 0x20);
    uVar5 = (uint)(iVar13 < iVar12);
    iStack_30 = *(int *)(param_2 + 0x18);
    iVar11 = iVar12;
    iVar15 = iVar13;
    if (iVar13 < iVar12) {
      iStack_30 = -iStack_30;
      iVar11 = -iVar12;
      iVar15 = -iVar13;
    }
    uVar1 = *(ushort *)(param_2 + 0x4c);
    for (sVar2 = 0; (int)sVar2 < (int)(uint)uVar1; sVar2 = sVar2 + 1) {
      iVar6 = FUN_0c27c288((ushort *)(param_2 + 0x4c),(char)sVar2);
      if (iVar13 < iVar12) {
        iVar6 = -iVar6;
      }
      if (iVar15 < iVar6) {
        iVar15 = iVar6;
      }
      if (iVar6 <= iVar11) {
        iVar11 = iVar6;
      }
    }
    if (iVar11 == iVar15) {
      func_0x0c06b0e8(6,0x2c6bda1a,0x2c6bf31a,0x2c6c0397,*(undefined4 *)(param_2 + 0x20),
                      *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x18));
      if ((iVar11 != 0) || (iStack_30 == 0)) {
        func_0x0c1bba44(uVar3,1);
        return;
      }
      iVar12 = 0xef;
    }
    else {
      iVar13 = (int)(short)iVar15;
      iVar6 = (int)(short)iVar11;
      uVar16 = func_0x0c486004(iStack_30);
      uVar17 = func_0x0c486004(iVar13 - iVar6);
      uVar16 = func_0x0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                               (int)((ulonglong)uVar17 >> 0x20));
      uVar17 = func_0x0c486004(iVar15 - iVar11);
      func_0x0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                      (int)((ulonglong)uVar17 >> 0x20));
      sVar2 = func_0x0c486638();
      iVar7 = (int)sVar2;
      uVar16 = func_0x0c486004((iVar13 - iVar7) + param_3);
      uVar16 = func_0x0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40610000);
      uVar17 = func_0x0c486004((iVar13 - iVar6) + param_3 * 2);
      uVar16 = func_0x0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                               (int)((ulonglong)uVar17 >> 0x20));
      func_0x0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x406e0000);
      sVar2 = func_0x0c486638();
      iVar14 = (int)sVar2;
      iVar12 = iVar14;
      if (0x176 < iVar14) {
        func_0x0c06b0e8(4,0x2c6bda49,0x2c6bf31a,0x2c6c0397);
        func_0x0c1bba44(uVar3,1);
        iVar12 = 0x119;
      }
      uVar8 = *(undefined4 *)(param_2 + 0x20);
      uVar9 = *(undefined4 *)(param_2 + 0x1c);
      uVar10 = (uint)*(ushort *)(param_2 + 0x4c);
      iVar18 = iVar12;
      func_0x0c06b0e8(6,0x2c6bda6a,0x2c6bf31a,0x2c6c0397,*(undefined2 *)(param_2 + 0x68),uVar5,
                      uVar10,iStack_30,iVar11,iVar15,uVar9,uVar8,iVar7,iVar6,iVar13,iVar12,iVar14,
                      uVar4);
      if (iVar12 < 0xed) {
        func_0x0c06b0e8(4,0x2c6bdaf2,0x2c6bf31a,0x2c6c0397,iVar12,uVar5,uVar10,iStack_30,iVar11,
                        iVar15,uVar9,uVar8,iVar7,iVar6,iVar13,iVar18,iVar14,uVar4);
        func_0x0c1bba44(uVar3,1);
        iVar12 = 0xef;
      }
    }
    func_0x0c1bafe2(uVar3,2,0,iVar12);
  }
  return;
}


