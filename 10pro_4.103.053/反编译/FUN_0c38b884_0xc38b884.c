// FUN_0c38b884 @ 0xc38b884  (thumb)

undefined4 FUN_0c38b884(int param_1)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = *(ushort *)(param_1 + 0x1c);
  bVar1 = *(byte *)(param_1 + 0x11);
  uVar3 = uVar4 - 1;
  if (uVar3 < 0xfffe) {
    if ((*(char *)(iVar2 + 0x13) != '\x02') && (*(char *)(iVar2 + 0x13) != '\x03')) {
      *(ushort *)(param_1 + 0x1c) = uVar4 - 1;
      uVar4 = uVar3;
      goto LAB_0c38b8aa;
    }
    if ((bVar1 != 0) || (*(ushort *)(param_1 + 0x1c) = uVar4 - 1, uVar3 != 0)) goto LAB_0c38b8bc;
  }
  else {
LAB_0c38b8aa:
    if (uVar4 != 0) goto LAB_0c38b8bc;
    if (bVar1 != 0) {
      return 0;
    }
  }
  if (1 < *(byte *)(iVar2 + 0x13) - 2) {
    return 0;
  }
LAB_0c38b8bc:
  *(int *)(param_1 + 0x18) = -*(int *)(iVar2 + 0x1c);
  *(byte *)(param_1 + 0x11) = bVar1 ^ 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(byte *)(iVar2 + 0x13) - 2 < 2) {
    FUN_0c38b808();
  }
  return 1;
}


