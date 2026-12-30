// FUN_0c221388 @ 0xc221388  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c221388(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  uint uVar9;
  undefined4 unaff_r7;
  uint *puVar10;
  uint uStack_184;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined2 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  *unaff_r6 = 0xc;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_4;
  unaff_r6[3] = unaff_r7;
  unaff_r6[4] = 0xc;
  unaff_r6[5] = param_3;
  unaff_r6[6] = param_4;
  unaff_r6[7] = unaff_r5;
  unaff_r6[8] = unaff_r7;
  puStack_24 = unaff_r6 + 9;
  uStack_28 = 0;
  uStack_2c = 0xc;
  func_0x0c4349c0(auStack_180,0,0x150);
  auStack_180[0] = 0x45302;
  uStack_178 = 0x35;
  uStack_168 = 0x5010001;
  uStack_170 = (undefined2)iRam200cade8;
  iVar2 = FUN_0c1d78e8(iRam200cade8 << 3);
  if (iVar2 == 0) {
    uVar7 = 0x2c69c6d0;
FUN_0c2213d4:
    FUN_0c06b0e8(3,uVar7,0x2c6ea7f5,0x2c69e7d1);
  }
  else {
    func_0x0c4349c0(iVar2,0,iRam200cade8 << 3);
    iStack_16c = iVar2;
    FUN_0c06b0e8(3,_FUN_0c2214fc,0x2c6ea7f5,0x2c69e7d1,uStack_170);
    for (uStack_184 = 0; uVar9 = uStack_184 & 0xff, (int)uVar9 < iRam200cade8;
        uStack_184 = uStack_184 + 1) {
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
    FUN_0c44f53e(auStack_180);
    FUN_0c1d8498(iVar2);
  }
  return;
}


