// FUN_0c7da444 @ 0xc7da444  (thumb)

void FUN_0c7da444(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_38;
  
  FUN_0ca4ef40(6,0,0x2cca2d50,0x2cc946f0,0x2cde7000);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c0c8,0x2cc946f0,0x2cde7000);
    return;
  }
  if (((iRam201121dc == 0) || (puRam201121d8 == (undefined4 *)0x0)) ||
     (piVar3 = (int *)func_0x0c595db0(*puRam201121d8), piVar3 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca2d78,0x2cc946f0,0x2cde7000);
  }
  else if ((char)piVar3[1] != '\0') {
    iVar11 = 0x14;
    uVar8 = 0;
    do {
      iVar7 = uVar8 * 0x4c;
      iVar12 = *piVar3;
      iVar10 = iVar12 + iVar7;
      uVar2 = *(ushort *)(iVar10 + 8);
      iVar9 = (int)(short)uVar2;
      if (9 < uVar2) {
        iVar9 = 9;
        iStack_38 = 9;
      }
      uVar1 = *(undefined2 *)(iVar12 + iVar7);
      if (uVar2 < 10) {
        iStack_38 = iVar9;
      }
      uVar6 = *(undefined4 *)(iVar10 + 4);
      iVar4 = func_0x0c595bb0(param_1);
      if (iVar4 != 0) {
        func_0x0c596248(iVar4,0x128,0x1b);
        func_0x0c596f60(iVar4,0);
        func_0x0c597288(iVar4,0);
        func_0x0c5975c0(iVar4,0);
        func_0x0c595bc8(iVar4,0);
        func_0x0c596568(iVar4,0);
        func_0x0c595d88(iVar4,0);
        func_0x0c5964b8(iVar4,0x10);
        func_0x0c597290(iVar4,1,0x10,iVar11);
        uVar5 = FUN_0c7da370(iVar4,iVar9,8,0);
        func_0x0c597290(uVar5,1,0,10);
        iVar9 = FUN_0c89a438(iVar4);
        if (iVar9 != 0) {
          FUN_0c89a454(iVar9,0x2cc9ab2c);
          FUN_0c89ab14(iVar9,uVar6);
          func_0x0c596248(iVar9,0x5a,0x200007d1);
          uVar6 = FUN_0c909348(0x20119f2c);
          func_0x0c595d58(iVar9,uVar6,0);
          func_0x0c5966a0(iVar9,0x999999,0);
          func_0x0c597290(iVar9,1,0x10,3);
          iVar9 = func_0x0c597170(iVar4);
          if (iVar9 != 0) {
            if (*(char *)(iVar10 + 10) == '\0') {
              func_0x0c5973b8(iVar9,0x2cca2d98,uVar1);
            }
            else {
              func_0x0c595c20(iVar9,iVar10 + 10);
            }
            FUN_0c909364(iVar9,0x20119f2c,0xff,0);
            func_0x0c5966a0(iVar9,0xe5e5e5,0);
            func_0x0c596288(iVar9,0x98,0);
            func_0x0c596ca0(iVar9,3);
            func_0x0c597290(iVar9,3,0);
          }
        }
      }
      FUN_0ca4ef40(6,0,0x2cca2da4,0x2cc946f0,0x2cde7000,uVar8,*(undefined2 *)(iVar12 + iVar7),
                   *(undefined4 *)(iVar10 + 4),iStack_38);
      uVar8 = uVar8 + 1;
      iVar11 = iVar11 + 0x2b;
    } while ((uVar8 & 0xff) < (uint)*(byte *)(piVar3 + 1));
  }
  return;
}


