// FUN_0c10b79c @ 0xc10b79c  (thumb)

void FUN_0c10b79c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  
  uVar2 = param_4;
  if ((param_1 == 0) ||
     (bVar1 = *(byte *)(param_1 + 0x19), uVar2 = (uint)bVar1, unaff_r4 = param_1, uVar2 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x163,0,uVar2,param_4);
  }
  else {
    if (*(char *)(param_1 + 0x18) != '\x01') {
      *(byte *)(param_1 + 0x19) = bVar1 - 1;
      FUN_0c126ba0();
      return;
    }
    if ((uVar2 != 1) || (-1 < (int)((uint)*(byte *)(param_1 + 0x20) << 0x1f))) {
      *(byte *)(param_1 + 0x19) = bVar1 - 1;
      FUN_0c126ba0(param_1);
      return;
    }
  }
  FUN_0c126ba0();
  FUN_0c126a00(unaff_r4);
  aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x28));
  aod_alarm_cb(unaff_r4);
  return;
}


