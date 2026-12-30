// FUN_0c47d2ca @ 0xc47d2ca  (thumb)

void FUN_0c47d2ca(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cba4834,0x2cba48a8,0x2cd23244);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != 0) {
      uVar1 = FUN_0c125c38(0x2cba4824);
      FUN_0c40a950(iVar3,uVar1);
    }
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_0c47cf80(iVar2);
      FUN_0c99d07c(*(undefined4 *)(iVar2 + 4));
    }
  }
  return;
}


