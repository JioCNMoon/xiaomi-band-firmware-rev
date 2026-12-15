// FUN_0c853ddc @ 0xc853ddc  (thumb)

int FUN_0c853ddc(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  iVar3 = func_0x0c596478(*(undefined4 *)(param_1 + 0x38));
  if (iVar2 < iVar3 - param_2) {
    iVar2 = (iVar3 - iVar2) + -1;
    do {
      iVar5 = iVar2 + -1;
      FUN_0c853b8c(param_1,iVar2);
      iVar2 = iVar5;
    } while (iVar5 != (iVar3 + -1) - (iVar3 - param_2));
  }
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x38));
  iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),param_2 - iVar2);
  if (iVar2 != 0) {
    uVar4 = (**(code **)(param_1 + 0x40))(param_1,param_2,*(undefined4 *)(param_1 + 0x58));
    if (*(byte *)(iVar2 + 0x44) == uVar4) {
      cVar1 = *(char *)(iVar2 + 0x45);
    }
    else {
      func_0x0c5963f0(iVar2,*(undefined4 *)(param_1 + 0x3c));
      iVar2 = FUN_0c853b8c(param_1,param_2);
      cVar1 = *(char *)(iVar2 + 0x45);
    }
    if (cVar1 != '\0') {
      (**(code **)(param_1 + 0x4c))
                (param_1,*(undefined4 *)(iVar2 + 0x34),param_2,*(undefined4 *)(param_1 + 0x58));
      *(undefined1 *)(iVar2 + 0x45) = 0;
    }
  }
  return iVar2;
}


