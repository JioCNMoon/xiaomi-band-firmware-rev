// FUN_0c33325c @ 0xc33325c  (thumb)

int FUN_0c33325c(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 & 1) == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = 3;
  }
  for (iVar3 = *(int *)(*piRam200d5140 + 0x28); iVar3 != 0; iVar3 = *(int *)(iVar3 + -4)) {
    if (iVar2 == 0) {
      return iVar3;
    }
    if ((*(uint *)(iVar3 + 8) & 0xff00) == param_2 * 0x100) {
      iVar1 = FUN_0c31690c(param_1,iVar3);
      if (iVar1 != 0) {
        return iVar3;
      }
      iVar2 = iVar2 + -1;
    }
  }
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0c333178(param_1,param_2);
  if (param_4 == 0) {
    if (iVar2 == 0) {
      iVar2 = FUN_0c333084(param_1,param_2,param_3,0);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c3332c6;
    }
  }
  else {
    if (iVar2 == 0) {
      return 0;
    }
    if (-1 < (int)((uint)*(ushort *)(iVar2 + 0xc) << 0x17)) {
      return iVar2;
    }
  }
  if ((param_2 == 3) && (param_3 != 0)) {
    func_0x0c4349f0(iVar2 + 0x1c,param_3,0x4c);
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 0x200;
  }
LAB_0c3332c6:
  *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 0x400;
  iVar3 = *piRam200d5140;
  if (*(int *)(iVar3 + 0x28) == 0) {
    *(int *)(iVar3 + 0x2c) = iVar2;
  }
  *(int *)(iVar2 + -4) = *(int *)(iVar3 + 0x28);
  *(int *)(iVar3 + 0x28) = iVar2;
  return iVar2;
}


