// FUN_0c9a03dc @ 0xc9a03dc  (thumb)

void FUN_0c9a03dc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x60);
  iVar1 = func_0x0ca00838();
  if (iVar1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    do {
      iVar2 = func_0x0ca00260(param_1,iVar6);
      iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
      iVar6 = iVar6 + 1;
      if (iVar3 != 0) {
        if (iVar8 == iVar2) break;
        iVar7 = iVar7 + 1;
      }
    } while (iVar1 != iVar6);
  }
  if (*(char *)(param_1 + 0x74) == '\0') {
    iVar1 = func_0x0ca00438(param_1);
    iVar6 = *(int *)(param_1 + 100);
    iVar8 = func_0x0ca00400(param_1);
    iVar8 = iVar8 + iVar6 * iVar1;
  }
  else {
    if (*(char *)(param_1 + 0x74) != '\x01') {
      return;
    }
    iVar1 = func_0x0ca009b8(param_1);
    iVar6 = *(int *)(param_1 + 100);
    iVar8 = func_0x0ca007b8(param_1);
    iVar8 = iVar8 + iVar6 * iVar1;
  }
  uVar4 = iVar8 - iVar7 * iVar1;
  if ((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) {
    if ((int)uVar4 < 0) {
      FUN_0c9a733c(param_1,iVar1 * *(int *)(param_1 + 0x70) + uVar4);
      return;
    }
    uVar5 = iVar1 * (*(int *)(param_1 + 0x70) + -1);
    if (uVar5 < uVar4) {
      uVar4 = uVar4 - (uVar5 + iVar1);
    }
  }
  FUN_0c9a733c(param_1,uVar4);
  return;
}


