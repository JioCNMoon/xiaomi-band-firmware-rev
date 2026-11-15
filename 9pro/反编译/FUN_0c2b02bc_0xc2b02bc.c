//  @ 0xc2b02bc  (thumb)

void FUN_0c2b02bc(int param_1)

{
  undefined4 uVar1;
  int *unaff_r4;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  *unaff_r4 = param_1;
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6d3f52,0x2c6d2b51,0x2c6d4ecd);
  }
  else {
    func_0x0c066740(param_1,0x18);
    iVar2 = *unaff_r4;
    uVar1 = func_0x0c1f02b4();
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    iVar2 = *unaff_r4;
    uVar1 = func_0x0c1f02b4();
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    iVar3 = *unaff_r4;
    uVar1 = func_0x0c1f02b4();
    iVar2 = *unaff_r4;
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = func_0x0c0645e0(0x2c6d3f74);
    func_0x0c1f5ad4(uVar4,0x2c6d3f88,uVar1,0);
    uVar4 = *(undefined4 *)(*unaff_r4 + 0x10);
    uVar1 = func_0x0c0645e0(0x2c6d3fb5);
    func_0x0c1f5ad4(uVar4,0x2c6d3fca,uVar1,0);
    uVar4 = *(undefined4 *)(*unaff_r4 + 0x14);
    uVar1 = func_0x0c0645e0(0x2c6d3ff8);
    func_0x0c1f5ad4(uVar4,0x2c6d4009,uVar1,0);
    func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 0xc),2);
    func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x10),2);
    func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x14),2);
    func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c32b1a1,7,0);
    func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c32b1a1,7,1);
    func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0x14),&UNK_0c32b1a1,7,2);
  }
  return;
}


