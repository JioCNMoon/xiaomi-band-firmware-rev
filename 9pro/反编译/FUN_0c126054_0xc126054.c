// FUN_0c126054 @ 0xc126054  (thumb)

int FUN_0c126054(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  *param_2 = 0;
  if (((*(byte *)(param_1 + 0x66c) & 0x10) == 0) ||
     ((*(uint *)(*(int *)(iVar3 + 0x230) + 0x44) & 0x40003) != 0)) {
    iVar2 = *(uint *)(param_1 + 0x88) + *(uint *)(param_1 + 0x98);
    iVar1 = *(int *)(param_1 + 0x8c) +
            *(int *)(param_1 + 0x9c) +
            (uint)CARRY4(*(uint *)(param_1 + 0x88),*(uint *)(param_1 + 0x98));
    if (((iVar2 != 0 || iVar1 != 0) || (-1 < *(char *)(iVar3 + 0x208))) ||
       (((*(byte *)(param_1 + 0x66c) & 8) != 0 &&
        ((*(uint *)(*(int *)(iVar3 + 0x230) + 0x44) & 3) == 0)))) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1d)) {
        return 0;
      }
      if (iVar2 != 0 || iVar1 != 0) {
        return 0;
      }
      FUN_0c12d600(param_1,0x2c654055,iVar1,0,param_4);
      *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) & 0xfb;
    }
    iVar1 = *(int *)(param_1 + 0x854);
    *(int *)(param_1 + 0x854) = iVar1 + 1;
    if (4 < iVar1) {
      FUN_0c12f298(param_1,0x2c65407e,5);
      *(undefined4 *)(param_1 + 0x854) = 0;
      return 0x37;
    }
    FUN_0c12d600(param_1,0x2c6540af,iVar1 + 1,iVar1,param_4);
    iVar1 = (*pcRam200a1a04)(*(undefined4 *)(param_1 + 0xc00));
    *param_2 = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x208) << 0x19)) {
      *(byte *)(iVar3 + 0x208) = *(byte *)(iVar3 + 0x208) | 0x40;
    }
    *(byte *)(iVar3 + 0x209) = *(byte *)(iVar3 + 0x209) | 0x80;
    if (((*(uint *)(*(int *)(iVar3 + 0x230) + 0x44) & 3) != 0) &&
       (*(int *)(param_1 + 0x90) != 0 || *(int *)(param_1 + 0x94) != 0)) {
      iVar3 = detail_label1(param_1);
      if (iVar3 != 0) {
        (*pcRam200a19cc)(*param_2);
        *param_2 = 0;
        return iVar3;
      }
      return 0;
    }
  }
  return 0;
}


