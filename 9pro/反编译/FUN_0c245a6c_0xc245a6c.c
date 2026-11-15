//  @ 0xc245a6c  (thumb)

void FUN_0c245a6c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  byte bStack_b4;
  undefined1 auStack_b3 [3];
  undefined4 uStack_b0;
  undefined1 *puStack_ac;
  undefined1 auStack_a8 [132];
  
  func_0x0c0669c8(auStack_a8,*(undefined4 *)(param_1 + 4),0x80);
  (**(code **)(iRam200a1de8 + 0xc))(auStack_a8);
  iVar1 = (**(code **)(iRam200a1de8 + 0x38))();
  iVar2 = (**(code **)(iRam200a1de8 + 0xc))(*(undefined4 *)(param_1 + 4));
  uVar7 = *(undefined4 *)(param_1 + 4);
  if (iVar2 != 0) goto LAB_0c245ad0;
  func_0x0c06b0e8(3,0x2c6aaccb,0x2c6a600e,0x2c6ab732,uVar7);
  while( true ) {
    func_0x0c06b0e8(6,0x2c6aacf1,0x2c6a600e,0x2c6ab6e8);
    iVar2 = iRam200cbb88;
    uVar7 = 0x200cbb88;
    if (iRam200cbb88 != 0) break;
    func_0x0c064b8a(0x2c6a6091,0x123,0);
    iVar2 = 0;
LAB_0c245ad0:
    bStack_b4 = 0;
    uStack_b0 = uVar7;
    func_0x0c3b466c(0x20,&bStack_b4,1);
    func_0x0c2247ec(*(undefined2 *)(iVar2 + 0x10));
    (*pcRam200a1dfc)(iVar2);
  }
  iVar11 = iRam200cbb88 + 0x44;
  func_0x0c078bfa(iVar11);
  puVar9 = *(undefined4 **)(iVar2 + 0x5c);
  do {
    puVar10 = puVar9;
    if (puVar10 == *(undefined4 **)(iVar2 + 0x60)) {
      func_0x0c03cc28(iVar11);
      func_0x0c06b0e8(3,0x2c6aad99,0x2c6a600e,0x2c6ab6e8,auStack_a8);
      goto LAB_0c245bfe;
    }
    puVar9 = puVar10 + 1;
    uVar7 = *puVar10;
    iVar3 = func_0x0c434c78(uVar7);
  } while (iVar3 != 0);
  iStack_c0 = iVar3;
  iStack_bc = iVar3;
  iStack_b8 = iVar3;
  func_0x0c0783be(&iStack_c0,0x2c6aad0e);
  puStack_c4 = (undefined4 *)0x200a495c;
  iStack_c8 = 6;
  do {
    uVar8 = *puStack_c4;
    func_0x0c07813e(&bStack_b4,&iStack_c0);
    uVar4 = func_0x0c07833a(&bStack_b4,0x2c65f041);
    uVar4 = func_0x0c07833a(uVar4,uVar8);
    uVar4 = func_0x0c07833a(uVar4,0x2c65f041);
    func_0x0c07833a(uVar4,uVar7);
    puVar5 = puStack_ac;
    if (-1 < (int)((uint)bStack_b4 << 0x1f)) {
      puVar5 = auStack_b3;
    }
    iVar3 = func_0x0c35d3ac(puVar5);
    if (iVar3 == 0) {
      puVar5 = puStack_ac;
      if (-1 < (int)((uint)bStack_b4 << 0x1f)) {
        puVar5 = auStack_b3;
      }
      uVar4 = 1;
      uVar8 = 0x11c;
      uVar6 = 0x2c6aad2c;
LAB_0c245bb8:
      func_0x0c35e5e0(uVar4,uVar6,0x2c6aad1d,uVar8,0x2c6aad1d,puVar5);
    }
    else {
      puVar5 = puStack_ac;
      if (-1 < (int)((uint)bStack_b4 << 0x1f)) {
        puVar5 = auStack_b3;
      }
      iVar3 = func_0x0c36552c(iVar2 + 8,puVar5);
      if (iVar3 == 0) {
        uVar4 = 3;
        puVar5 = puStack_ac;
        if (-1 < (int)((uint)bStack_b4 << 0x1f)) {
          puVar5 = auStack_b3;
        }
        uVar6 = 0x2c6aad6c;
        uVar8 = 0x122;
        goto LAB_0c245bb8;
      }
    }
    func_0x0c0761d8(&bStack_b4);
    iStack_c8 = iStack_c8 + -1;
    puStack_c4 = puStack_c4 + 1;
    if (iStack_c8 == 0) {
      func_0x0c0761d8(&iStack_c0);
      func_0x0c363360(uVar7);
      iVar3 = *(int *)(iVar2 + 0x60) - (int)puVar9;
      if (iVar3 != 0) {
        func_0x0c434b28(puVar10,puVar9,iVar3);
      }
      *(int *)(iVar2 + 0x60) = (int)puVar10 + iVar3;
      func_0x0c03cc28(iVar11);
      func_0x0c3682d4(iVar2 + 8);
LAB_0c245bfe:
      func_0x0c06b0e8(6,0x2c6aadbf,0x2c6a600e,0x2c6ab6e8);
      *(undefined2 *)(param_1 + 0x36) = 0;
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x30) != 0) {
          func_0x0c06b0e8(3,0x2c6aadd6,0x2c6a600e,0x2c6abc16);
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          func_0x0c070790();
        }
        func_0x0c070790(param_1);
        func_0x0c06b0e8(6,0x2c6aae01,0x2c6a600e,0x2c6ab6e8,auStack_a8);
        FUN_0c244898(auStack_a8,1);
      }
      return;
    }
  } while( true );
}


