// FUN_0c7f1634 @ 0xc7f1634  (thumb)

undefined4 FUN_0c7f1634(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int aiStack_1a0 [32];
  undefined1 auStack_120 [256];
  
  uVar2 = func_0x0c5975d8();
  if (0x80 < uVar2) {
    param_4 = 0;
  }
  if (0x80 < uVar2) {
    *(undefined1 *)(param_1 + 0x7f) = param_4;
  }
  func_0x0c596e18(auStack_120,0,0x100);
  iVar3 = FUN_0c20010c();
  if (iVar3 == 0) goto LAB_0c7f1750;
  FUN_0ca46938(aiStack_1a0,0x80,0x2cc05e74,param_2,param_3);
  iVar4 = FUN_0c200090(aiStack_1a0);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cca6218,0x2cc5785c,0x2cde91f0);
  }
  else {
    FUN_0c1ff898(iVar3,param_1,iVar4);
    iVar4 = FUN_0c1ff65c(iVar3);
    if (iVar4 != 0) {
      FUN_0c1feff0(iVar3);
      FUN_0ca46938(auStack_120,0x100,0x2cbe8de4,iVar4);
      FUN_0c200308(iVar4);
      goto LAB_0c7f16ba;
    }
    FUN_0ca4ef40(3,0,0x2cca6154,0x2cc5785c,0x2cde91f0);
  }
  FUN_0c1feff0(iVar3);
LAB_0c7f16ba:
  while( true ) {
    aiStack_1a0[0] = 0;
    iVar3 = FUN_0c913564(uRam201134d4,param_1,aiStack_1a0);
    if ((-1 < iVar3) && (aiStack_1a0[0] != 0)) {
      FUN_0ca57f88();
    }
    FUN_0ca4ef40(6,0,0x2cca623c,0x2cc85440,0x2cde920c,auStack_120);
    uVar1 = uRam201134d4;
    uVar5 = FUN_0ca4e878(auStack_120);
    iVar3 = FUN_0c9133c4(uVar1,param_1,uVar5);
    if (iVar3 == 0) break;
    FUN_0ca3dfe4(0x2cca6250,0x1d1,0);
LAB_0c7f1750:
    FUN_0ca4ef40(3,0,0x2cca6104,0x2cc5785c,0x2cde91f0);
  }
  iVar3 = func_0x0c5975d8(auStack_120);
  iVar3 = FUN_0c914388(0x2cca61f4,param_1,auStack_120,iVar3 + 1);
  if (iVar3 != 0) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2cca61b0,0x2cc5785c,0x2cde920c);
  return 0;
}


