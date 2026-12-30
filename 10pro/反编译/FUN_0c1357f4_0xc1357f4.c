// FUN_0c1357f4 @ 0xc1357f4  (thumb)

undefined4 FUN_0c1357f4(undefined4 param_1)

{
  undefined4 *puVar1;
  
  switch(param_1) {
  case 0x12:
  case 0x31:
  case 0x7d:
  case 0x7e:
    return 1;
  default:
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = 0x26;
    return 0xffffffff;
  case 0x16:
    return 0;
  case 0x1d:
    return 10000;
  case 0x20:
  case 0x37:
  case 0x3c:
  case 0x4f:
    return 0x313f0;
  case 0x35:
  case 0x36:
  case 0x58:
    return 0x100;
  case 0x59:
    return 0xff;
  }
}


