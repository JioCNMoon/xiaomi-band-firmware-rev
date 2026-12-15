// FUN_0c358c30 @ 0xc358c30  (thumb)

undefined4 FUN_0c358c30(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c348ff4(param_1);
    if (0x17 < (param_2 & 0xffff)) {
      FUN_0ca4ef40(7,0,0x2cbfca78,uVar2,0x2cce9cec);
      return 0;
    }
    FUN_0ca4ef40(7,0,0x2cbfca78,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2cda0004));
  }
  switch(param_2) {
  case 0x10:
    FUN_0c348fb0(param_1,0x2cda00dc);
    break;
  default:
    return 0;
  case 0x12:
    FUN_0c35ee14(0);
    break;
  case 0x14:
  case 0x16:
    break;
  }
  return 1;
}


