// FUN_0c0e302c @ 0xc0e302c  (thumb)

undefined4 FUN_0c0e302c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    FUN_0c124180(0x2cb24324,0x17b,0,param_4,param_4);
  }
  else {
    bVar1 = *(byte *)(iVar2 + 7);
    *(byte *)(iVar2 + 7) = bVar1 | 4;
    if (*(char *)(iVar2 + 6) != '\0') {
      return 0;
    }
    if ((bVar1 & 3) == 0) goto LAB_0c0e3048;
  }
  aod_alarm_cb(*(undefined4 *)(iVar2 + 8));
LAB_0c0e3048:
  aod_alarm_cb(iVar2);
  return 0;
}


