// FUN_0c2fc048 @ 0xc2fc048  (thumb)

void FUN_0c2fc048(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_3 & 0xc0;
  if (uVar1 == 0x80) {
    param_2 = param_2 << 1;
  }
  else if (uVar1 < 0x81) {
    if (uVar1 == 0) {
      param_2 = param_2 >> 1;
    }
  }
  else if (uVar1 != 0xc0) {
    param_2 = *(int *)(param_1 + 0x1e0);
  }
  if ((param_3 & 0x30) == 0x20) {
    uVar1 = param_2 - (param_2 >> 0x1f) >> 9;
  }
  else {
    uVar1 = param_3 & 0x30;
    if ((param_3 & 0x30) < 0x21) {
      if (uVar1 == 0) goto joined_r0x0c2fc0a4;
      iVar2 = param_2;
      if (param_2 < 0) {
        iVar2 = param_2 + 3;
      }
    }
    else {
      if (uVar1 != 0x30) {
        uVar1 = *(int *)(param_1 + 0x1e4) >> 8;
        goto joined_r0x0c2fc0a4;
      }
      iVar2 = param_2 * 3;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
    }
    uVar1 = iVar2 >> 10;
  }
joined_r0x0c2fc0a4:
  if ((param_3 & 0xf) == 0) {
    iVar2 = param_2 + -1;
  }
  else {
    iVar2 = param_2 * ((param_3 & 0xf) - 4);
    if (iVar2 < 0) {
      iVar2 = iVar2 + 7;
    }
    iVar2 = iVar2 >> 3;
  }
  *(int *)(param_1 + 0x1e0) = param_2 >> 8;
  *(uint *)(param_1 + 0x1e4) = uVar1;
  *(int *)(param_1 + 0x1e8) = iVar2 >> 8;
  return;
}


