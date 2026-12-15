// FUN_0c7b1160 @ 0xc7b1160  (thumb)

void FUN_0c7b1160(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 auStack_38 [2];
  int iStack_30;
  undefined1 *puStack_2c;
  
  puStack_2c = (undefined1 *)auStack_38;
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596478();
  if (iVar1 == 0) {
    auStack_38[0] = 0x2cde4a50;
    FUN_0ca4ef40(4,0,0x2cc9b198,0x2cc93848);
    return;
  }
  iVar7 = 0;
  uVar5 = iVar1 * 4 + 7U & 0xfffffff8;
  uVar8 = 0;
  do {
    while (iVar2 = func_0x0c597210(param_1,iVar7), iVar2 == 0) {
LAB_0c7b11c4:
      iVar7 = iVar7 + 1;
      if (iVar1 == iVar7) goto LAB_0c7b11f2;
    }
    iVar3 = func_0x0c596168(iVar2,0x2cde5838);
    if (iVar3 != 0) {
      func_0x0c596248(iVar2,0xa0,0xaa);
      func_0x0c5964b8(iVar2,0x20000);
      FUN_0c7ae51c(iVar2);
      iVar3 = func_0x0c596490(iVar2,1);
      if (iVar3 == 0) {
        *(int *)((int)&iStack_30 + (uVar8 * 4 - uVar5)) = iVar2;
        uVar8 = uVar8 + 1;
      }
      goto LAB_0c7b11c4;
    }
    iVar7 = iVar7 + 1;
    func_0x0c596cf0(iVar2,0x20000);
  } while (iVar1 != iVar7);
LAB_0c7b11f2:
  if ((int)uVar8 < 5) {
    func_0x0c5964b8();
    piVar4 = (int *)FUN_0c7b0cb0();
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      *(char *)(piVar4 + 0x11) = (char)uVar8;
    }
    if ((int)uVar8 < 1) {
      return;
    }
    if ((int)uVar8 < 3) {
      func_0x0c596128(param_1,1);
      func_0x0c595d68(param_1,0,2);
      func_0x0c5975c0(param_1,0);
      func_0x0c595bc8(param_1,0);
      func_0x0c597180(param_1,0);
      if (uVar8 != 1) {
        func_0x0c596568(param_1,0x28,0);
        func_0x0c596f00(param_1,0x30,0);
        return;
      }
      func_0x0c596568(param_1,0x91,0);
      func_0x0c596f00(param_1,0);
      return;
    }
  }
  else {
    func_0x0c596cf0(param_1,0x10);
    piVar4 = (int *)FUN_0c7b0cb0();
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      *(char *)(piVar4 + 0x11) = (char)uVar8;
    }
  }
  func_0x0c596128(param_1,4);
  func_0x0c595d68(param_1,5,2,0);
  func_0x0c596568(param_1,0x28,0);
  func_0x0c5975c0(param_1,4,0);
  func_0x0c595bc8(param_1,4,0);
  func_0x0c596f00(param_1,0x30,0);
  func_0x0c597180(param_1,0);
  if ((uVar8 & 1) != 0) {
    uVar6 = *(undefined4 *)((int)&iStack_30 + ((uVar8 - 1) * 4 - uVar5));
    func_0x0c596cf0(uVar6,0x20000);
    func_0x0c597290(uVar6,2,0,((int)(uVar8 - 1) >> 1) * 0xda);
  }
  return;
}


