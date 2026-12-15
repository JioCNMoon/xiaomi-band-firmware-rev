// FUN_0c9000b8 @ 0xc9000b8  (thumb)

undefined4 FUN_0c9000b8(undefined1 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
  case 1:
    iVar1 = 0;
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccd6ccc,0x2ccd6b9c,0x2ce0571c,param_1);
    return 0xffffffff;
  case 0x10:
  case 0x15:
    iVar1 = 1;
    break;
  case 0x11:
  case 0x12:
    iVar1 = 2;
    break;
  case 0x14:
    iVar1 = 3;
  }
  return *(undefined4 *)(iVar1 * 8 + 0x2011937c);
}


