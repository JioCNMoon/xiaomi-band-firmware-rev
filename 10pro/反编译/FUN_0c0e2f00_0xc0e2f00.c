// FUN_0c0e2f00 @ 0xc0e2f00  (thumb)

undefined4 FUN_0c0e2f00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    FUN_0c124180(0x2cb24324,0xc5,0,param_4,param_4);
LAB_0c0e2f36:
    FUN_0c124180(0x2cb24324,0xca);
  }
  else {
    cVar1 = *(char *)(iVar2 + 6);
    if (cVar1 == '\0') goto LAB_0c0e2f36;
    *(char *)(iVar2 + 6) = cVar1 + -1;
    if ((cVar1 != '\x01') || (-1 < (int)((uint)*(byte *)(iVar2 + 7) << 0x1d))) {
      return 0;
    }
    if ((*(byte *)(iVar2 + 7) & 3) == 0) goto LAB_0c0e2f22;
  }
  aod_alarm_cb(*(undefined4 *)(iVar2 + 8));
LAB_0c0e2f22:
  aod_alarm_cb(iVar2);
  return 0;
}


