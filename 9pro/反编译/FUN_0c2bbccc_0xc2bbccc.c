//  @ 0xc2bbccc  (thumb)

void FUN_0c2bbccc(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int *unaff_r6;
  uint uVar6;
  int *unaff_r7;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  *(undefined2 *)(param_1 + 0xc) = param_3;
  func_0x0c3be500(param_4);
  func_0x0c3be588(*unaff_r6,0x3000);
  iVar5 = *unaff_r6;
  unaff_r7[9] = unaff_r5;
  iVar1 = func_0x0c0e5cd8(unaff_r7 + 9);
  unaff_r7[5] = iVar1;
  if ((iVar1 < 1) || (unaff_r7[9] == 0)) {
    func_0x0c459558(iVar5,1,2);
    func_0x0c06b0e8(3,0x2c6d6e36,0x2c6d6e2d,0x2c6d6ff9);
  }
  else {
    unaff_r7[7] = *(int *)(iVar5 + 0x10);
    func_0x0c42959c(iVar5);
    iVar1 = unaff_r7[7];
    *(undefined2 *)(iVar1 + 0xc) = 1;
    unaff_r7[6] = iVar1;
    func_0x0c3be500(iVar5);
    iVar2 = unaff_r7[6];
    unaff_r7[7] = 0xff;
    iVar1 = unaff_r5;
    iVar7 = unaff_r5;
    do {
      iVar8 = 0;
      unaff_r7[3] = iVar7 << 2;
      iVar3 = (int)(short)iVar7;
      do {
        unaff_r7[6] = iVar8 << 5;
        uVar6 = 0;
        unaff_r7[4] = (uint)*(ushort *)(unaff_r7 + 6);
        unaff_r7[2] = unaff_r7[3] + iVar8 + 10;
        do {
          if ((*(uint *)(unaff_r7[9] + unaff_r7[2] * 4) & 1 << (uVar6 & 0xff)) != 0) {
            iVar9 = uVar6 + unaff_r7[6];
            *unaff_r7 = iVar3;
            unaff_r7[1] = iVar2;
            func_0x0c3c3d90(iVar5,iVar2,iVar3,(int)(short)((short)unaff_r7[4] + (short)uVar6));
            iVar3 = *unaff_r7;
            iVar2 = unaff_r7[1];
            unaff_r5 = unaff_r5 + 1;
            iVar4 = unaff_r7[7];
            if (iVar9 <= unaff_r7[7]) {
              iVar4 = iVar9;
            }
            if (iVar1 < iVar9) {
              iVar1 = iVar9;
            }
            unaff_r7[7] = iVar4;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 0x20);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x30);
    bVar10 = unaff_r5 == 1;
    uRam200cf6c4 = (uint)*(byte *)(unaff_r7[9] + 0x10);
    uVar6 = uRam200cf6c4;
    if (bVar10) {
      uVar6 = iVar1 - 0x1e;
    }
    if (!bVar10) {
      uVar6 = (uint)(short)unaff_r7[7];
    }
    if (bVar10) {
      uVar6 = (uint)(short)uVar6;
    }
    func_0x0c3be5f2(iVar5,0,uVar6,(int)(short)iVar1);
    func_0x0c3be500(iVar5);
    func_0x0c07bbb2(unaff_r7[9]);
    func_0x0c06b0e8(6,0x2c6d6e6d,0x2c6d6e2d,0x2c6d6ff9);
  }
  func_0x0c07bbb2(unaff_r7[8]);
  return;
}


