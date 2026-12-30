// FUN_0c49b676 @ 0xc49b676  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49b676(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
    uVar1 = FUN_0c99c708();
    uVar2 = FUN_0c125c38(_FUN_0c49b6a4);
    FUN_0c40a950(uVar1,uVar2);
    FUN_0c49b1e0(iVar3);
    FUN_0c99d07c(*(undefined4 *)(iVar3 + 4));
  }
  return;
}


