// FUN_0c887b58 @ 0xc887b58  (thumb)

void FUN_0c887b58(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0xe0);
  *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) | 4;
  if (uVar3 == 0) {
    iVar5 = *(int *)(param_1 + 0xb8);
    if (iVar5 < *(int *)(param_1 + 0xbc) + -1) {
LAB_0c887c66:
      *(int *)(param_1 + 0xb8) = iVar5 + 1;
      FUN_0c886db4(param_1);
      goto LAB_0c887bc8;
    }
  }
  else {
    iVar5 = 0;
    do {
      uVar3 = uVar3 - 1;
      iVar4 = *(int *)(*(int *)(param_1 + 0xdc) + uVar3 * 0x18 + 0xc);
      iVar1 = func_0x0c595eb8(iVar4,0x40001);
      if (iVar1 == 0) {
        iVar1 = func_0x0c597298(iVar4);
        if (((iVar1 != 0) && (*(int *)(iVar1 + 0x20) <= *(int *)(iVar4 + 0x28))) &&
           (*(int *)(iVar4 + 0x20) <= *(int *)(iVar1 + 0x28))) break;
        iVar5 = iVar5 + 1;
      }
    } while (uVar3 != 0);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0xb8);
      if (iVar5 < *(int *)(param_1 + 0xbc) + -1) goto LAB_0c887c66;
    }
    else if ((1 < iVar5) && (-1 < (int)((uint)*(byte *)(param_1 + 0xd9) << 0x1b))) {
      FUN_0c887a04(param_1,1);
      if (*(int *)(param_1 + 0xb8) != 0) {
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
      }
    }
LAB_0c887bc8:
    if (*(short *)(param_1 + 0xe0) != 0) {
      iVar1 = 0;
      iVar5 = 0;
      iVar4 = 0;
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0xdc) + iVar1 + 0xc);
        iVar2 = func_0x0c595eb8(iVar6,0x40001);
        if (iVar2 == 0) {
          iVar2 = func_0x0c597298(iVar6);
          if (((iVar2 != 0) && (*(int *)(iVar2 + 0x20) <= *(int *)(iVar6 + 0x28))) &&
             (*(int *)(iVar6 + 0x20) <= *(int *)(iVar2 + 0x28))) break;
          iVar5 = iVar5 + 1;
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + 0x18;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xe0));
      if (iVar5 != 0) {
        if (((1 < iVar5) && (*(int *)(param_1 + 0xb8) != *(int *)(param_1 + 0xbc) + -1)) &&
           ((*(byte *)(param_1 + 0xd9) & 0x10) == 0)) {
          *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
          FUN_0c887a04(param_1);
        }
        goto LAB_0c887c3e;
      }
    }
  }
  if (0 < *(int *)(param_1 + 0xb4)) {
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
    FUN_0c886ebc(param_1);
    *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) & 0xfb;
    return;
  }
LAB_0c887c3e:
  *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) & 0xfb;
  return;
}


