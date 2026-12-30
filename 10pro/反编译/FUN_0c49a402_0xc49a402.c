// FUN_0c49a402 @ 0xc49a402  (thumb)

void FUN_0c49a402(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
    uVar1 = FUN_0c9a72dc();
    uVar2 = FUN_0c125c38(uRam2cd1a690);
    FUN_0c40a950(uVar1,uVar2);
    FUN_0c49a104(iVar3);
    FUN_0c99d07c(*(undefined4 *)(iVar3 + 4));
  }
  return;
}


