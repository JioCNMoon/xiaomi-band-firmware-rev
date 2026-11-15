// FUN_0c33c904 @ 0xc33c904  (FUN_0c3a2658)

uint FUN_0c33c904(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  byte abStack_11 [5];
  
  abStack_11[0] = 0;
  func_0x0c33d3c8(param_1,0xe,1,abStack_11);
  switch(param_2) {
  case 0:
    return abStack_11[0] & 1;
  case 1:
  case 5:
    uVar1 = ((uint)abStack_11[0] << 0x1d) >> 0x1f;
    break;
  case 2:
    return ((uint)abStack_11[0] << 0x1c) >> 0x1f;
  case 3:
    return ((uint)abStack_11[0] << 0x1b) >> 0x1f;
  case 4:
    return ((uint)abStack_11[0] << 0x1a) >> 0x1f;
  default:
    func_0x0c130d20(3,0x2cb67274,0x2cd065b4);
    uVar1 = 0;
  }
  return uVar1;
}


