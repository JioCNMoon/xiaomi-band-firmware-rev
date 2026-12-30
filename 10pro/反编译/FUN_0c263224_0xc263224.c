// FUN_0c263224 @ 0xc263224  (thumb)

undefined4 FUN_0c263224(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  *param_2 = 0;
  if (((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) &&
     ((*(uint *)(*(int *)(iVar3 + 0x1c4) + 0x44) & 0x40003) == 0)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x9c) +
          (uint)CARRY4(*(uint *)(param_1 + 0xc0),*(uint *)(param_1 + 0x98));
  if (*(uint *)(param_1 + 0xc0) + *(uint *)(param_1 + 0x98) != 0 || iVar1 != 0) {
    return 0;
  }
  if (*(char *)(iVar3 + 0x1c0) < '\0') {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x127) << 0x1d)) ||
       ((*(uint *)(*(int *)(iVar3 + 0x1c4) + 0x44) & 3) != 0)) goto LAB_0c26327e;
    iVar1 = 0;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xce0) << 0x1d)) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb465f4,iVar1,(uint)*(byte *)(param_1 + 0x65e),param_4);
  }
  *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xfb;
LAB_0c26327e:
  iVar2 = *(int *)(param_1 + 0x854);
  iVar1 = iVar2 + 1;
  *(int *)(param_1 + 0x854) = iVar1;
  if (4 < iVar2) {
    FUN_0c23f74c(param_1,0x2cb46620,5);
    *(undefined4 *)(param_1 + 0x854) = 0;
    return 0x37;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb46654,iVar1,(uint)*(byte *)(param_1 + 0x65e),param_4);
  }
  iVar1 = (*pcRam200c9ae4)(*(undefined4 *)(param_1 + 0xc34));
  *param_2 = iVar1;
  if (iVar1 != 0) {
    FUN_0c23bb1c(iVar3,1);
    *(byte *)(iVar3 + 0x1c1) = *(byte *)(iVar3 + 0x1c1) | 0x80;
    if (((*(uint *)(*(int *)(iVar3 + 0x1c4) + 0x44) & 3) != 0) &&
       (*(int *)(param_1 + 0xa0) != 0 || *(int *)(param_1 + 0xa4) != 0)) {
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 8;
      iVar3 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
      if (iVar3 < 0) {
        FUN_0c23f820(param_1,0x2cb46690,(uint)*(byte *)(param_1 + 0x65e),iVar3,param_4);
      }
    }
    return 0;
  }
  return 0x1b;
}


