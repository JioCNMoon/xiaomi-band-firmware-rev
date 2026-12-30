// nandflash_get_size @ 0xc9fc058  (thumb)

undefined4 nandflash_get_size(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c9fb2b0(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x48))(param_1,iVar1);
    aod_alarm_cb(iVar1);
  }
  return uVar2;
}


