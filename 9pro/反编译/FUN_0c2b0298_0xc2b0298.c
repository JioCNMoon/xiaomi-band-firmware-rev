//  @ 0xc2b0298  (thumb)

void FUN_0c2b0298(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar3 = 0x2c6d3f33;
  }
  else {
    iRam200cf188 = func_0x0c071170(0x18);
    if (iRam200cf188 != 0) {
      func_0x0c066740(iRam200cf188,0x18);
      iVar1 = iRam200cf188;
      uVar3 = func_0x0c1f02b4(param_1);
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      iVar1 = iRam200cf188;
      uVar3 = func_0x0c1f02b4(param_1);
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      iVar1 = iRam200cf188;
      uVar3 = func_0x0c1f02b4(param_1);
      iVar2 = iRam200cf188;
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      uVar4 = *(undefined4 *)(iVar2 + 0xc);
      uVar3 = func_0x0c0645e0(0x2c6d3f74);
      func_0x0c1f5ad4(uVar4,0x2c6d3f88,uVar3,0,0,0,0);
      uVar4 = *(undefined4 *)(iRam200cf188 + 0x10);
      uVar3 = func_0x0c0645e0(0x2c6d3fb5);
      func_0x0c1f5ad4(uVar4,0x2c6d3fca,uVar3,0,0,0,0);
      uVar4 = *(undefined4 *)(iRam200cf188 + 0x14);
      uVar3 = func_0x0c0645e0(0x2c6d3ff8);
      func_0x0c1f5ad4(uVar4,0x2c6d4009,uVar3,0,0,0,0);
      func_0x0c1f67f8(*(undefined4 *)(iRam200cf188 + 0xc),2);
      func_0x0c1f67f8(*(undefined4 *)(iRam200cf188 + 0x10),2);
      func_0x0c1f67f8(*(undefined4 *)(iRam200cf188 + 0x14),2);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf188 + 0xc),&UNK_0c32b1a1,7,0);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf188 + 0x10),&UNK_0c32b1a1,7,1);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf188 + 0x14),&UNK_0c32b1a1,7,2);
      return;
    }
    uVar3 = 0x2c6d3f52;
    iRam200cf188 = 0;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6d2b51,0x2c6d4ecd);
  return;
}


