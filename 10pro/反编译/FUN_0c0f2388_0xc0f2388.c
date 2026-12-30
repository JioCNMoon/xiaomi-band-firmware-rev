// FUN_0c0f2388 @ 0xc0f2388  (thumb)

undefined4 FUN_0c0f2388(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_4 != -1 || param_3 != -1) {
    iVar3 = FUN_0c0f1824(*(undefined1 *)(param_1 + 1),param_1 + 0x60,param_3,param_4,1);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      return 4;
    }
    *(int *)(param_1 + 0x58) = param_3;
    *(int *)(param_1 + 0x5c) = param_4;
  }
  sVar2 = *(short *)(param_1 + 0x25e);
  if (sVar2 == -0x55ab) {
    iVar3 = FUN_0c130b48(param_1 + 0x60,0x2cb25854,0xb);
    if (iVar3 == 0) {
      return 1;
    }
    if ((*(char *)(param_1 + 0x60) != -0x15) && (1 < (byte)(*(char *)(param_1 + 0x60) + 0x18U))) {
      return 2;
    }
    iVar3 = FUN_0c130b48(param_1 + 0xb2,0x2cb25860,8);
    if (iVar3 == 0) {
      return 0;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0x6b);
    if ((uVar5 - 1 & uVar5) != 0) {
      return 2;
    }
    if (0x7e00 < uVar5 - 0x200) {
      return 2;
    }
    bVar1 = *(byte *)(param_1 + 0x6d);
    if (bVar1 == 0) {
      return 2;
    }
    if ((bVar1 - 1 & bVar1) != 0) {
      return 2;
    }
  }
  else if ((((*(char *)(param_1 + 0x60) != -0x15) && (1 < (byte)(*(char *)(param_1 + 0x60) + 0x18U))
            ) || (uVar5 = (uint)*(ushort *)(param_1 + 0x6b), (uVar5 - 1 & uVar5) != 0)) ||
          (((0x7e00 < uVar5 - 0x200 || (bVar1 = *(byte *)(param_1 + 0x6d), bVar1 == 0)) ||
           ((bVar1 - 1 & bVar1) != 0)))) {
    return 3;
  }
  if (((*(short *)(param_1 + 0x6e) == 0) || (1 < *(byte *)(param_1 + 0x70) - 1)) ||
     ((*(short *)(param_1 + 0x71) == 0 ||
      (((*(ushort *)(param_1 + 0x73) < 0x80 && (*(uint *)(param_1 + 0x80) < 0x10000)) ||
       (*(short *)(param_1 + 0x76) == 0)))))) {
    if (sVar2 == -0x55ab) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


