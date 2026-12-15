// FUN_0c24e02c @ 0xc24e02c  (thumb)

int FUN_0c24e02c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 0x4c) == 0) {
    return -1;
  }
  if (param_3 != 0x74) {
    if (param_3 < 0x75) {
      if (param_3 != 8) {
        if (param_3 != 0x73) {
          return -1;
        }
        if (-1 < *(int *)(param_2 + 0xac)) {
          return *(int *)(param_2 + 0xac);
        }
        iVar2 = *(int *)(param_2 + 0x7c);
        if (iVar2 < 0x10000) {
          iVar3 = iVar2 + 1;
          if (*(int *)(param_2 + 0x78) < iVar3) {
            iVar2 = FUN_0c22cbf0(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
            if (iVar2 != 0) goto LAB_0c24e226;
            iVar2 = *(int *)(param_2 + 0x7c);
            iVar3 = iVar2 + 1;
          }
          iVar1 = *(int *)(param_2 + 0x74);
          *(int *)(param_2 + 0x7c) = iVar3;
          iVar3 = iVar1 + iVar2 * 0x10;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(undefined4 *)(iVar3 + 4) = 0;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar1 + iVar2 * 0x10) = 0x73;
          *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
          iVar2 = *(int *)(param_2 + 0x7c) + -1;
        }
        else {
          FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c24e226:
          iVar2 = -1;
        }
        *(int *)(param_2 + 0xac) = iVar2;
        return iVar2;
      }
      if (-1 < *(int *)(param_2 + 0xa8)) {
        return *(int *)(param_2 + 0xa8);
      }
      iVar2 = *(int *)(param_2 + 0x7c);
      if (iVar2 < 0x10000) {
        iVar3 = iVar2 + 1;
        if (*(int *)(param_2 + 0x78) < iVar3) {
          iVar2 = FUN_0c22cbf0(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
          if (iVar2 != 0) goto LAB_0c24e21a;
          iVar2 = *(int *)(param_2 + 0x7c);
          iVar3 = iVar2 + 1;
        }
        iVar1 = *(int *)(param_2 + 0x74);
        *(int *)(param_2 + 0x7c) = iVar3;
        iVar3 = iVar1 + iVar2 * 0x10;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar1 + iVar2 * 0x10) = 8;
        *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar2 = *(int *)(param_2 + 0x7c) + -1;
        if ((-1 < iVar2) && (*(int *)(param_2 + 0x60) != 0)) {
          iVar3 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
          *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 2;
        }
      }
      else {
        FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c24e21a:
        iVar2 = -1;
      }
      *(int *)(param_2 + 0xa8) = iVar2;
      return iVar2;
    }
    if (param_3 != 0x75) {
      return -1;
    }
    if (-1 < *(int *)(param_2 + 0xb4)) {
      return *(int *)(param_2 + 0xb4);
    }
    iVar2 = *(int *)(param_2 + 0x7c);
    if (iVar2 < 0x10000) {
      iVar3 = iVar2 + 1;
      if (*(int *)(param_2 + 0x78) < iVar3) {
        iVar2 = FUN_0c22cbf0(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
        if (iVar2 != 0) goto LAB_0c24e202;
        iVar2 = *(int *)(param_2 + 0x7c);
        iVar3 = iVar2 + 1;
      }
      iVar1 = *(int *)(param_2 + 0x74);
      *(int *)(param_2 + 0x7c) = iVar3;
      iVar3 = iVar1 + iVar2 * 0x10;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar1 + iVar2 * 0x10) = 0x75;
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
      iVar2 = *(int *)(param_2 + 0x7c) + -1;
    }
    else {
      FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c24e202:
      iVar2 = -1;
    }
    *(int *)(param_2 + 0xb4) = iVar2;
    return iVar2;
  }
  if (-1 < *(int *)(param_2 + 0xb0)) {
    return *(int *)(param_2 + 0xb0);
  }
  iVar2 = *(int *)(param_2 + 0x7c);
  if (iVar2 < 0x10000) {
    iVar3 = iVar2 + 1;
    if (*(int *)(param_2 + 0x78) < iVar3) {
      iVar2 = FUN_0c22cbf0(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
      if (iVar2 != 0) goto LAB_0c24e20e;
      iVar2 = *(int *)(param_2 + 0x7c);
      iVar3 = iVar2 + 1;
    }
    iVar1 = *(int *)(param_2 + 0x74);
    *(int *)(param_2 + 0x7c) = iVar3;
    iVar3 = iVar1 + iVar2 * 0x10;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar1 + iVar2 * 0x10) = 0x74;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
    iVar2 = *(int *)(param_2 + 0x7c) + -1;
  }
  else {
    FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c24e20e:
    iVar2 = -1;
  }
  *(int *)(param_2 + 0xb0) = iVar2;
  return iVar2;
}


