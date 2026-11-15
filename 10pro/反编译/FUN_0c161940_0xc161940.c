// FUN_0c161940 @ 0xc161940  (FUN_0c3a2658)

void FUN_0c161940(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = func_0x0c4c82a8();
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      uVar2 = 8;
    }
    else {
      uVar2 = 4;
    }
    iVar3 = 0x2ccd4125;
    if (iVar1 == 1) {
      iVar3 = 0x2ccd412d;
    }
    if (param_2 < uVar2) {
      (*(code *)0x278609)(param_1,*(undefined1 *)(iVar3 + param_2));
      return;
    }
  }
  return;
}


