// FUN_0c73cb70 @ 0xc73cb70  (thumb)

void FUN_0c73cb70(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)FUN_0c73af4c();
  if (piVar2 == (int *)0x0) {
    return;
  }
  if ((char)piVar2[3] != '\x01') {
    return;
  }
  iVar4 = piVar2[1];
  if (iVar4 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar4 + 0x1c);
  if (iVar5 != 0) {
    if ((param_3 & *(ushort *)(iVar5 + 2)) == 0) {
      return;
    }
    FUN_0c733bd0(iVar5,param_3,param_4);
    if (param_3 == 1) {
      uVar1 = *(ushort *)(iVar4 + 0x24);
      *(ushort *)(iVar4 + 0x50) = *(ushort *)(iVar4 + 0x50) & 0xffbf;
      if (param_4 == 0) {
        *(ushort *)(iVar4 + 0x24) = uVar1 | 1;
        FUN_0c73c85c(piVar2);
        return;
      }
      bVar3 = *(char *)(iVar4 + 0x37) + 1;
      *(ushort *)(iVar4 + 0x24) = uVar1 & 0xfffe;
      *(byte *)(iVar4 + 0x37) = bVar3;
      if (2 < bVar3) {
        FUN_0c73b4ac(piVar2,5,0);
        return;
      }
      if ((*(int *)(*piVar2 + 0x8c) << 0x12 < 0) && ((uVar1 & 0x1400) == 0x1000)) {
        *(ushort *)(iVar4 + 0x24) = uVar1 & 0xefe6;
        FUN_0c73c85c(piVar2);
        return;
      }
    }
    else if (param_3 == 2) {
      *(ushort *)(iVar4 + 0x24) = (ushort)(((uint)*(ushort *)(iVar4 + 0x24) << 0x11) >> 0x11);
      if (param_4 == 0) {
        *(ushort *)(iVar5 + 2) = *(ushort *)(iVar5 + 2) & 0xfffd;
        FUN_0c73c85c(piVar2);
        return;
      }
    }
    else if (param_4 == 0x23) {
      return;
    }
    iVar5 = piVar2[1];
    iVar4 = FUN_0c72acd0(iVar5 + 0x1c);
    *(ushort *)(iVar5 + 0x24) = *(ushort *)(iVar5 + 0x24) & 0xf7ff;
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 8))(iVar4,param_4);
    }
    FUN_0c73c85c(piVar2);
    return;
  }
  return;
}


