// FUN_0c6d0bc0 @ 0xc6d0bc0  (thumb)

undefined4 FUN_0c6d0bc0(undefined4 param_1,undefined4 param_2)

{
  FUN_0ca4ef40(6,0,0x2cc6dd7c,0x2cc6dd74,0x2cdd26a0,param_2);
  switch(param_2) {
  case 0:
  case 2:
    uRam20108f28 = 1;
    FUN_0c6d0b48();
    break;
  case 1:
  case 3:
    uRam20108f28 = 0;
    FUN_0c6d0b48();
    break;
  default:
    return 0;
  }
  return 1;
}


