// FUN_0c282970 @ 0xc282970  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c282970(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0c3c8910();
  uVar2 = (uint)bRam200cde9c;
  uVar3 = *(undefined4 *)(iVar4 + 8);
  iVar5 = iVar1;
  FUN_0c06b0e8(6,_FUN_0c2829d4,0x2c6be865,0x2c6c367f,iVar1,uVar3,uVar2);
  if (((*(int *)(iVar4 + 8) == 1) && (iVar1 == 2)) && (bRam200cde9c != 0)) {
    if (iRam200cdcc4 != 0) {
      FUN_0c1d8698();
      iRam200cdcc4 = 0;
    }
    FUN_0c06b0e8(6,0x2c6c0c0d,0x2c6be865,0x2c6c367f,iVar5,uVar3,uVar2);
    bRam200cde9c = 0;
    FUN_0c281ad8();
  }
  return;
}


