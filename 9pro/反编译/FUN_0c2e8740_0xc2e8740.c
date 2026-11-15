//  @ 0xc2e8740  (thumb)

undefined4 FUN_0c2e8740(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puStack_2c;
  
  func_0x0c1bc880();
  sVar1 = *(short *)(param_1 + 0x18);
  sVar2 = *(short *)(param_1 + 0x1a);
  sVar3 = *(short *)(param_1 + 0x16);
  uVar7 = bRam200d1284 & 1;
  sVar4 = *(short *)(param_1 + 0x14);
  if ((bRam200d1284 & 1) != 0) {
    if ((int)((uint)bRam200d12ec << 0x1f) < 0) {
      if ((int)((uint)bRam200d1354 << 0x1f) < 0) {
        func_0x0c06b0e8(3,0x2c6e97fd,0x2c6867bf,0x2c6eba37);
        puVar5 = (undefined1 *)func_0x0c071170(0x109);
        if (puVar5 != (undefined1 *)0x0) {
          iVar9 = 0;
          puVar10 = (undefined4 *)0x200d1284;
          do {
            uVar7 = *(byte *)(iVar9 * 0x68 + 0x200d1284) & 1;
            func_0x0c06b0e8(4,0x2c6e9836,0x2c6867bf,0x2c6ebb09,iVar9,uVar7);
            if ((int)((uint)*(byte *)(iVar9 * 0x68 + 0x200d1284) << 0x1f) < 0) {
              iVar8 = 0;
              *puVar5 = 0;
              puStack_2c = puVar10;
              do {
                iVar6 = func_0x0c434888(puVar5);
                puStack_2c = puStack_2c + 1;
                iVar8 = iVar8 + 1;
                func_0x0c068350(puVar5 + iVar6,0x108 - iVar6,0x2c6e984d,*puStack_2c);
              } while (iVar8 != 0x18);
              puVar5[0x108] = 0;
              func_0x0c06b0e8(4,0x2c6e9851,0x2c6867bf,0x2c6ebb09,puVar5,uVar7);
            }
            iVar9 = iVar9 + 1;
            puVar10 = puVar10 + 0x1a;
          } while (iVar9 != 3);
          func_0x0c070790(puVar5);
          return 0;
        }
        return 0;
      }
      uVar7 = 2;
    }
    else {
      uVar7 = 1;
    }
  }
  iVar8 = uVar7 * 0x68 + 0x200d1288;
  func_0x0c4349c0(iVar8,0,0x60);
  iVar9 = func_0x0c03acec();
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = func_0x0c03ab74();
    if (iVar9 == 0) goto LAB_0c2e87d4;
  }
  func_0x0c06d9bc(iVar9,iVar8,0x18,0);
LAB_0c2e87d4:
  if (((ushort)((sVar1 + -0x10e) - sVar4) < 0x42) && ((ushort)((sVar2 + -0x10e) - sVar3) < 0xd2)) {
    iVar9 = uVar7 * 0x68;
    *(byte *)(iVar9 + 0x200d1284) = *(byte *)(iVar9 + 0x200d1284) | 1;
    return *(undefined4 *)(iVar9 + 0x200d1280);
  }
  func_0x0c06b0e8(3,0x2c6e9819,0x2c6867bf,0x2c6eba37,param_1);
  return 0;
}


