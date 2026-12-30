// FUN_0c331ea4 @ 0xc331ea4  (thumb)

undefined4 FUN_0c331ea4(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_3 != 7) {
    return 10;
  }
  if (((byte)param_2[4] < *(byte *)(param_1 + 0xe)) || (0x10 < (byte)param_2[4])) {
    return 6;
  }
  iVar5 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(iVar5 + 0x20);
  if (*param_2 == '\x01') {
    if ((uVar4 & 0x40) != 0) {
      return 7;
    }
  }
  else if ((uVar4 & 0x40) == 0) {
    return 7;
  }
  if ((int)(uVar4 << 0x18) < 0) goto LAB_0c331ed6;
  if (4 < (byte)param_2[1]) {
    return 10;
  }
  if (1 < (byte)param_2[2]) {
    return 10;
  }
  bVar1 = param_2[3];
  if ((*(byte *)(param_1 + 0xc) & 0x22) == 0x22) {
    if ((bVar1 & 8) == 0) {
      return 3;
    }
    if (((*(byte *)(param_1 + 0xd) | bVar1) & 0xc) != 0xc) {
      return 3;
    }
LAB_0c331f18:
    if ((param_2[2] == 1) && (*(int *)(*(int *)(iVar5 + 0xc) + 0x18) == 0)) {
      return 2;
    }
  }
  else if ((bVar1 & 8) != 0) goto LAB_0c331f18;
  if (*param_2 == '\x01') {
    uVar4 = 0;
    for (iVar3 = *(int *)(*piRam200d4e84 + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
      if (*(int *)(iVar3 + 0x14) != 0) {
        uVar4 = uVar4 + 1 & 0xff;
      }
    }
    if (10 < uVar4) {
      return 5;
    }
  }
  else {
    uVar4 = (uint)(bVar1 & *(byte *)(param_1 + 0xd));
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar6 = FUN_0c330e2e(*(int *)(iVar5 + 4) + 0x10);
      param_2 = (char *)((ulonglong)uVar6 >> 0x20);
      uVar4 = (int)uVar6 << 0x18;
      if (-1 < (int)uVar4) {
        return 3;
      }
    }
  }
LAB_0c331ed6:
  uVar2 = FUN_0c46a018(*(undefined4 *)(iVar5 + 4),param_2,param_1,uVar4,param_4);
  return uVar2;
}


