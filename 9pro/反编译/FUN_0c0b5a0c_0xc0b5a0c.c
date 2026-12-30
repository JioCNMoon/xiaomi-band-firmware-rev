// FUN_0c0b5a0c @ 0xc0b5a0c  (thumb)

uint FUN_0c0b5a0c(int *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_1c [2];
  
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + 8) & 2;
  if (uVar3 != 0) {
    uVar3 = (**(code **)(*(int *)(iVar2 + 0x21c) + 0x68))(iVar2,param_2,auStack_1c);
    if (uVar3 == 0) {
      uVar3 = FUN_0c0b585e(param_1,auStack_1c[0]);
      return uVar3;
    }
    param_1[0x1d] = -1;
  }
  FUN_0c0b5896(*param_1,param_2);
  if ((*(int *)(*param_1 + 8) << 0x1f < 0) && (uVar3 = FUN_0c0c66a6(param_1,0), uVar3 == 0)) {
    piVar1 = (int *)(param_2 + 0xc);
    if (*(ushort *)param_1[0xb] <= ((ushort *)param_1[0xb])[1]) {
      piVar1 = (int *)(param_2 + 0x10);
    }
    iVar2 = *piVar1;
    if (*param_2 == '\x04') {
      iVar2 = 0x48;
    }
    else if (iVar2 == 0) {
      iVar2 = 0x48;
    }
    iVar2 = FUN_0c0b52e8((short)param_1[0x15],0x1200,iVar2);
    param_1[0x1e] = iVar2;
  }
  return uVar3;
}


