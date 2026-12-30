// FUN_0c0bdd38 @ 0xc0bdd38  (thumb)

void FUN_0c0bdd38(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar2 = param_3 & 0xc0;
  if (uVar2 == 0x80) {
    param_2 = param_2 << 1;
LAB_0c0bdd86:
    *(int *)(param_1 + 0x1e0) = param_2;
  }
  else {
    if (uVar2 < 0x81) {
      if (uVar2 == 0) {
        param_2 = param_2 >> 1;
        goto LAB_0c0bdd86;
      }
      bVar4 = uVar2 == 0x40;
    }
    else {
      bVar4 = uVar2 == 0xc0;
    }
    if (bVar4) goto LAB_0c0bdd86;
  }
  uVar2 = param_3 & 0x30;
  iVar3 = *(int *)(param_1 + 0x1e0);
  if (uVar2 == 0x20) {
    uVar2 = iVar3 / 2;
  }
  else {
    if (uVar2 < 0x21) {
      if (uVar2 == 0) goto LAB_0c0bddb0;
      if (uVar2 != 0x10) goto LAB_0c0bdd60;
      iVar1 = iVar3;
      if (iVar3 < 0) {
        iVar1 = iVar3 + 3;
      }
    }
    else {
      if (uVar2 != 0x30) goto LAB_0c0bdd60;
      iVar1 = iVar3 * 3;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 3;
      }
    }
    uVar2 = iVar1 >> 2;
  }
LAB_0c0bddb0:
  *(uint *)(param_1 + 0x1e4) = uVar2;
LAB_0c0bdd60:
  if ((param_3 & 0xf) == 0) {
    iVar1 = iVar3 + -1;
  }
  else {
    iVar1 = iVar3 * ((param_3 & 0xf) - 4);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 7;
    }
    iVar1 = iVar1 >> 3;
  }
  *(int *)(param_1 + 0x1e0) = iVar3 >> 8;
  *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) >> 8;
  *(int *)(param_1 + 0x1e8) = iVar1 >> 8;
  return;
}


