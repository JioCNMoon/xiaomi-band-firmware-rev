// FUN_0c1a6064 @ 0xc1a6064  (thumb)

uint FUN_0c1a6064(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c18a5d8(*(undefined1 *)(param_2 + 8));
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + 1);
    switch(uVar1) {
    case 2:
      if (param_1 != 1) {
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


