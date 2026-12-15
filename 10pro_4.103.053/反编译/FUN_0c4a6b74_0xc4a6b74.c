// FUN_0c4a6b74 @ 0xc4a6b74  (thumb)

void FUN_0c4a6b74(int param_1,int *param_2,int param_3,int *param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0xd0) == '\0') {
    if (param_3 == 0) {
      iVar4 = func_0x0c596bf8(*(undefined4 *)(param_1 + 0xac),0);
    }
    else if (param_3 == 2) {
      iVar4 = func_0x0c596bf8(*(undefined4 *)(param_1 + 0xac),*param_2);
      if (*param_2 <= iVar4) {
        iVar4 = *param_2;
      }
    }
    else {
      iVar4 = 0;
      if (param_3 == 1) {
        iVar4 = *param_2;
      }
    }
    if ((param_5 & 0xfd) == 0) {
      iVar1 = func_0x0c597340(*(undefined4 *)(param_1 + 0xac),iVar4);
      iVar2 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),param_5 & 0xfd,0x10);
      iVar3 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),param_5 & 0xfd,0x11);
      iVar3 = iVar3 + iVar1 + iVar2;
      if (iVar3 == 0) {
        iVar3 = func_0x0c5962e8(*(undefined4 *)(param_1 + 0xac));
      }
    }
    else {
      if (param_5 != 1) {
        *(int *)(param_1 + 200) = iVar4;
        *(undefined4 *)(param_1 + 0xcc) = 0;
        goto LAB_0c4a6b90;
      }
      iVar3 = *param_4;
    }
    *(int *)(param_1 + 200) = iVar4;
    *(int *)(param_1 + 0xcc) = iVar3;
    if ((0 < iVar4) && (0 < iVar3)) {
      *(undefined1 *)(param_1 + 0xd0) = 1;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 200);
  }
LAB_0c4a6b90:
  *param_2 = iVar4;
  *param_4 = *(int *)(param_1 + 0xcc);
  return;
}


