// cubicIn @ 0xc2241ac  (thumb)

void cubicIn(ushort *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puStack_17c;
  undefined4 auStack_178 [2];
  undefined1 uStack_170;
  
  func_0x0c4349c0(auStack_178,0,0x150);
  uVar10 = (uint)*param_1;
  auStack_178[0] = 0x645402;
  iVar6 = *(int *)(param_1 + 2);
  uVar8 = uVar10;
  func_0x0c06b0e8(6,0x2c69d167,0x2c6ea7f5,0x2c69e772,uVar10);
  if (uVar10 == 0) {
    FUN_0c220cc0();
  }
  else {
    iVar1 = func_0x0c071170(uVar10 << 3);
    if (iVar1 == 0) {
      uVar2 = 4;
      uVar5 = 0x2c69d184;
LAB_0c224208:
      func_0x0c06b0e8(uVar2,uVar5,0x2c6ea7f5,0x2c69e772,uVar8);
      goto LAB_0c22420c;
    }
    uVar11 = 0;
    puStack_17c = (undefined4 *)(iVar1 + 4);
    do {
      uVar9 = *(uint *)(iVar6 + uVar11 * 8);
      uVar7 = uVar9 >> 0x10;
      iVar3 = (**(code **)(iRam200a1de8 + 0x78))(uVar7);
      iVar4 = func_0x0c1d78e8(iVar3 << 2);
      if (iVar4 == 0) {
        uVar2 = 3;
        uVar5 = 0x2c69a986;
        goto LAB_0c224208;
      }
      func_0x0c4349c0(iVar4,0,iVar3 << 2);
      (**(code **)(iRam200a1de8 + 0x7c))(uVar7,iVar4,iVar3);
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + ((uVar9 & 0xffff) + 0x3fffffff) * 4) + 4);
      puStack_17c[-1] = uVar2;
      *puStack_17c = 0;
      uVar8 = *(uint *)(iVar6 + uVar11 * 8);
      func_0x0c06b0e8(6,0x2c69d1a1,0x2c6ea7f5,0x2c69e772,uVar8,uVar7,uVar9 & 0xffff,uVar2);
      uVar11 = uVar11 + 1;
      func_0x0c1d8498(iVar4);
      puStack_17c = puStack_17c + 2;
    } while (uVar11 < uVar10);
    FUN_0c224104(iVar1,uVar10);
    func_0x0c1d8498(iVar1);
  }
  func_0x0c44f53e(auStack_178);
LAB_0c22420c:
  uStack_170 = 3;
  func_0x0c44f53e(auStack_178);
  return;
}


