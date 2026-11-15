//  @ 0xc08e7dc  (thumb)

undefined4 FUN_0c08e7dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  if (param_1 == 1) {
    func_0x0c06b0e8(1,0x2c62389b);
    func_0x0c06b0e8(1,0x2c6238a6,uRame0001000);
    uVar8 = uRame0001000 >> 0x1c;
    func_0x0c06b0e8(1,0x2c6238b7,uVar8);
    puVar7 = (undefined4 *)0xe0001020;
    for (uVar6 = 0; uVar8 != uVar6; uVar6 = uVar6 + 1) {
      func_0x0c06b0e8(1,0x2c6238c6,uVar6);
      func_0x0c06b0e8(1,0x2c6238dd,puVar7 + 2,uVar6,puVar7[2]);
      func_0x0c06b0e8(1,0x2c6238f7,puVar7,uVar6,*puVar7);
      func_0x0c06b0e8(1,0x2c623911,puVar7 + 3,uVar6,puVar7[3]);
      puVar7 = puVar7 + 4;
    }
  }
  else {
    if (param_1 == 2) {
      iVar1 = func_0x0c065b16(*(undefined4 *)(param_2 + 4));
      uVar6 = uRame0001000 >> 0x1c;
      if (iVar1 < (int)(uRame0001000 >> 0x1c)) {
        uVar8 = 0;
        if (iVar1 == -1) {
          for (; uVar6 != uVar8; uVar8 = uVar8 + 1) {
            iVar1 = uVar8 * 0x10;
            *(undefined4 *)(iVar1 + -0x1fffefd4) = 0;
            *(undefined4 *)(iVar1 + -0x1fffefe0) = 0;
            *(undefined4 *)(iVar1 + -0x1fffefd8) = 0;
          }
          func_0x0c06b0e8(1,0x2c623942);
          return 0;
        }
        iVar5 = iVar1 * 0x10;
        *(undefined4 *)(iVar5 + -0x1fffefd4) = 0;
        *(undefined4 *)(iVar5 + -0x1fffefe0) = 0;
        *(undefined4 *)(iVar5 + -0x1fffefd8) = 0;
        func_0x0c06b0e8(1,0x2c623959,iVar1);
        return 0;
      }
    }
    else {
      if (param_1 < 5) {
        func_0x0c06b0e8(1,0x2c623972);
        return 0xffffffff;
      }
      iVar1 = func_0x0c0657ec(*(undefined4 *)(param_2 + 4),0);
      uVar2 = func_0x0c0657ec(*(undefined4 *)(param_2 + 8),0,0x10);
      uVar3 = func_0x0c0657ec(*(undefined4 *)(param_2 + 0xc),0,0x10);
      uVar4 = func_0x0c0657ec(*(undefined4 *)(param_2 + 0x10),0,0x10);
      if ((-1 < iVar1) && (iVar1 < (int)(uRame0001000 >> 0x1c))) {
        iVar5 = iVar1 * 0x10;
        uRame000edfc = uRame000edfc | 0x1000000;
        *(undefined4 *)(iVar5 + -0x1fffefd8) = 0;
        *(undefined4 *)(iVar5 + -0x1fffefe0) = uVar3;
        *(undefined4 *)(iVar5 + -0x1fffefd8) = uVar2;
        *(undefined4 *)(iVar5 + -0x1fffefd4) = uVar4;
        func_0x0c06b0e8(1,0x2c623997,iVar1,uVar2,uVar3,uVar4);
        return 0;
      }
    }
    func_0x0c06b0e8(1,0x2c62392b,iVar1);
  }
  return 0;
}


