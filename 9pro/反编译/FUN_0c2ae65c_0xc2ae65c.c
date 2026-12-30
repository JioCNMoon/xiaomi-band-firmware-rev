// FUN_0c2ae65c @ 0xc2ae65c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ae65c(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x18);
  iVar2 = FUN_0c3c8910();
  pbVar1 = _FUN_0c2ae6bc;
  uVar3 = (uint)*_FUN_0c2ae6bc;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  iVar6 = iVar2;
  FUN_0c06b0e8(6,0x2c6952fc,0x2c6d2b51,0x2c6d4f1d,iVar2,uVar4,uVar3);
  if (((*(int *)(iVar5 + 8) == 1) && (iVar2 == 2)) && (*pbVar1 != 0)) {
    FUN_0c06b0e8(6,0x2c6d342f,0x2c6d2b51,0x2c6d4f1d,iVar6,uVar4,uVar3);
    FUN_0c3dca68(*param_2,10);
    *pbVar1 = 0;
    FUN_0c2ab9b0();
  }
  return;
}


