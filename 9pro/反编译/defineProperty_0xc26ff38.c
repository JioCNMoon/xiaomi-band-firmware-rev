// defineProperty @ 0xc26ff38  (thumb)

void defineProperty(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  iVar2 = FUN_0c26c744(*(uint *)(param_2 + 2) & 0xff);
  uVar3 = FUN_0c26c780(*(uint *)(param_2 + 2) & 0xff);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6b88ff,0x2c6bf31a,0x2c6b909e);
  }
  else {
    uVar4 = func_0x0c4747bc(0xff,0xff,0xff,0,0,0,0x66);
    uVar1 = func_0x0c2606ac(5);
    iVar9 = uVar1 - 0x80;
    iVar8 = 0x2c6bf31a;
    func_0x0c06b0e8(6,0x2c6b8918,0x2c6bf31a,0x2c6b909e,(uint)uVar1,iVar9);
    for (uVar10 = 0; (uVar11 = uVar10 & 0xffff, uVar11 < *(uint *)(param_2 + 6) && (uVar11 < uVar3))
        ; uVar10 = uVar10 + 1) {
      iVar8 = uVar11 * 0x14 + iVar2;
      *(uint *)(*(int *)(param_2 + 10) + uVar11 * 0xc + 4) = (uint)*(ushort *)(iVar8 + 0xe);
      iVar5 = FUN_0c26f464(param_1,iVar8,uVar11 * 0xc + *(int *)(param_2 + 10));
      iVar8 = iVar9;
      if ((iVar9 < (int)(uVar11 - 1)) && (iVar5 != 0)) {
        iVar8 = 0;
        func_0x0c1c303a(iVar5,uVar4);
      }
    }
    iVar2 = 0;
    do {
      if (iVar2 == 3) {
        iVar8 = 0x2c6b88ce;
      }
      if (iVar2 != 3) {
        iVar8 = *(int *)(iVar2 * 4 + 0x2c6b8b68);
      }
      iVar5 = func_0x0c1bef90(0x2c6b9808,param_1);
      func_0x0c1be908();
      FUN_0c26f05c(iVar5,iVar8);
      FUN_0c268eec(iVar5,0x38);
      iVar8 = *(int *)(iVar5 + 0x28);
      *(undefined2 *)(iVar5 + 0x36) = 0x38;
      if (iVar8 != 0) {
        if (*(short *)(iVar8 + 0x2c) < 1) {
          uVar7 = 0x100;
        }
        else {
          uVar7 = (undefined2)(0x3800 / (uint)(int)*(short *)(iVar8 + 0x2c));
        }
        *(undefined2 *)(iVar8 + 0x36) = uVar7;
      }
      func_0x0c1bef78(iVar5,1);
      iVar8 = 0x16;
      func_0x0c1bafe2(iVar5,1,0x16,(int)(short)((short)iVar2 * 0x4c + 0x99));
      if (iVar9 < iVar2) {
        iVar8 = 0xffff;
        func_0x0c1c2f3a(iVar5,0xff000000);
        uVar6 = *(undefined4 *)(iVar5 + 0x28);
        func_0x0c44f140(uVar6,uVar4);
        func_0x0c44f130(uVar6,0xff);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
  }
  return;
}


