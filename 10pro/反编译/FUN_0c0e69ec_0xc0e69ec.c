// FUN_0c0e69ec @ 0xc0e69ec  (thumb)

int FUN_0c0e69ec(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    iVar1 = FUN_0c126a80(iVar2);
    if (-1 < iVar1) {
      if (*(short *)(iVar2 + 0x36) < 1) {
        FUN_0c126314(iVar2 + 0x38);
        FUN_0c126a00(iVar2);
        FUN_0c14690c(iVar2 + 0x14);
        FUN_0c14690c(iVar2 + 0x20);
        aod_alarm_cb(iVar2);
      }
      else {
        *(byte *)(iVar2 + 0x34) = *(byte *)(iVar2 + 0x34) | 2;
        FUN_0c126ba0(iVar2);
      }
      iVar1 = 0;
    }
    return iVar1;
  }
  FUN_0c124180(0x2cb24b9c,0x39a,0);
  return 0;
}


