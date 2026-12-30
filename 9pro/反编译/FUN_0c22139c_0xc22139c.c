// FUN_0c22139c @ 0xc22139c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c22139c(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uStack_17c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  
  func_0x0c4349c0(auStack_178,0,0x150);
  auStack_178[0] = 0x45302;
  uStack_170 = 0x35;
  uStack_160 = 0x5010001;
  uStack_168 = (undefined2)iRam200cade8;
  iVar2 = FUN_0c1d78e8(iRam200cade8 << 3);
  if (iVar2 == 0) {
    uVar7 = 0x2c69c6d0;
FUN_0c2213d4:
    FUN_0c06b0e8(3,uVar7,0x2c6ea7f5,0x2c69e7d1);
  }
  else {
    func_0x0c4349c0(iVar2,0,iRam200cade8 << 3);
    iStack_164 = iVar2;
    FUN_0c06b0e8(3,_FUN_0c2214fc,0x2c6ea7f5,0x2c69e7d1,uStack_168);
    for (uStack_17c = 0; uVar9 = uStack_17c & 0xff, (int)uVar9 < iRam200cade8;
        uStack_17c = uStack_17c + 1) {
      iVar3 = (**(code **)(iRam200a1de8 + 0x70))(*(undefined4 *)(iRam200cadec + uVar9 * 8));
      uVar1 = *(ushort *)(iVar3 + 2);
      iVar4 = (**(code **)(iRam200a1de8 + 0x78))(uVar1);
      iVar5 = FUN_0c1d78e8(iVar4 << 2);
      if (iVar5 == 0) {
        uVar7 = 0x2c69a986;
        goto FUN_0c2213d4;
      }
      func_0x0c4349c0(iVar5,0,iVar4 << 2);
      uVar6 = (**(code **)(iRam200a1de8 + 0x7c))(uVar1,iVar5,iVar4);
      uVar8 = 0;
      puVar10 = (uint *)(iVar2 + uVar9 * 8);
      while (uVar8 < uVar6) {
        iVar4 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        if (*(int *)(*(int *)(iVar5 + iVar4) + 4) == *(int *)(iRam200cadec + uVar9 * 8)) {
          *puVar10 = (uint)uVar1 << 0x10 | uVar8;
        }
      }
      uVar6 = (**(code **)(iVar3 + 0x28))(0);
      iVar3 = iRam200cadec;
      puVar10[1] = uVar6;
      FUN_0c06b0e8(6,0x2c69c6fa,0x2c6ea7f5,0x2c69e7d1,*(undefined4 *)(iVar2 + uVar9 * 8),uVar6,
                   *(undefined4 *)(iVar3 + uVar9 * 8));
      FUN_0c1d8498(iVar5);
    }
    FUN_0c44f53e(auStack_178);
    FUN_0c1d8498(iVar2);
  }
  return;
}


