//  @ 0xc2c6ff8  (thumb)

void FUN_0c2c6ff8(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x18);
  iVar1 = func_0x0c3c8910();
  uVar2 = (uint)bRam200d0006;
  uVar3 = *(undefined4 *)(iVar4 + 8);
  iVar5 = iVar1;
  func_0x0c06b0e8(6,0x2c6952fc,0x2c6e44b8,0x2c6dcf47,iVar1,uVar3,uVar2);
  if (((*(int *)(iVar4 + 8) == 1) && (iVar1 == 2)) && (bRam200d0006 != 0)) {
    func_0x0c06b0e8(6,0x2c6c0c0d,0x2c6e44b8,0x2c6dcf47,iVar5,uVar3,uVar2);
    func_0x0c06b0e8(6,0x2c6da7ce,0x2c6e44b8,0x2c6dcf47,param_2);
    func_0x0c3dca68(param_2,0xffffffff);
    bRam200d0006 = 0;
    func_0x0c2c6f2c();
  }
  return;
}


