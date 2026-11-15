//  @ 0xc23ca88  (thumb)

void FUN_0c23ca88(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 unaff_r6;
  
  *(undefined1 *)(param_4 + 0xe) = unaff_r6;
  if (param_2 == 0x12) {
    func_0x0c06b0e8(6,0x2c6a73c0,0x2c6a5183,0x2c6a81b3);
    iVar1 = iRam200ba270;
    if (iRam200ba270 == 0) {
      func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a80b8,0x2c6a73d3);
    }
    else {
      func_0x0c06b0e8(6,0x2c6a73da,0x2c6a5183,0x2c6a80b8);
      if (*(int *)(iVar1 + 4) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x24);
        uVar2 = func_0x0c3c8734(0x28);
        func_0x0c1f01be(uVar3,uVar2);
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x24);
        uVar2 = func_0x0c3c8734(0x28);
        func_0x0c1f01be(uVar3,uVar2);
      }
      onComplete(iVar1);
      func_0x0c06b0e8(6,0x2c6a73f9,0x2c6a5183,0x2c6a80b8);
    }
  }
  return;
}


