// FUN_0c358d78 @ 0xc358d78  (thumb)

undefined4 FUN_0c358d78(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c348ff4(param_1);
    if (0x17 < (param_2 & 0xffff)) {
      FUN_0ca4ef40(7,0,0x2cbfcb24,uVar2,0x2cce9cec);
      return 0;
    }
    FUN_0ca4ef40(7,0,0x2cbfcb24,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2cda0004));
  }
  switch(param_2) {
  case 2:
    *(undefined1 *)(param_1 + 0x15) = 1;
    FUN_0c357af8();
    uVar2 = FUN_0c353188(2000,0,0,0,0xc358c1d,param_1);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    break;
  default:
    return 0;
  case 5:
  case 0xe:
    if (*(char *)(param_1 + 0x15) == '\0') {
      return 1;
    }
  case 1:
    FUN_0c348fb0(param_1,0x2cda0078);
  }
  return 1;
}


