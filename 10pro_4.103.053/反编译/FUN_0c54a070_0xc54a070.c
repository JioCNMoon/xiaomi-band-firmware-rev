// FUN_0c54a070 @ 0xc54a070  (thumb)

int FUN_0c54a070(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_110 [256];
  
  iVar3 = param_1 + 0x1a0;
  uVar4 = *(undefined4 *)(param_1 + 0x18c8);
  FUN_0ca46938(auStack_110,0x100,0x2cbe62ec,iVar3);
  iVar1 = FUN_0c542b00(auStack_110,uVar4,0x38);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2e0fc,0x2cdbbed8,0x26c,auStack_110);
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  iVar1 = FUN_0ca28f60(auStack_110,iVar3);
  if (-1 < iVar1) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc2e124,0x2cdbbed8,0x271,auStack_110,iVar3);
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


