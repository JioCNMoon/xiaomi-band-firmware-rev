// FUN_0c4d10ec @ 0xc4d10ec  (thumb)

void FUN_0c4d10ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 7) {
    iVar1 = FUN_0c4ce408();
    if (iVar1 != 0) {
      CURLOPT_TIMEOUT_MS(1,0);
      return;
    }
    pad_hor();
    uVar3 = FUN_0c125c38(0x2cbb726c);
    FUN_0c403b88(&UNK_0c590f79,2000,0,uVar3);
    return;
  }
  if (iVar1 != 0x24) {
    return;
  }
  aod_alarm_cb(*(undefined4 *)(iVar2 + 0x18));
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}


