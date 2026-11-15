//  @ 0xc26ff4e  (thumb)

void FUN_0c26ff4e(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  int unaff_r7;
  uint uVar9;
  
  uVar2 = FUN_0c26c780(*(uint *)(unaff_r5 + 2) & 0xff);
  *(undefined4 *)(unaff_r7 + 8) = uVar2;
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6b88ff,0x2c6bf31a,0x2c6b909e);
  }
  else {
    uVar2 = func_0x0c4747bc(0xff,0xff,0xff,0);
    uVar1 = func_0x0c2606ac(5);
    *(uint *)(unaff_r7 + 0xc) = uVar1 - 0x80;
    iVar5 = 0x2c6bf31a;
    func_0x0c06b0e8(6,0x2c6b8918,0x2c6bf31a,0x2c6b909e);
    for (uVar7 = 0;
        (uVar9 = uVar7 & 0xffff, uVar9 < *(uint *)(unaff_r5 + 6) &&
        (uVar9 < *(uint *)(unaff_r7 + 8))); uVar7 = uVar7 + 1) {
      *(uint *)(*(int *)(unaff_r5 + 10) + uVar9 * 0xc + 4) =
           (uint)*(ushort *)(uVar9 * 0x14 + param_1 + 0xe);
      iVar8 = FUN_0c26f464();
      iVar5 = *(int *)(unaff_r7 + 0xc);
      if ((iVar5 < (int)(uVar9 - 1)) && (iVar8 != 0)) {
        iVar5 = 0;
        func_0x0c1c303a(iVar8,uVar2);
      }
    }
    iVar8 = 0;
    do {
      if (iVar8 == 3) {
        iVar5 = 0x2c6b88ce;
      }
      if (iVar8 != 3) {
        iVar5 = *(int *)(iVar8 * 4 + 0x2c6b8b68);
      }
      *(int *)(unaff_r7 + 4) = (int)(short)((short)iVar8 * 0x4c + 0x99);
      *(int *)(unaff_r7 + 8) = iVar5;
      iVar3 = func_0x0c1bef90(0x2c6b9808);
      func_0x0c1be908();
      FUN_0c26f05c(iVar3,*(undefined4 *)(unaff_r7 + 8));
      FUN_0c268eec(iVar3,0x38);
      iVar5 = *(int *)(iVar3 + 0x28);
      uVar6 = *(undefined4 *)(unaff_r7 + 4);
      *(undefined2 *)(iVar3 + 0x36) = 0x38;
      if (iVar5 != 0) {
        if (*(short *)(iVar5 + 0x2c) < 1) {
          uVar4 = 0x100;
        }
        else {
          uVar4 = (undefined2)(0x3800 / (uint)(int)*(short *)(iVar5 + 0x2c));
        }
        *(undefined2 *)(iVar5 + 0x36) = uVar4;
      }
      *(undefined4 *)(unaff_r7 + 8) = uVar6;
      func_0x0c1bef78(iVar3,1);
      iVar5 = 0x16;
      func_0x0c1bafe2(iVar3,1,0x16,*(undefined4 *)(unaff_r7 + 8));
      if (*(int *)(unaff_r7 + 0xc) < iVar8) {
        iVar5 = 0xffff;
        func_0x0c1c2f3a(iVar3,0xff000000);
        uVar6 = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(unaff_r7 + 8) = uVar6;
        func_0x0c44f140(uVar6,uVar2);
        func_0x0c44f130(*(undefined4 *)(unaff_r7 + 8),0xff);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 4);
  }
  return;
}


