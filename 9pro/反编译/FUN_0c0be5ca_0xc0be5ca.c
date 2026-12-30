// FUN_0c0be5ca @ 0xc0be5ca  (thumb)

uint FUN_0c0be5ca(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = param_1 + 0xa0;
    break;
  case 1:
    uVar1 = param_1 + 0x104;
    break;
  case 2:
    if (*(short *)(param_1 + 0x174) != -1) {
      return param_1 + 0x174;
    }
  default:
    uVar1 = 0;
    break;
  case 3:
    uVar1 = param_1 + 0xd8;
    break;
  case 4:
    uVar1 = (uint)*(byte *)(param_1 + 0x124);
    if (uVar1 != 0) {
      uVar1 = param_1 + 0x128;
    }
    break;
  case 5:
    uVar1 = param_1 + 0x1dc;
    break;
  case 6:
    uVar1 = *(uint *)(param_1 + 0x238);
    if (uVar1 != 0) {
      uVar1 = param_1 + 0x238;
    }
  }
  return uVar1;
}


