// FUN_0c2bfbbc @ 0xc2bfbbc  (thumb)

void FUN_0c2bfbbc(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0c3c8910();
  uVar2 = (uint)bRam200cf908;
  uVar3 = *(undefined4 *)(iVar4 + 8);
  iVar5 = iVar1;
  FUN_0c06b0e8(6,0x2c6952fc,0x2c6d196d,0x2c6d9c73,iVar1,uVar3,uVar2);
  if (((*(int *)(iVar4 + 8) == 1) && (iVar1 == 2)) && (bRam200cf908 != 0)) {
    FUN_0c06b0e8(6,0x2c6d82b6,0x2c6d196d,0x2c6d9c73,iVar5,uVar3,uVar2);
    FUN_0c3dca68(*param_2,10);
    bRam200cf908 = 0;
    FUN_0c2bfafc();
  }
  return;
}


