// align_to @ 0xc3c1658  (thumb)

void align_to(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short unaff_r4;
  int iVar13;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  param_3 = (param_4 + 1) - param_3;
  iVar9 = (int)(short)param_3 - (param_3 * 0x10000 >> 0x1f) >> 1;
  iVar10 = (*(ushort *)(unaff_r6 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r6 + 0x16);
  iVar11 = (int)(short)iVar10 - (iVar10 * 0x10000 >> 0x1f) >> 1;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r6 + 0x38);
  iVar10 = *(int *)(unaff_r7 + 0x20) >> 1;
  iVar12 = (int)(short)(unaff_r4 + (short)iVar10);
  while (*(int *)(unaff_r7 + 0x2c) != 0) {
    iVar13 = **(int **)(unaff_r7 + 0x2c);
    iVar1 = (int)*(short *)(iVar13 + 0x2c) >> 1;
    uVar15 = (undefined4)unaff_d9;
    uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    if (*(short *)(unaff_r6 + 0x30) < 0) {
      uVar14 = FUN_0c3bc0b0(iVar12);
      uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar17 = func_0x0c4860d8((int)uVar14,uVar6,0,0x3fe00000);
      uVar16 = func_0x0c485d68(uVar15,uVar5,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar18 = func_0x0c486004(iVar12);
      uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar17 = func_0x0c4860d8((int)uVar16,uVar8,0x54442d11,0x400921fb);
      uVar3 = func_0x0c48632c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40668000);
      uVar17 = func_0x0c4897b8(uVar3);
      uVar17 = func_0x0c4860d8((int)uVar18,uVar7,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar19 = func_0x0c486004(iVar9);
      uVar17 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar19,
                               (int)((ulonglong)uVar19 >> 0x20));
      uVar19 = func_0x0c486004(iVar1);
      func_0x0c485d68((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar19,
                      (int)((ulonglong)uVar19 >> 0x20));
      sVar2 = func_0x0c486638();
      *(int *)(unaff_r7 + 0x20) = (int)sVar2;
      uVar17 = func_0x0c48f4c8(uVar3);
      uVar17 = func_0x0c4860d8((int)uVar18,uVar7,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar18 = func_0x0c486004(iVar11);
      uVar17 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                               (int)((ulonglong)uVar18 >> 0x20));
      uVar18 = func_0x0c486004(iVar10);
      func_0x0c485d68((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                      (int)((ulonglong)uVar18 >> 0x20));
      sVar2 = func_0x0c486638();
      uVar17 = func_0x0c485d6c((int)uVar16,uVar8,0,0x4070e000);
      while (uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20), uVar3 = (undefined4)uVar17,
            iVar4 = func_0x0c4865f8(uVar3,uVar8,0,0x40768000), iVar4 != 0) {
        uVar17 = func_0x0c485d68(uVar3,uVar8,0,0x40768000);
      }
      uRam200a1cc5 = 0;
      func_0x0c1b90c2(iVar13,*(undefined4 *)(unaff_r7 + 0x20));
      uRam200a1cc5 = 1;
      func_0x0c1b90fe(iVar13,(int)sVar2);
      func_0x0c1e067c(iVar13,iVar1,iVar10);
      func_0x0c4860d8(uVar3,uVar8,0,0x40240000);
      sVar2 = func_0x0c486638();
      func_0x0c1dee00(iVar13,(int)sVar2);
      func_0x0c485d68(uVar15,uVar5,(int)uVar14,uVar6);
      unaff_d9 = func_0x0c485d68();
    }
    else {
      uVar16 = FUN_0c3bc0b0(iVar12);
      uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar17 = func_0x0c4860d8((int)uVar16,uVar6,0,0x3fe00000);
      uVar18 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar15,uVar5);
      uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar19 = func_0x0c486004(iVar12);
      uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar17 = func_0x0c4860d8((int)uVar18,uVar8,0x54442d11,0x400921fb);
      uVar3 = func_0x0c48632c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40668000);
      uVar17 = func_0x0c4897b8(uVar3);
      uVar14 = func_0x0c48f4c8(uVar3);
      uRam200a1cc5 = 0;
      *(undefined8 *)(unaff_r7 + 0x20) = uVar14;
      uVar17 = func_0x0c4860d8((int)uVar19,uVar7,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar14 = func_0x0c486004(iVar9);
      uVar17 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                               (int)((ulonglong)uVar14 >> 0x20));
      uVar14 = func_0x0c486004(iVar1);
      func_0x0c485d68((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
      sVar2 = func_0x0c486638();
      func_0x0c1b90c2(iVar13,(int)sVar2);
      uRam200a1cc5 = 1;
      uVar17 = func_0x0c4860d8((int)uVar19,uVar7,*(undefined4 *)(unaff_r7 + 0x20),
                               *(undefined4 *)(unaff_r7 + 0x24));
      uVar14 = func_0x0c486004(iVar11);
      uVar17 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                               (int)((ulonglong)uVar14 >> 0x20));
      uVar14 = func_0x0c486004(iVar10);
      func_0x0c485d68((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
      sVar2 = func_0x0c486638();
      func_0x0c1b90fe(iVar13,(int)sVar2);
      func_0x0c1e067c(iVar13,iVar1,iVar10);
      uVar17 = func_0x0c485d6c((int)uVar18,uVar8,0,0x40568000);
      func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40240000);
      sVar2 = func_0x0c486638();
      func_0x0c1dee00(iVar13,(int)sVar2);
      func_0x0c485d6c(uVar15,uVar5,(int)uVar16,uVar6);
      unaff_d9 = func_0x0c485d6c();
    }
    *(undefined4 *)(unaff_r7 + 0x2c) =
         *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + *(int *)(unaff_r6 + 0x34) + 4);
  }
  func_0x0c1c2840();
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    func_0x0c1bba44(*(int *)(unaff_r6 + 0x24),1);
  }
  if (unaff_r10 != 0) {
    func_0x0c1c2784();
  }
  return;
}


