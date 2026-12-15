// FUN_0c6150d8 @ 0xc6150d8  (thumb)

void FUN_0c6150d8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc49ff8,0x2cc49d08,0x2cdc665c);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != 0) {
      uVar1 = FUN_0ca41974(0x2cc49acc);
      FUN_0c5f97ec(iVar3,uVar1);
    }
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 != 0) {
      uVar1 = FUN_0ca41974(0x2cc49fbc);
      (*(code *)0x1c075625)(iVar2,uVar1);
      return;
    }
  }
  return;
}


