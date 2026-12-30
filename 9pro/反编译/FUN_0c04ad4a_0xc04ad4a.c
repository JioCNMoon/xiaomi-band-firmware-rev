// FUN_0c04ad4a @ 0xc04ad4a  (thumb)

undefined4 FUN_0c04ad4a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 extraout_r1;
  byte *pbVar2;
  byte bVar3;
  undefined4 uVar4;
  
  pbVar2 = *(byte **)(param_1[4] + 0x1c);
  ftp_entry_path(pbVar2 + 0x2c);
  if (*pbVar2 < 2) {
    *pbVar2 = 0;
    (**(code **)(*(int *)(pbVar2 + 0xac) + 0x18))(pbVar2);
    if (-1 < *param_1 << 0x19) {
      FUN_0c460a08(pbVar2,extraout_r1,40000,0,param_4);
    }
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    (**(code **)(*(int *)(pbVar2 + 0xac) + 0xc))(pbVar2);
    if (pbVar2[2] == 0) {
      (**(code **)(*(int *)(pbVar2 + 0xac) + 4))(pbVar2);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    FUN_0c04a0b0(pbVar2);
    FUN_0c04ad08(pbVar2);
  }
  else {
    *pbVar2 = *pbVar2 - 1;
  }
  FUN_0c069e8c(pbVar2 + 0x2c);
  return 0;
}


