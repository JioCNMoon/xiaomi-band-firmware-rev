// FUN_0ca94930 @ 0xca94930  (thumb)

uint FUN_0ca94930(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + 1);
    switch(uVar1) {
    case 2:
      if (*(int *)(param_1 + 0x4c) != 1) {
        uVar1 = 1;
      }
      return uVar1;
    default:
      uVar1 = 0;
      break;
    case 6:
    case 8:
    case 0xb:
      return 3;
    }
  }
  return uVar1;
}


