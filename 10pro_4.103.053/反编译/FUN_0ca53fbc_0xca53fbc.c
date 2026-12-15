// FUN_0ca53fbc @ 0xca53fbc  (thumb)

undefined4 FUN_0ca53fbc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  switch(param_2) {
  case 1:
  case 2:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x14:
    return 0xffffffff;
  case 3:
  case 4:
  case 10:
  case 0x12:
    return 1;
  case 6:
    return 8;
  case 7:
  case 8:
    return 0xff;
  case 9:
    return 0x60;
  case 0xb:
  case 0x11:
    return 0x100;
  case 0xc:
    return 0x200;
  }
  if (param_2 < 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x16;
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x26;
  }
  return 0xffffffff;
}


