// FUN_0c27c288 @ 0xc27c288  (thumb)

uint FUN_0c27c288(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    param_2 = *(int *)(param_1 + 0xc) * param_2;
    switch(*(undefined1 *)(param_1 + 2)) {
    case 0:
      uVar1 = (uint)*(byte *)(iVar2 + param_2);
      break;
    case 1:
      uVar1 = (uint)*(char *)(iVar2 + param_2);
      break;
    case 2:
      uVar1 = (uint)*(ushort *)(iVar2 + param_2);
      break;
    case 3:
      uVar1 = (uint)*(short *)(iVar2 + param_2);
      break;
    case 4:
    case 5:
      uVar1 = *(uint *)(iVar2 + param_2);
      break;
    case 6:
      uVar1 = (uint)*(float *)(iVar2 + param_2);
      break;
    default:
      FUN_0c06b0e8(3,0x2c6babe5,0x2c6bf31a,0x2c6bfdd5,*(undefined1 *)(param_1 + 2));
      uVar1 = 0;
    }
  }
  return uVar1;
}


