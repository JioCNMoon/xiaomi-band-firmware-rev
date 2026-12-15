// FUN_0c88e9f8 @ 0xc88e9f8  (thumb)

void FUN_0c88e9f8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  int *piVar13;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  uVar9 = unaff_r7[3];
  uVar10 = unaff_r7[4];
  uVar11 = unaff_r7[5];
  uVar12 = unaff_r7[6];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r11;
  unaff_r7[5] = unaff_r10;
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar12;
  unaff_r7[1] = uVar11;
  *unaff_r7 = uVar10;
  unaff_r7[-1] = uVar9;
  iVar1 = func_0x0c596de8();
  iVar2 = func_0x0c596fa0(param_1);
  uVar3 = func_0x0c596100(param_1,0,0x27);
  unaff_r7[-0x31] = uVar3;
  uVar9 = func_0x0c596218();
  func_0x0c5972e0(param_1,unaff_r7 + -0x90);
  iVar4 = func_0x0c596100(param_1,0,0xc);
  uVar7 = *(uint *)(param_1 + 0x50);
  uVar6 = *(uint *)(param_1 + 0x34);
  unaff_r7[-0x31] = iVar4;
  if ((uVar6 < uVar7) && (uVar6 < *(uint *)(param_1 + 0x38))) {
    iVar8 = uVar7 - uVar6;
    uVar6 = *(uint *)(param_1 + 0x38) - uVar6;
    if (*(char *)(param_1 + 0x45) == '\0') {
      uVar6 = (uint)(iVar1 * iVar8) / uVar6;
      if ((uVar3 & 0xff) == 1) {
        iVar5 = unaff_r7[-0x8e];
        unaff_r7[-0x8c] = iVar5 - uVar6;
        unaff_r7[-0x8b] = unaff_r7[-0x8f];
      }
      else {
        unaff_r7[-0x8c] = unaff_r7[-0x90];
        unaff_r7[-0x8b] = unaff_r7[-0x8f];
        iVar5 = unaff_r7[-0x90] + uVar6;
      }
    }
    else {
      unaff_r7[-0x8c] = unaff_r7[-0x90];
      iVar5 = unaff_r7[-0x8e];
      unaff_r7[-0x8b] = unaff_r7[-0x8d] - (uint)(iVar8 * iVar2) / uVar6;
    }
    piVar13 = unaff_r7 + -0x8c;
    unaff_r7[-0x8a] = iVar5;
    unaff_r7[-0x89] = unaff_r7[-0x8d];
    func_0x0c597368(unaff_r7 + -0x60);
    unaff_r7[-0x5c] = uVar9;
    func_0x0c596640(param_1,0x20000,unaff_r7 + -0x60);
    iVar8 = unaff_r7[-0x8a] - *piVar13;
    if ((int)(unaff_r7[-0x89] - unaff_r7[-0x8b]) <= iVar8) {
      iVar8 = unaff_r7[-0x89] - unaff_r7[-0x8b];
    }
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    iVar2 = iVar8 + 1 >> 1;
    if ((int)unaff_r7[-0x59] <= iVar2) {
      iVar2 = unaff_r7[-0x59];
    }
    iVar8 = iVar1 >> 1;
    if (iVar4 <= iVar1 >> 1) {
      iVar8 = iVar4;
    }
    if ((iVar2 < iVar8) && (iVar1 = func_0x0c596d08(piVar13,unaff_r7 + -0x90,iVar8), iVar1 == 0)) {
      unaff_r7[-0x59] = 0;
      *(undefined1 *)(unaff_r7 + -0x3b) = 0;
      *(undefined1 *)(unaff_r7 + -0x37) = 0;
      *(undefined1 *)(unaff_r7 + -0x32) = 0;
      uVar10 = func_0x0c596e10(uVar9,0x10,piVar13);
      func_0x0c595d90(uVar10,unaff_r7 + -0x60,piVar13);
      func_0x0c595d20(unaff_r7 + -0x88);
      unaff_r7[-0x7d] = iVar8;
      unaff_r7[-0x81] = unaff_r7[-0x90];
      unaff_r7[-0x80] = unaff_r7[-0x8f];
      unaff_r7[-0x7f] = unaff_r7[-0x8e];
      unaff_r7[-0x7e] = unaff_r7[-0x8d];
      func_0x0c595f50(uVar10,unaff_r7 + -0x88);
      func_0x0c595bc0(unaff_r7 + -0x7c);
      unaff_r7[-0x75] = uVar10;
      func_0x0c595b78(uVar9,unaff_r7 + -0x7c,piVar13);
      iVar1 = func_0x0c596100(param_1,0x20000,0x30);
      unaff_r7[-0x31] = iVar1;
      if (iVar1 < 1) {
        iVar1 = func_0x0c596100(param_1,0x20000,0x38);
        unaff_r7[-0x31] = iVar1;
        if (iVar1 < 1) {
          iVar1 = func_0x0c596100(param_1,0x20000,0x3c);
          unaff_r7[-0x31] = iVar1;
          if (iVar1 < 1) {
            return;
          }
        }
      }
      func_0x0c597368(unaff_r7 + -0x31);
      unaff_r7[-0x2d] = uVar9;
      func_0x0c596640(param_1,0x20000,unaff_r7 + -0x31);
      *(undefined1 *)(unaff_r7 + -0x29) = 0;
      *(undefined1 *)((int)unaff_r7 + -0x41) = 0;
      func_0x0c595d90(uVar9,unaff_r7 + -0x31,piVar13);
      return;
    }
    func_0x0c595d90(uVar9,unaff_r7 + -0x60,piVar13);
  }
  return;
}


