// FUN_0c56f5e8 @ 0xc56f5e8  (thumb)

void FUN_0c56f5e8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbdb360,0x2cbdac74,0x2cd37ea8);
    return;
  }
  iRam2011d1b4 = func_0x0c4c7a40(0x18);
  if (iRam2011d1b4 != 0) {
    func_0x0c4c9520(iRam2011d1b4,0,0x18);
    iVar1 = iRam2011d1b4;
    uVar3 = FUN_0c408514(param_1);
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    iVar1 = iRam2011d1b4;
    uVar3 = FUN_0c408514(param_1);
    iVar2 = iRam2011d1b4;
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
    uVar4 = *(undefined4 *)(iVar2 + 0x10);
    uVar3 = FUN_0c125c38(0x2cbdb3a4);
    FUN_0c408560(uVar4,0x2cbdb3bc,uVar3,0,0,0,0);
    uVar4 = *(undefined4 *)(iRam2011d1b4 + 0x14);
    uVar3 = FUN_0c125c38(0x2cbdb3e8);
    FUN_0c408560(uVar4,0x2cbdb3fc,uVar3,0,0,0,0);
    FUN_0c408ce0(*(undefined4 *)(iRam2011d1b4 + 0x10),0);
    FUN_0c408ce0(*(undefined4 *)(iRam2011d1b4 + 0x14),0);
    func_0x0c4c83f0(*(undefined4 *)(iRam2011d1b4 + 0x10),&UNK_0c62fd89,7,1);
    func_0x0c4c83f0(*(undefined4 *)(iRam2011d1b4 + 0x14),&UNK_0c62fd89,7,2);
    return;
  }
  FUN_0c130d20(3,0x2cbdb380,0x2cbdac74,0x2cd37ea8);
  return;
}


