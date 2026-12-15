// FUN_0c358ae0 @ 0xc358ae0  (thumb)

undefined4 FUN_0c358ae0(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c348ff4(param_1);
    if (0x17 < (param_2 & 0xffff)) {
      FUN_0ca4ef40(7,0,0x2cbfca10,uVar2,0x2cce9cec);
      return 0;
    }
    FUN_0ca4ef40(7,0,0x2cbfca10,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2cda0004));
  }
  switch(param_2) {
  case 6:
    FUN_0c360ee8(1);
    break;
  default:
    return 0;
  case 8:
    FUN_0c348fb0(param_1,0x2cda008c);
    break;
  case 10:
  case 0xc:
    break;
  }
  return 1;
}


