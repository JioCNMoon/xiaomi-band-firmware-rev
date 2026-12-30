// FUN_0c189004 @ 0xc189004  (thumb)

int FUN_0c189004(byte *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_2c [8];
  
  uVar5 = *(uint *)(param_1 + 0x78);
  if ((uVar5 & 0x10) != 0) {
    return -0xd;
  }
  if (param_3 != 0) {
    if ((int)(uVar5 << 0x1c) < 0) {
      return -0xd;
    }
    uVar1 = *(uint *)(param_1 + 0x68);
    if ((int)(uVar5 << 0x1d) < 0) {
      iVar3 = *(int *)(param_1 + 0x70);
      if (uVar1 < iVar3 + param_3) {
        return -0xd;
      }
    }
    else {
      if (uVar1 < param_3) {
        return -0xd;
      }
      *param_1 = *param_1 ^ (byte)(uVar1 >> 8);
      *(uint *)(param_1 + 0x78) = uVar5 | 4;
      iVar3 = *(int *)(param_1 + 0x70);
      param_1[1] = param_1[1] ^ (byte)uVar1;
    }
LAB_0c189054:
    do {
      uVar1 = iVar3 + 2U & 0xf;
      uVar5 = 0x10 - uVar1;
      if (param_3 <= 0x10 - uVar1) {
        uVar5 = param_3;
      }
      if (uVar5 < 4) {
        uVar4 = 0;
LAB_0c189096:
        uVar2 = uVar4 + 1;
        param_1[uVar4 + uVar1] = *(byte *)(param_2 + uVar4) ^ param_1[uVar4 + uVar1];
        if (uVar2 < uVar5) {
          param_1[uVar2 + uVar1] = *(byte *)(param_2 + uVar2) ^ param_1[uVar2 + uVar1];
          uVar2 = uVar4 + 2;
          if (uVar2 < uVar5) {
            uVar4 = uVar4 + 3;
            param_1[uVar2 + uVar1] = *(byte *)(param_2 + uVar2) ^ param_1[uVar2 + uVar1];
            if (uVar4 < uVar5) {
              param_1[uVar4 + uVar1] = *(byte *)(param_2 + uVar4) ^ param_1[uVar4 + uVar1];
            }
          }
        }
      }
      else {
        uVar2 = 4;
        do {
          uVar4 = uVar2;
          *(uint *)(param_1 + uVar4 + (uVar1 - 4)) =
               *(uint *)(param_2 + uVar4 + -4) ^ *(uint *)(param_1 + uVar4 + (uVar1 - 4));
          uVar2 = uVar4 + 4;
        } while (uVar4 + 4 <= uVar5);
        if (uVar4 < uVar5) goto LAB_0c189096;
      }
      iVar3 = *(int *)(param_1 + 0x70) + uVar5;
      *(int *)(param_1 + 0x70) = iVar3;
      param_3 = param_3 - uVar5;
      param_2 = param_2 + uVar5;
      if ((uVar1 + uVar5 == 0x10) || (iVar3 == *(int *)(param_1 + 0x68))) {
        iVar3 = FUN_0c18a7f8(param_1 + 0x20,param_1,0x10,param_1,auStack_2c);
        if (iVar3 != 0) {
          *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
          return iVar3;
        }
        iVar3 = *(int *)(param_1 + 0x70);
        if (param_3 == 0) break;
        goto LAB_0c189054;
      }
    } while (param_3 != 0);
    if (*(int *)(param_1 + 0x68) == iVar3) {
      *(uint *)(param_1 + 0x70) = param_3;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 8;
    }
  }
  return 0;
}


