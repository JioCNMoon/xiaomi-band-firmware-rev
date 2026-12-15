// FUN_0c15f330 @ 0xc15f330  (thumb)

char * FUN_0c15f330(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  undefined8 uVar6;
  
  if ((*(char *)(param_2 + 6) == '\0') && (pcVar2 = (char *)FUN_0c171844(), pcVar2 != (char *)0x0))
  {
    return pcVar2;
  }
  pcVar2 = *(char **)(param_2 + 0x2c);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if (-1 < (int)((uint)*(ushort *)(pcVar2 + 2) << 0x1b)) {
    pcVar2 = (char *)FUN_0c175ce8(3,0x2cbdaad0,0x1a5,0x2cd81314);
    return pcVar2;
  }
  if (*pcVar2 == '\x19') {
    if (*(code **)(*(int *)(pcVar2 + 0x18) + 4) != (code *)0x0) {
      (**(code **)(*(int *)(pcVar2 + 0x18) + 4))(*(undefined4 *)(pcVar2 + 0x14));
    }
    pcVar2[0x10] = '\0';
    pcVar2[0x11] = '\0';
    pcVar2[0x12] = '\0';
    pcVar2[0x13] = '\0';
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
    *pcVar2 = '\x1d';
    if ((pcVar2 != (char *)0x20101378) && (pcVar2 != (char *)0x0)) {
      pcVar2 = (char *)FUN_0ca57f88();
      return pcVar2;
    }
    return pcVar2;
  }
  FUN_0c175ce8(3,0x2cbdaad0,0x198,0x2cd81314);
  uVar6 = FUN_0c173b98();
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (iVar1 != 0) {
    if ((uVar3 < *(ushort *)(iVar1 + 4)) &&
       (&stack0x00000320 < (undefined1 *)(uint)*(ushort *)(iVar1 + 6))) {
      uVar4 = *(byte *)(iVar1 + 1) - 7 & 0xff;
      if (uVar4 < 4) {
        unaff_r6 = 0x2cd81298;
        uVar5 = uVar4;
      }
      else {
        uVar5 = 0;
      }
      if (uVar4 < 4) {
        uVar5 = *(uint *)(unaff_r6 + uVar5 * 4);
      }
      pcVar2 = (char *)(*(int *)(iVar1 + 0x10) +
                       (int)&stack0x00000320 * (uint)*(ushort *)(iVar1 + 8) + uVar5);
      if (uVar3 != 0) {
        iVar1 = FUN_0c174ca4();
        return pcVar2 + (uVar3 * iVar1 >> 3);
      }
      return pcVar2;
    }
    FUN_0c175ce8(3,0x2cbdaad0,0x1b0,0x2cd81300);
  }
  return (char *)0x0;
}


