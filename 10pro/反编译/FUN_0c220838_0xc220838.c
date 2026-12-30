// FUN_0c220838 @ 0xc220838  (thumb)

int FUN_0c220838(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) {
    FUN_0c124180(0x2cb3ea14,0x224,0);
    goto LAB_0c220916;
  }
  if (*(int *)(param_1 + 0xb4) == -1) {
    return -0xb;
  }
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\f') {
LAB_0c2208ae:
    iVar2 = FUN_0c220654(param_2,*(int *)(param_1 + 0xb4),0xc000);
    if (iVar2 != 0) goto LAB_0c2208be;
LAB_0c220874:
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) | 0x2000;
    iVar3 = *(int *)(param_1 + 0xb8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
      FUN_0c21c1b0(*(undefined4 *)(param_1 + 4),param_1 + 0x74,1);
      return 0;
    }
    iVar2 = 0;
  }
  else {
    if (cVar1 != '\x0f') {
      if (cVar1 != '\a') {
        return -0x16;
      }
      goto LAB_0c2208ae;
    }
    iVar2 = FUN_0c224238(param_2);
    if (iVar2 == 0) goto LAB_0c220874;
LAB_0c2208be:
    FUN_0c21bf58(*(undefined4 *)(param_1 + 0xb4));
    iVar3 = *(int *)(param_1 + 0xb8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
      return iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar3 + 8);
  if (*(int *)(iVar3 + 4) != 0) {
    iVar4 = *(int *)(iVar3 + 4) + -1;
    *(int *)(iVar3 + 4) = iVar4;
    if (iVar4 == 0) {
      cardBag(iVar3);
      *(undefined4 *)(param_1 + 0xb8) = 0;
      return iVar2;
    }
    func_0x0c4c7d80(iVar3 + 8,iVar3 + 0xc,iVar4 * 4);
    return iVar2;
  }
LAB_0c220916:
  FUN_0c124180(0x2cb3ea14,0x24f);
  return -0xb;
}


