// FUN_0c0172c8 @ 0xc0172c8  (FUN_0c3a2658)

undefined8 FUN_0c0172c8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  if ('\0' < *(char *)(param_1 + 0x318)) {
    iVar1 = (int)(short)(*(char *)(param_1 + 0xb8) + -1);
    do {
      iVar3 = iVar1;
      if (iVar3 << 0x10 < 0) goto LAB_0c017306;
      iVar1 = iVar3 + -1;
    } while (*(char *)(param_1 + 0x188 + (iVar3 + -1) * 0x28) != '\x01');
    iVar3 = iVar3 * 0x28 + param_1;
    iVar1 = *(int *)(param_1 + 0x334);
    uVar2 = *(uint *)(iVar3 + 0x180);
    iVar3 = *(int *)(iVar3 + 0x184);
    bVar4 = *(uint *)(param_1 + 0x330) < uVar2;
    if ((int)((iVar1 - iVar3) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar4))) {
      *(uint *)(param_1 + 0x330) = uVar2;
      *(int *)(param_1 + 0x334) = iVar3;
    }
  }
LAB_0c017306:
  return *(undefined8 *)(param_1 + 0x330);
}


