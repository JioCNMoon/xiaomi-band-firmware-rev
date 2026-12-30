// FUN_0c4816f8 @ 0xc4816f8  (thumb)

void FUN_0c4816f8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0c130d20(6,0x2cba57f0,0x2cba502c,0x2cd23644);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_0c48008c();
  uVar2 = func_0x0c4c85b0(uVar5);
  iVar3 = FUN_0c130c48(uVar5,uVar1,uVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_0c480de8();
    iVar4 = FUN_0c480e88();
    if ((byte)(*(char *)(iVar3 * 0x188 + *(int *)(iVar4 + 0x10) + 0x82) - 1U) < 3) {
      FUN_0c4812dc();
      return;
    }
  }
  return;
}


