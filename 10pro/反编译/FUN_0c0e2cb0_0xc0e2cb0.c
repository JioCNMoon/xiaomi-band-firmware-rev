// FUN_0c0e2cb0 @ 0xc0e2cb0  (thumb)

int FUN_0c0e2cb0(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_1c [2];
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c0f0188(param_1,1,aiStack_1c);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb242b0,0x2ccbe2e0,param_1,-iVar1);
      return iVar1;
    }
    iVar1 = *(int *)(aiStack_1c[0] + 0x18);
    FUN_0c0f01f4();
    if (iVar1 == 0) {
      FUN_0c124180(0x2cb241a8,0x1c7,0);
    }
    else if (*(char *)(iVar1 + 0x22) == '\0') {
      iVar2 = disconnected(param_1);
      if (*(int *)(iVar1 + 0x38) != 0) {
        FUN_0c10ec54(iVar1 + 0x28);
      }
      lv_cache_create(iVar1);
      aod_alarm_cb(iVar1);
      return iVar2;
    }
    iVar1 = -0x10;
  }
  return iVar1;
}


