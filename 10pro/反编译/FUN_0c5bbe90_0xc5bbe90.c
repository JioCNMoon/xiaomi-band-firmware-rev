// FUN_0c5bbe90 @ 0xc5bbe90  (thumb)

void FUN_0c5bbe90(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[2] == 1) {
    iVar3 = *param_1;
    if (iVar3 == 0) goto LAB_0c5bbeaa;
    cVar1 = *(char *)((uint)*(ushort *)(param_1 + 1) + iVar3 + -2);
    cVar2 = *(char *)((uint)*(ushort *)(param_1 + 1) + iVar3 + -1);
    if (cVar1 == -0x70) {
      if (cVar2 != '\0') goto LAB_0c5bbede;
      FUN_0c130d20(4,0x2cbef6a8,0x2cbe9948,0x2cd3fb78,*(char *)(iVar3 + 6) == '\x01');
    }
    else {
      if ((cVar1 != 'j') || (cVar2 != -0x78)) goto LAB_0c5bbede;
      FUN_0c130d20(4,0x2cbef6d4,0x2cbe9948,0x2cd3fb78);
    }
LAB_0c5bbea6:
    iVar3 = *param_1;
  }
  else {
    if (param_1[2] != 7) goto LAB_0c5bbea6;
    FUN_0c5b5b18();
    iVar3 = *param_1;
  }
  if (iVar3 != 0) {
LAB_0c5bbede:
    aod_alarm_cb();
    aod_alarm_cb(param_1);
    return;
  }
LAB_0c5bbeaa:
  aod_alarm_cb(param_1);
  return;
}


