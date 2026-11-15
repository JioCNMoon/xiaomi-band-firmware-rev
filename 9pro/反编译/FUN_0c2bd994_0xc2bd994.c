//  @ 0xc2bd994  (thumb)

void FUN_0c2bd994(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x18);
  iVar1 = func_0x0c3c8910();
  uVar2 = (uint)bRam200cf634;
  uVar3 = *(undefined4 *)(iVar4 + 8);
  iVar5 = iVar1;
  func_0x0c06b0e8(6,0x2c6952fc,0x2c6d9425,0x2c6d9ddc,iVar1,uVar3,uVar2);
  if (((*(int *)(iVar4 + 8) == 1) && (iVar1 == 2)) && (bRam200cf634 != 0)) {
    func_0x0c06b0e8(6,0x2c6c0c0d,0x2c6d9425,0x2c6d9ddc,iVar5,uVar3,uVar2);
    func_0x0c3dca68(*param_2,0xffffffff);
    bRam200cf634 = 0;
    FUN_0c2b6dc4();
  }
  return;
}


