// FUN_0c7b2db0 @ 0xc7b2db0  (thumb)

void FUN_0c7b2db0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 auStack_38 [2];
  int iStack_30;
  undefined1 *puStack_2c;
  
  piVar4 = (int *)FUN_0c7b0cb0();
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
    return;
  }
  if (*piVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  FUN_0c7b1ff4(piVar4[8],piVar4[9],piVar4[10]);
  iVar5 = func_0x0c596b58(param_1);
  puStack_2c = (undefined1 *)auStack_38;
  if (iVar5 == 0) {
    return;
  }
  iVar1 = func_0x0c596478();
  if (iVar1 == 0) {
    auStack_38[0] = 0x2cde4a50;
    FUN_0ca4ef40(4,0,0x2cc9b198,0x2cc93848);
    return;
  }
  iVar8 = 0;
  uVar6 = iVar1 * 4 + 7U & 0xfffffff8;
  uVar9 = 0;
  do {
    while (iVar2 = func_0x0c597210(iVar5,iVar8), iVar2 == 0) {
LAB_0c7b11c4:
      iVar8 = iVar8 + 1;
      if (iVar1 == iVar8) goto LAB_0c7b11f2;
    }
    iVar3 = func_0x0c596168(iVar2,0x2cde5838);
    if (iVar3 != 0) {
      func_0x0c596248(iVar2,0xa0,0xaa);
      func_0x0c5964b8(iVar2,0x20000);
      FUN_0c7ae51c(iVar2);
      iVar3 = func_0x0c596490(iVar2,1);
      if (iVar3 == 0) {
        *(int *)((int)&iStack_30 + (uVar9 * 4 - uVar6)) = iVar2;
        uVar9 = uVar9 + 1;
      }
      goto LAB_0c7b11c4;
    }
    iVar8 = iVar8 + 1;
    func_0x0c596cf0(iVar2,0x20000);
  } while (iVar1 != iVar8);
LAB_0c7b11f2:
  if ((int)uVar9 < 5) {
    func_0x0c5964b8();
    piVar4 = (int *)FUN_0c7b0cb0();
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      *(char *)(piVar4 + 0x11) = (char)uVar9;
    }
    if ((int)uVar9 < 1) {
      return;
    }
    if ((int)uVar9 < 3) {
      func_0x0c596128(iVar5,1);
      func_0x0c595d68(iVar5,0,2);
      func_0x0c5975c0(iVar5,0);
      func_0x0c595bc8(iVar5,0);
      func_0x0c597180(iVar5,0);
      if (uVar9 != 1) {
        func_0x0c596568(iVar5,0x28,0);
        func_0x0c596f00(iVar5,0x30,0);
        return;
      }
      func_0x0c596568(iVar5,0x91,0);
      func_0x0c596f00(iVar5,0);
      return;
    }
  }
  else {
    func_0x0c596cf0(iVar5,0x10);
    piVar4 = (int *)FUN_0c7b0cb0();
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      *(char *)(piVar4 + 0x11) = (char)uVar9;
    }
  }
  func_0x0c596128(iVar5,4);
  func_0x0c595d68(iVar5,5,2,0);
  func_0x0c596568(iVar5,0x28,0);
  func_0x0c5975c0(iVar5,4,0);
  func_0x0c595bc8(iVar5,4,0);
  func_0x0c596f00(iVar5,0x30,0);
  func_0x0c597180(iVar5,0);
  if ((uVar9 & 1) != 0) {
    uVar7 = *(undefined4 *)((int)&iStack_30 + ((uVar9 - 1) * 4 - uVar6));
    func_0x0c596cf0(uVar7,0x20000);
    func_0x0c597290(uVar7,2,0,((int)(uVar9 - 1) >> 1) * 0xda);
  }
  return;
}


