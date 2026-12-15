// FUN_0c38b88c @ 0xc38b88c  (thumb)

undefined4 FUN_0c38b88c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  
  bVar1 = *(byte *)(param_1 + 0x11);
  uVar3 = *(ushort *)(param_1 + 0x1c) - 1;
  uVar4 = uVar3 & 0xffff;
  uVar5 = (uint)*(ushort *)(param_1 + 0x1c);
  if (in_r12 < uVar4) {
LAB_0c38b8aa:
    if (uVar5 != 0) goto LAB_0c38b8bc;
    if (bVar1 != 0) {
      return 0;
    }
  }
  else {
    uVar2 = (undefined2)uVar3;
    if ((*(char *)(param_3 + 0x13) != '\x02') && (*(char *)(param_3 + 0x13) != '\x03')) {
      *(undefined2 *)(param_1 + 0x1c) = uVar2;
      uVar5 = uVar4;
      goto LAB_0c38b8aa;
    }
    if ((bVar1 != 0) || (*(undefined2 *)(param_1 + 0x1c) = uVar2, uVar4 != 0)) goto LAB_0c38b8bc;
  }
  if (1 < *(byte *)(param_3 + 0x13) - 2) {
    return 0;
  }
LAB_0c38b8bc:
  *(int *)(param_1 + 0x18) = -*(int *)(param_3 + 0x1c);
  *(byte *)(param_1 + 0x11) = bVar1 ^ 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(byte *)(param_3 + 0x13) - 2 < 2) {
    FUN_0c38b808();
  }
  return 1;
}


