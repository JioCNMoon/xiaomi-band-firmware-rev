// FUN_0c313194 @ 0xc313194  (thumb)

void FUN_0c313194(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_4;
  piVar2 = (int *)FUN_0c31058c();
  if (piVar2 == (int *)0x0) {
    return;
  }
  if ((char)piVar2[3] != '\x01') {
    return;
  }
  iVar5 = piVar2[1];
  if (iVar5 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar5 + 0x1c);
  if (iVar4 == 0) {
    return;
  }
  if ((param_3 & *(ushort *)(iVar4 + 2)) == 0) {
    return;
  }
  if (param_3 == 1) {
    *(ushort *)(iVar5 + 0x50) = *(ushort *)(iVar5 + 0x50) & 0xffbf;
    uVar1 = *(ushort *)(iVar5 + 0x24);
    if (param_4 == 0) {
      *(ushort *)(iVar5 + 0x24) = uVar1 | 1;
      *(undefined1 *)(iVar5 + 0x37) = 0;
    }
    else {
      *(ushort *)(iVar5 + 0x24) = uVar1 & 0xfffe;
      bVar3 = *(char *)(iVar5 + 0x37) + 1;
      *(byte *)(iVar5 + 0x37) = bVar3;
      if (2 < bVar3) {
        FUN_0c313140(piVar2,5,0,piVar2,iVar6);
        return;
      }
      if ((-1 < *(int *)(*piVar2 + 0x8c) << 0x12) || ((uVar1 & 0x1400) != 0x1000))
      goto LAB_0c313230;
      *(ushort *)(iVar5 + 0x24) = uVar1 & 0xefe6;
    }
LAB_0c3131d4:
    FUN_0c312b18();
  }
  else {
    if (param_3 == 2) {
      *(ushort *)(iVar5 + 0x24) = (ushort)(((uint)*(ushort *)(iVar5 + 0x24) << 0x11) >> 0x11);
      if (param_4 == 0) {
        *(ushort *)(iVar4 + 2) = *(ushort *)(iVar4 + 2) & 0xfffd;
        goto LAB_0c3131d4;
      }
    }
    else if (param_4 == 0x23) {
      return;
    }
LAB_0c313230:
    FUN_0c312bec(piVar2,param_4);
  }
  return;
}


