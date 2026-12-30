// FUN_0c0e68bc @ 0xc0e68bc  (thumb)

uint FUN_0c0e68bc(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar4 == 0) {
    return 0xfffffff7;
  }
  uVar1 = FUN_0c126a80(iVar4);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (0x1806 < param_2) {
LAB_0c0e6992:
    uVar1 = 0xffffffe7;
    goto LAB_0c0e691a;
  }
  if (param_2 < 0x1801) {
    if (param_2 == 0x308) {
      iVar2 = FUN_0c12636c(iVar4 + 0x38);
      *param_3 = iVar2;
    }
    else {
      if (0x308 < param_2) {
        if (param_2 == 0x50d) {
          uVar1 = 0xffffffea;
        }
        else {
          uVar1 = 0xffffffe7;
        }
        goto LAB_0c0e691a;
      }
      if (1 < param_2 - 0x306U) goto LAB_0c0e6992;
      iVar2 = FUN_0c126350(iVar4 + 0x38);
      *param_3 = iVar2;
    }
LAB_0c0e6942:
    uVar1 = 0;
    goto LAB_0c0e691a;
  }
  switch(param_2) {
  case 0x1802:
    if (((uint)param_3 & 0xffff) < (uint)*(ushort *)(iVar4 + 0x2c)) {
      *(short *)(iVar4 + 0x2e) = (short)param_3;
      goto LAB_0c0e6942;
    }
    break;
  case 0x1803:
    if (((uint)param_3 & 0xffff) < (uint)*(ushort *)(iVar4 + 0x2c)) {
      *(short *)(iVar4 + 0x30) = (short)param_3;
      goto LAB_0c0e6942;
    }
    break;
  case 0x1804:
    if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
      FUN_0c124180(0x2cb24b9c,0x350,0);
      return 0xfffffff7;
    }
    uVar1 = FUN_0c1263ec(iVar4 + 0x38,param_3[1] + *(int *)(iVar4 + 0x44),*param_3,param_3[2]);
    goto LAB_0c0e691a;
  case 0x1805:
    if (param_3 != (int *)0x0) {
      piVar3 = (int *)0xffff;
      if (param_3 < (int *)0x10000) {
        piVar3 = param_3;
      }
      uVar1 = FUN_0c12623c(iVar4 + 0x38,piVar3);
      if (uVar1 == 0) {
        *(short *)(iVar4 + 0x2c) = (short)piVar3;
      }
      goto LAB_0c0e691a;
    }
    break;
  case 0x1806:
    uVar1 = (uint)*(ushort *)(iVar4 + 0x2c);
    goto LAB_0c0e691a;
  default:
    if (param_3 == (int *)0x0) {
      *(byte *)(iVar4 + 0x34) = *(byte *)(iVar4 + 0x34) & 0xfe;
    }
    else {
      *(byte *)(iVar4 + 0x34) = *(byte *)(iVar4 + 0x34) | 1;
    }
    goto LAB_0c0e6942;
  }
  uVar1 = 0xffffffea;
LAB_0c0e691a:
  FUN_0c126ba0(iVar4);
  return uVar1;
}


