// FUN_0c4a6b08 @ 0xc4a6b08  (thumb)

void FUN_0c4a6b08(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0ca4edf8(param_2,0x25);
  if (iVar1 == 0) {
    uVar3 = FUN_0c4abaac(param_2);
    uVar2 = FUN_0c43edd8(param_1,uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xac);
  }
  else {
    iVar1 = FUN_0c4abaac(param_2);
    if (iVar1 < 0) {
      iVar1 = FUN_0c4abaac(param_2);
      uVar3 = *(undefined4 *)(param_1 + 0xac);
      uVar2 = 1000U - iVar1 | 0x20000000;
    }
    else {
      uVar2 = FUN_0c4abaac(param_2);
      uVar2 = uVar2 | 0x20000000;
      uVar3 = *(undefined4 *)(param_1 + 0xac);
    }
  }
  (*(code *)0x1c07a281)(uVar3,uVar2);
  return;
}


