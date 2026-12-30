// FUN_0c4e5eec @ 0xc4e5eec  (thumb)

uint FUN_0c4e5eec(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 8), iVar2 != 0)) {
    param_2 = *(int *)(param_1 + 0xc) * param_2;
    switch(*(undefined1 *)(param_1 + 2)) {
    case 0:
      return (uint)*(byte *)(iVar2 + param_2);
    case 1:
      return (int)*(char *)(iVar2 + param_2);
    case 2:
      return (uint)*(ushort *)(iVar2 + param_2);
    case 3:
      return (int)*(short *)(iVar2 + param_2);
    case 4:
    case 5:
      uVar1 = *(uint *)(iVar2 + param_2);
      break;
    case 6:
      return (int)*(float *)(iVar2 + param_2);
    default:
      FUN_0c130d20(3,0x2cbb1b9c,0x2cb7aa24,0x2cd2ad20,*(undefined1 *)(param_1 + 2));
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffffff;
}


