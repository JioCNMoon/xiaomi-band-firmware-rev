// FUN_0c32ac58 @ 0xc32ac58  (thumb)

uint FUN_0c32ac58(undefined4 param_1,float *param_2)

{
  uint uVar1;
  
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
    return (uint)(*param_2 == 0.0);
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
    return (uint)(*param_2 == 0.0 && param_2[1] == 0.0);
  case 10:
    return (uint)(*param_2 == 0.0);
  case 0xb:
    uVar1 = FUN_0ca9d8dc(*param_2,param_2[1],0,0);
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    return uVar1;
  case 0xe:
    if ((char *)*param_2 != (char *)0x0) {
      return (uint)(*(char *)*param_2 == '\0');
    }
  }
  return 1;
}


