//  @ 0xc3d3f38  (thumb)

undefined4 FUN_0c3d3f38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  int unaff_r9;
  uint uVar6;
  
  *(int *)(unaff_r4 + 0x60) = param_1;
  if (param_1 == 1) {
    iVar1 = func_0x0c07110c(1,0x14);
    *(int *)(unaff_r4 + 100) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x2c6c4456;
LAB_0c3d3ed0:
      func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c754321);
      return 0xffffffff;
    }
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 100);
    iVar1 = func_0x0c0710bc(iVar3,param_1 * 0x14);
    *(int *)(unaff_r4 + 100) = iVar1;
    if (iVar1 == 0) {
      if (iVar3 != 0) {
        func_0x0c070790(iVar3);
      }
      uVar2 = 0x2c7520ba;
      goto LAB_0c3d3ed0;
    }
  }
  iVar3 = *(int *)(unaff_r4 + 100);
  iVar4 = *(int *)(unaff_r4 + 0x60) * 0x14 + -0x14;
  uVar2 = *unaff_r6;
  iVar1 = *(int *)(unaff_r5 + 0x10);
  iVar5 = iVar3 + iVar4;
  if (*(char *)(unaff_r5 + 8) == '\x04') {
    uVar6 = *(uint *)(iVar1 + unaff_r9 * 4);
    iVar1 = 0;
    *(undefined1 *)(iVar3 + iVar4) = 0;
  }
  else {
    uVar6 = (uint)*(ushort *)(unaff_r5 + 0xc);
    *(undefined1 *)(iVar3 + iVar4) = 1;
  }
  *(undefined4 *)(iVar5 + 8) = uVar2;
  *(undefined4 *)(iVar5 + 0xc) = unaff_r8;
  *(uint *)(iVar5 + 0x10) = uVar6;
  *(int *)(iVar5 + 4) = iVar1;
  uVar6 = *(uint *)(unaff_r5 + 0x14);
  if (uVar6 != 0) {
    if ((*(uint *)(unaff_r4 + 4) != 0) && (uVar6 != *(uint *)(unaff_r4 + 4))) {
      func_0x0c06b0e8(3,0x2c7520e5,0x2c69dc67,0x2c754321);
      uVar6 = *(uint *)(unaff_r5 + 0x14);
      if (*(uint *)(unaff_r4 + 4) <= uVar6) {
        return 0;
      }
    }
    *(uint *)(unaff_r4 + 4) = uVar6;
  }
  return 0;
}


