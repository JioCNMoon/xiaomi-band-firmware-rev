//  @ 0xc2d7764  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2d77c6) */

int FUN_0c2d7764(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (bRam200d0560 < 0x4c1d2501) {
    uVar3 = 10;
  }
  else {
    pbVar1 = (byte *)FUN_0c2d7724(0x4c1d2500);
    if (pbVar1 == (byte *)0x0) {
      uVar3 = 10;
    }
    else {
      uVar3 = (uint)*pbVar1;
    }
    if ((0x4c1d2500 < bRam200d0560) && (iVar2 = FUN_0c2d7724(0x4c1d2500), iVar2 != 0)) {
      uVar4 = *(undefined2 *)(iVar2 + 2);
      goto LAB_0c2d77b2;
    }
  }
  uVar4 = 0;
LAB_0c2d77b2:
  if (uVar3 < 0xb) {
    uVar5 = *(undefined4 *)(uVar3 * 0xc + 0x2c69c228);
  }
  else {
    uVar5 = 0;
  }
  func_0x0c06b0e8(6,0x2c6e2903,0x2c68b4ac,0x2c6e4a19,uVar3,uVar5,uVar4);
  if (param_2 == 0) {
    param_2 = func_0x0c1f02b4(0xd);
    uVar5 = func_0x0c0645e0(uVar5);
    func_0x0c1f5ad4(param_2,0,uVar5,0,uVar4,0,3);
  }
  else {
    uVar5 = func_0x0c0645e0(uVar5);
    func_0x0c1f6ae4(param_2,0,uVar5,0,uVar4,0);
    func_0x0c1c11e4(param_2,&UNK_0c355a79);
  }
  func_0x0c1f67f8(param_2,0);
  func_0x0c1c1158(param_2,&UNK_0c355a79,4,uVar3);
  return param_2;
}


