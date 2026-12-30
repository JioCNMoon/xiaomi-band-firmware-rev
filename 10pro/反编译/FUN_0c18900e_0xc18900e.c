// FUN_0c18900e @ 0xc18900e  (thumb)

int FUN_0c18900e(byte *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_2c [8];
  
  if (param_3 != 0) {
    if ((int)(param_4 << 0x1c) < 0) {
      return -0xd;
    }
    uVar2 = *(uint *)(param_1 + 0x68);
    if ((int)(param_4 << 0x1d) < 0) {
      iVar4 = *(int *)(param_1 + 0x70);
      if (uVar2 < iVar4 + param_3) {
        return -0xd;
      }
    }
    else {
      if (uVar2 < param_3) {
        return -0xd;
      }
      *param_1 = *param_1 ^ (byte)(uVar2 >> 8);
      *(uint *)(param_1 + 0x78) = param_4 | 4;
      iVar4 = *(int *)(param_1 + 0x70);
      param_1[1] = param_1[1] ^ (byte)uVar2;
    }
LAB_0c189054:
    do {
      uVar1 = iVar4 + 2U & 0xf;
      uVar2 = 0x10 - uVar1;
      if (param_3 <= 0x10 - uVar1) {
        uVar2 = param_3;
      }
      if (uVar2 < 4) {
        uVar5 = 0;
LAB_0c189096:
        uVar3 = uVar5 + 1;
        param_1[uVar5 + uVar1] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar1];
        if (uVar3 < uVar2) {
          param_1[uVar3 + uVar1] = *(byte *)(param_2 + uVar3) ^ param_1[uVar3 + uVar1];
          uVar3 = uVar5 + 2;
          if (uVar3 < uVar2) {
            uVar5 = uVar5 + 3;
            param_1[uVar3 + uVar1] = *(byte *)(param_2 + uVar3) ^ param_1[uVar3 + uVar1];
            if (uVar5 < uVar2) {
              param_1[uVar5 + uVar1] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar1];
            }
          }
        }
      }
      else {
        uVar3 = 4;
        do {
          uVar5 = uVar3;
          *(uint *)(param_1 + uVar5 + (uVar1 - 4)) =
               *(uint *)(param_2 + uVar5 + -4) ^ *(uint *)(param_1 + uVar5 + (uVar1 - 4));
          uVar3 = uVar5 + 4;
        } while (uVar5 + 4 <= uVar2);
        if (uVar5 < uVar2) goto LAB_0c189096;
      }
      iVar4 = *(int *)(param_1 + 0x70) + uVar2;
      *(int *)(param_1 + 0x70) = iVar4;
      param_3 = param_3 - uVar2;
      param_2 = param_2 + uVar2;
      if ((uVar1 + uVar2 == 0x10) || (iVar4 == *(int *)(param_1 + 0x68))) {
        iVar4 = FUN_0c18a7f8(param_1 + 0x20,param_1,0x10,param_1,auStack_2c);
        if (iVar4 != 0) {
          *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
          return iVar4;
        }
        iVar4 = *(int *)(param_1 + 0x70);
        if (param_3 == 0) break;
        goto LAB_0c189054;
      }
    } while (param_3 != 0);
    if (*(int *)(param_1 + 0x68) == iVar4) {
      *(uint *)(param_1 + 0x70) = param_3;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 8;
    }
  }
  return 0;
}


