// FUN_0c8b9384 @ 0xc8b9384  (thumb)

void FUN_0c8b9384(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 0x5219) {
    if (param_2 < 21000) {
      uVar3 = 0x5108;
      if ((param_2 != 0x5108) && (uVar3 = 0x5110, param_2 != 0x5110)) {
        return;
      }
      piVar1 = (int *)FUN_0c8bd9a8(0x42,&UNK_0c8b9415,param_1,uVar3,param_4);
      if (piVar1 == (int *)0x0) {
        return;
      }
      goto LAB_0c8b93b6;
    }
    iVar2 = (0x10101U >> (param_2 - 21000 & 0xff)) << 0x1f;
    if (-1 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = 0x5238;
    if (param_2 < 0x5239) {
      iVar2 = 0x521f;
      if (param_2 < 0x5220) {
        return;
      }
    }
    else if (0x18 < param_2 - 0x5240) {
      return;
    }
  }
  piVar1 = (int *)FUN_0c8bd9a8(0x44,&UNK_0c8b9501,param_1,iVar2,param_4);
  if (piVar1 == (int *)0x0) {
    return;
  }
LAB_0c8b93b6:
  iVar2 = *(int *)(param_1 + 0x14);
  *piVar1 = param_1 + 0x10;
  piVar1[1] = iVar2;
  **(int **)(param_1 + 0x14) = (int)piVar1;
  *(int **)(param_1 + 0x14) = piVar1;
  return;
}


