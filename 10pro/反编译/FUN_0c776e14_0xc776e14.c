// FUN_0c776e14 @ 0xc776e14  (thumb)

uint FUN_0c776e14(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined3 uStack_24;
  undefined1 uStack_21;
  
  uVar3 = param_3 & 0xf;
  if (-1 < (int)(param_3 << 0x1c)) goto joined_r0x0c776e56;
  if ((*(uint *)(param_1 + 0x20) & 0x80) != 0) {
    uVar3 = param_3 & 7;
    if (param_4 == 0) {
      return uVar3;
    }
    goto LAB_0c776e38;
  }
  iVar2 = AxisLabel();
  if ((((iVar2 << 0x1f < 0) && (iVar2 = EscChar(0), iVar2 << 0x1e < 0)) &&
      (iVar2 = FamilyName(0), iVar2 != 0)) && (bVar1 = *(byte *)(param_2 + 0xd), (bVar1 & 1) != 0))
  {
    iVar2 = *(int *)(param_1 + 0xc);
    if (((int)((uint)*(byte *)(iVar2 + 0x4e) << 0x1d) < 0) && (*(int *)(param_1 + 0x20) << 0x19 < 0)
       ) {
      uStack_28 = *(undefined4 *)(iVar2 + 0x38);
      _uStack_24 = CONCAT13(2,(int3)*(undefined4 *)(iVar2 + 0x3c));
      iVar2 = FUN_0c735d74(&uStack_28,*(undefined4 *)(iVar2 + 0x3c),2,&stack0xffffffe0);
      if (((iVar2 != 0) &&
          (((int)((uint)*(ushort *)(iVar2 + 0x24) << 0x15) < 0 && (*(byte *)(iVar2 + 0x36) - 7 < 2))
          )) && (((int)((uint)*(ushort *)(iVar2 + 0x24) << 0x1c) < 0 || ((bVar1 & 4) == 0))))
      goto LAB_0c776e50;
    }
  }
  else {
LAB_0c776e50:
    uVar3 = param_3 & 7;
  }
joined_r0x0c776e56:
  if (param_4 == 0) {
    return uVar3;
  }
  if (((-1 < *(int *)(param_1 + 0x20) << 0x18) &&
      ((int)((uint)*(byte *)(param_1 + 0x16) << 0x1f) < 0)) &&
     ((*(byte *)(param_1 + 0x15) & 0xc0) == 0x40)) {
    return uVar3;
  }
LAB_0c776e38:
  return uVar3 & 0xfd;
}


