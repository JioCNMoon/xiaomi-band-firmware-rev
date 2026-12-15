// FUN_0c7fca90 @ 0xc7fca90  (thumb)

void FUN_0c7fca90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20113f80;
  if (iRam20113f80 != 0) {
    uVar3 = func_0x0c596428(param_2);
    iVar2 = iRam20113f80;
    *(undefined4 *)(iVar1 + 8) = uVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
      if (*(int *)(iVar2 + 8) < 6) {
        uVar3 = 0x2cca8f04;
      }
      else if (*(int *)(iVar2 + 8) < 0xb) {
        uVar3 = 0x2cca8f30;
      }
      else {
        uVar3 = 0x2cca8f60;
      }
      (*(code *)0x1c0737f9)(*(int *)(iVar2 + 4),uVar3);
      return;
    }
  }
  return;
}


