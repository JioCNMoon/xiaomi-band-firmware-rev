// FUN_0c0e9d98 @ 0xc0e9d98  (thumb)

undefined4 FUN_0c0e9d98(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb24f10,0x5bc,0);
  }
  else {
    unaff_r4 = *(int *)(param_1 + 0x1c);
    if (unaff_r4 != 0) {
      FUN_0c0effb4(param_2);
      FUN_0c126a00(unaff_r4 + 0x58);
      iVar1 = FUN_0c12638c(unaff_r4 + 0x44);
      if (iVar1 == 0) {
        uVar2 = aod_alarm_cb(unaff_r4);
        return uVar2;
      }
      FUN_0c126314(unaff_r4 + 0x44);
      FUN_0c126314(unaff_r4 + 0x30);
      uVar2 = aod_alarm_cb(unaff_r4);
      return uVar2;
    }
  }
  FUN_0c124180(0x2cb24f10,0x5bd,unaff_r4);
  return 0;
}


