// FUN_0c5366d8 @ 0xc5366d8  (thumb)

void FUN_0c5366d8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0x2cbda394;
  }
  else {
    iVar1 = func_0x0c4c86e0(param_1,0);
    if (iVar1 == 0) {
      uVar3 = 0x2cca6168;
    }
    else {
      iVar1 = func_0x0c4c86e0(iVar1,1);
      if (iVar1 == 0) {
        uVar3 = 0x2cb8ba0c;
      }
      else {
        iVar2 = FUN_0c9a131c(uRam20119aa0);
        if (*(int *)(iVar2 + 0x24) != 0) {
          if (*(char *)(*(int *)(iVar2 + 0x24) + 0x90) == '\0') {
            return;
          }
          FUN_0c536668(iVar1,*(undefined1 *)(param_2 + 0x90));
          return;
        }
        uVar3 = 0x2cbcc868;
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f3e4,uVar3);
  return;
}


