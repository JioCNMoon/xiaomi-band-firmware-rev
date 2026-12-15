// FUN_0c9cd748 @ 0xc9cd748  (thumb)

void FUN_0c9cd748(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = func_0x0cbbaff0();
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      uVar2 = 8;
    }
    else {
      uVar2 = 4;
    }
    iVar3 = 0x2ce1d7aa;
    if (iVar1 == 1) {
      iVar3 = 0x2ce1d7b2;
    }
    if (param_2 < uVar2) {
      (*(code *)0x2786b1)(param_1,*(undefined1 *)(iVar3 + param_2));
      return;
    }
  }
  return;
}


