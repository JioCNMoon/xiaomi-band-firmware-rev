// FUN_0c49aa8c @ 0xc49aa8c  (thumb)

void FUN_0c49aa8c(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = func_0x0c434b50();
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = 4;
    }
    else {
      uVar2 = 8;
    }
    iVar3 = 0x2c7a27f4;
    if (iVar1 != 1) {
      iVar3 = 0x2c7a27f8;
    }
    if (param_2 < uVar2) {
      (*(code *)0x276dcd)(param_1,*(undefined1 *)(iVar3 + param_2));
      return;
    }
  }
  return;
}


