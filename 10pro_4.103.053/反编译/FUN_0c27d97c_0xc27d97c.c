// FUN_0c27d97c @ 0xc27d97c  (thumb)

int FUN_0c27d97c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) {
    FUN_0ca3dfe4(0x2cbe5d14,0x224,0);
    goto LAB_0c27da5a;
  }
  if (*(int *)(param_1 + 0x88) == -1) {
    return -0xb;
  }
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\f') {
LAB_0c27d9f2:
    iVar2 = FUN_0c27d7a4(param_2,*(int *)(param_1 + 0x88),0xc000);
    if (iVar2 != 0) goto LAB_0c27da02;
LAB_0c27d9b8:
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) | 0x2000;
    iVar3 = *(int *)(param_1 + 0x8c);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
      FUN_0c278e90(*(undefined4 *)(param_1 + 4),param_1 + 0x48,1);
      return 0;
    }
    iVar2 = 0;
  }
  else {
    if (cVar1 != '\x0f') {
      if (cVar1 != '\a') {
        return -0x16;
      }
      goto LAB_0c27d9f2;
    }
    iVar2 = FUN_0c27baec(param_2);
    if (iVar2 == 0) goto LAB_0c27d9b8;
LAB_0c27da02:
    FUN_0c278c40(*(undefined4 *)(param_1 + 0x88));
    iVar3 = *(int *)(param_1 + 0x8c);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
      return iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar3 + 8);
  if (*(int *)(iVar3 + 4) != 0) {
    iVar4 = *(int *)(iVar3 + 4) + -1;
    *(int *)(iVar3 + 4) = iVar4;
    if (iVar4 == 0) {
      FUN_0c27ae14(iVar3);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      return iVar2;
    }
    func_0x0c595c58(iVar3 + 8,iVar3 + 0xc,iVar4 * 4);
    return iVar2;
  }
LAB_0c27da5a:
  FUN_0ca3dfe4(0x2cbe5d14,0x24f);
  return -0xb;
}


