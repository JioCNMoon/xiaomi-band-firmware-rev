// Wo6c1QNw4iHpZjLb @ 0xc047170  (thumb)

int Wo6c1QNw4iHpZjLb(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (iVar5 == 0) {
    return -9;
  }
  iVar1 = func_0x0c069dfc(iVar5);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0x1801) {
    if (param_3 == (int *)0x0) {
      bVar3 = *(byte *)(iVar5 + 0x34) & 0xfe;
    }
    else {
      bVar3 = *(byte *)(iVar5 + 0x34) | 1;
    }
    *(byte *)(iVar5 + 0x34) = bVar3;
  }
  else if (param_2 < 0x1802) {
    if (param_2 == 0x308) {
      uVar2 = (uint)*(ushort *)(iVar5 + 0x28);
      if (uVar2 < *(ushort *)(iVar5 + 0x2a)) {
        iVar1 = -uVar2;
      }
      else {
        iVar1 = *(ushort *)(iVar5 + 0x2c) - uVar2;
      }
      iVar1 = (uint)*(ushort *)(iVar5 + 0x2a) + iVar1 + -1;
    }
    else {
      if (0x308 < param_2) {
        if (param_2 == 0x50d) {
          iVar1 = -0x16;
        }
        else {
          iVar1 = -0x19;
        }
        goto LAB_0c0471be;
      }
      if (1 < param_2 - 0x306U) goto LAB_0c0471a8;
      uVar2 = (uint)*(ushort *)(iVar5 + 0x2a);
      uVar4 = (uint)*(ushort *)(iVar5 + 0x28);
      if (uVar4 < uVar2) {
        iVar1 = uVar4 + (*(ushort *)(iVar5 + 0x2c) - uVar2);
      }
      else {
        iVar1 = uVar4 - uVar2;
      }
    }
    *param_3 = iVar1;
  }
  else if (param_2 == 0x1802) {
    if ((uint)*(ushort *)(iVar5 + 0x2c) <= ((uint)param_3 & 0xffff)) {
LAB_0c04723a:
      iVar1 = -0x16;
      goto LAB_0c0471be;
    }
    *(short *)(iVar5 + 0x2e) = (short)param_3;
  }
  else {
    if (param_2 != 0x1803) {
LAB_0c0471a8:
      iVar1 = -0x19;
      goto LAB_0c0471be;
    }
    if ((uint)*(ushort *)(iVar5 + 0x2c) <= ((uint)param_3 & 0xffff)) goto LAB_0c04723a;
    *(short *)(iVar5 + 0x30) = (short)param_3;
  }
  iVar1 = 0;
LAB_0c0471be:
  func_0x0c069e8c(iVar5);
  return iVar1;
}


