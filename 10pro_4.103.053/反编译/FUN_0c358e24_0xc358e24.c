// FUN_0c358e24 @ 0xc358e24  (thumb)

undefined4 FUN_0c358e24(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c348ff4(param_1);
    if (0x17 < (param_2 & 0xffff)) {
      FUN_0ca4ef40(7,0,0x2cbfcb58,uVar2,0x2cce9cec);
      return 0;
    }
    FUN_0ca4ef40(7,0,0x2cbfcb58,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2cda0004));
  }
  switch(param_2) {
  case 5:
  case 0x17:
    if (*(char *)(param_1 + 0x16) != '\0') {
code_r0x0c358e88:
      FUN_0c348fb0(param_1,0x2cda0064);
      return 1;
    }
    break;
  default:
    return 0;
  case 7:
    iVar1 = FUN_0c35706c();
    if (iVar1 == 0) {
      FUN_0c348fb0(param_1,0x2cda00dc);
    }
    else {
      if (*(char *)(param_1 + 0x15) == '\0') goto code_r0x0c358e88;
      *(undefined1 *)(param_1 + 0x16) = 1;
      FUN_0c357cd8();
      uVar2 = FUN_0c353188(2000,0,0,0,0xc358c1d,param_1);
      *(undefined4 *)(param_1 + 0x18) = uVar2;
    }
    break;
  case 9:
    FUN_0c35e5b8(0);
    break;
  case 0xb:
  case 0xd:
    break;
  }
  return 1;
}


