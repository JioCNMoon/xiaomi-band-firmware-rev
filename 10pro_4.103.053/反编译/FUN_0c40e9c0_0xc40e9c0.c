// FUN_0c40e9c0 @ 0xc40e9c0  (thumb)

undefined4 FUN_0c40e9c0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 0x14);
  uVar1 = (*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0x14)) - 1;
  iVar3 = *(int *)(*(int *)(iVar2 + 4) + (uVar1 / 0x38) * 4);
  iVar2 = FUN_0ca9d940();
  if ((iVar2 == 0) && (iVar2 = FUN_0ca9d92c(), iVar2 == 0)) {
    FUN_0c407744(param_1,iVar3 + (uVar1 % 0x38) * 0x48);
    return 0;
  }
  FUN_0c45f594(1,0x2cc09110,0x2cc1c0e8);
  return 1;
}


