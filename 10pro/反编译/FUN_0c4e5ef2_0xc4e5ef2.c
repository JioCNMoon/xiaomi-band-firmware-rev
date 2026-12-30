// FUN_0c4e5ef2 @ 0xc4e5ef2  (thumb)

uint FUN_0c4e5ef2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  param_2 = *(int *)(param_1 + 0xc) * param_2;
  switch(*(undefined1 *)(param_1 + 2)) {
  case 0:
    return (uint)*(byte *)(param_4 + param_2);
  case 1:
    return (int)*(char *)(param_4 + param_2);
  case 2:
    return (uint)*(ushort *)(param_4 + param_2);
  case 3:
    return (int)*(short *)(param_4 + param_2);
  case 4:
  case 5:
    uVar1 = *(uint *)(param_4 + param_2);
    break;
  case 6:
    return (int)*(float *)(param_4 + param_2);
  default:
    FUN_0c130d20(3,0x2cbb1b9c,0x2cb7aa24,0x2cd2ad20,*(undefined1 *)(param_1 + 2));
    uVar1 = 0;
  }
  return uVar1;
}


