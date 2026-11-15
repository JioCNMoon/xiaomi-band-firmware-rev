//  @ 0xc39f242  (thumb)

void FUN_0c39f242(int param_1,int *param_2,int param_3,int *param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x264) == '\0') {
    if (param_3 == 0) {
      iVar1 = func_0x0c1d37e0(*(undefined4 *)(param_1 + 0x240),0,0,param_4,param_4);
    }
    else if (param_3 == 2) {
      iVar1 = func_0x0c1d37e0(*(undefined4 *)(param_1 + 0x240),*param_2,2,param_4,param_4);
      if (*param_2 <= iVar1) {
        iVar1 = *param_2;
      }
    }
    else {
      iVar1 = 0;
      if (param_3 == 1) {
        iVar1 = *param_2;
      }
    }
    if ((param_5 & 0xfd) == 0) {
      iVar2 = func_0x0c1d3888(*(undefined4 *)(param_1 + 0x240),(int)(short)iVar1);
      iVar3 = func_0x0c418608(*(undefined4 *)(param_1 + 0x240));
      iVar4 = func_0x0c4185f8(*(undefined4 *)(param_1 + 0x240));
      iVar4 = iVar4 + iVar2 + iVar3;
      if (iVar4 == 0) {
        iVar4 = func_0x0c1d378a(*(undefined4 *)(param_1 + 0x240));
      }
    }
    else if (param_5 == 1) {
      iVar4 = *param_4;
    }
    else {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x25c) = iVar1;
    *(int *)(param_1 + 0x260) = iVar4;
    if ((0 < iVar1) && (0 < iVar4)) {
      *(undefined1 *)(param_1 + 0x264) = 1;
    }
  }
  *param_2 = *(int *)(param_1 + 0x25c);
  *param_4 = *(int *)(param_1 + 0x260);
  return;
}


