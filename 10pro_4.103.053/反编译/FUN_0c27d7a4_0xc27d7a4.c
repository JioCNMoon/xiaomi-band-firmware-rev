// FUN_0c27d7a4 @ 0xc27d7a4  (thumb)

int FUN_0c27d7a4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x6c) != -1) && (*(int *)(param_1 + 0x6c) != param_2)) {
    return -0x10;
  }
  if (param_2 < 0) {
    FUN_0ca3dfe4(0x2cbe5d14,0x1a4,0);
    return -0x10;
  }
  param_3 = param_3 | *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = param_3;
  if (*(char *)(param_1 + 8) == '\f') {
    if ((int)(param_3 << 7) < 0) {
      iVar1 = FUN_0c280fec(param_2,1);
      if (iVar1 != 0) goto LAB_0c27d7e2;
      param_3 = *(uint *)(param_1 + 0x30);
    }
    if (((int)(param_3 << 6) < 0) && (iVar1 = FUN_0c281018(param_2,1,0x3c), iVar1 != 0)) {
LAB_0c27d7e2:
      piVar2 = (int *)FUN_0ca40254();
      return -*piVar2;
    }
  }
  *(int *)(param_1 + 0x6c) = param_2;
  return 0;
}


