//  @ 0xc05c254  (thumb)

undefined4 FUN_0c05c254(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r8;
  float fVar8;
  undefined8 uVar9;
  int iVar10;
  
  if ((param_1 == 0) || (unaff_r8 = *(int *)(param_1 + 0x24), iVar1 = param_1, unaff_r8 == 0)) {
    iVar1 = func_0x0c064b8a(0x2c5dd567,0x34e,0);
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x35);
  iVar10 = param_3;
  func_0x0c06b0e8(0,0x2c5dc1f1,*(undefined1 *)(unaff_r8 + 0x1e80),*(undefined1 *)(iVar1 + 0x34),
                  uVar4,param_3);
  if (*(char *)(unaff_r8 + 0x1e80) != '\0') {
    uVar3 = 1;
    *(undefined1 *)(unaff_r8 + 0x1e82) = 1;
    if (param_3 == 0) {
      uVar3 = 0x100;
    }
    *(undefined2 *)(param_1 + 0x36) = uVar3;
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  fVar8 = 1e+06 / (float)*(uint *)(param_1 + 0x28);
  uVar7 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  FUN_0c0589b0(*(int *)(param_1 + 0x2c) == 0);
  __unm();
  *(undefined4 *)(unaff_r8 + 0x1e6c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(unaff_r8 + 0x1e68) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(unaff_r8 + 0x1e74) =
       *(undefined4 *)((uint)*(byte *)(param_1 + 0x34) * 4 + 0x2c5dea94);
  __bxor(*(undefined4 *)((uint)*(byte *)(param_1 + 0x34) * 4 + 0x2c5dea94),uVar7);
  uVar5 = *(uint *)((uint)*(byte *)(param_1 + 0x34) * 4 + 0x2c5dea94);
  uVar6 = uVar5;
  if (uVar5 < 9) {
    if (uVar5 != 0) {
      uVar6 = uVar5 - 1;
      switch(uVar5) {
      case 1:
      case 4:
      case 8:
        goto LAB_0c05c344;
      case 2:
LAB_0c05c3c2:
        uVar3 = (undefined2)(*(uint *)(param_1 + 0x2c) / *(uint *)(param_1 + 0x28) << 1);
        goto LAB_0c05c34e;
      }
    }
  }
  else {
    if (uVar5 == 0x40) {
LAB_0c05c344:
      uVar3 = (undefined2)(*(uint *)(param_1 + 0x2c) / *(uint *)(param_1 + 0x28));
      goto LAB_0c05c34e;
    }
    if (uVar5 == 0x1000) goto LAB_0c05c3c2;
  }
  func_0x0c06b0e8(3,0x2c5de16e,0x2c5de488,uVar6,uVar4,iVar10);
  uVar3 = 0;
LAB_0c05c34e:
  uVar9 = CONCAT44(iVar10,uVar4);
  *(undefined2 *)(unaff_r8 + 0x1e78) = uVar3;
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar9 = func_0x0c043d90();
    *(undefined8 *)(unaff_r8 + 0x158) = uVar9;
    func_0x0c06b0e8(1,0x2c5de3f4,*(undefined2 *)(unaff_r8 + 0x1e78));
    func_0x0c478acc(*(undefined2 *)(unaff_r8 + 0x1e78));
  }
  if (*(short *)(unaff_r8 + 0x1e78) == 0) {
    FUN_0c05ac5c(*(undefined4 *)(unaff_r8 + 0x1e74));
    *(undefined1 *)(param_1 + 0x35) = 1;
    *(char *)(unaff_r8 + 0x1e80) = *(char *)(unaff_r8 + 0x1e80) + '\x01';
    func_0x0c0426ac(0,unaff_r8 + 0x180,&UNK_0c0dc429,unaff_r8,*(uint *)(unaff_r8 + 0x1e6c) / 100,0);
  }
  else {
    piVar2 = *(int **)(*(int *)(unaff_r8 + 0x1a0) + 0x18);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(unaff_r8 + 0x1a0) + 4),2,6,uVar9);
    FUN_0c05ac5c(*(undefined4 *)(unaff_r8 + 0x1e74));
    *(undefined1 *)(param_1 + 0x35) = 1;
    *(char *)(unaff_r8 + 0x1e80) = *(char *)(unaff_r8 + 0x1e80) + '\x01';
  }
  func_0x0c06b0e8(1,0x2c5de427,*(undefined1 *)(param_1 + 0x34),uVar7,
                  *(undefined2 *)(unaff_r8 + 0x1e78));
  return 0;
}


