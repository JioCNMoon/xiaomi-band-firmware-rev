// FUN_0c123fb0 @ 0xc123fb0  (thumb)

byte FUN_0c123fb0(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  
  if ((param_1 == (byte *)0x0) || (iVar1 = reminder_keyevent_cb(), iVar1 != 0)) {
    bVar4 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_1);
    iVar2 = FUN_0c1346c0(param_1,0x2e,iVar1);
    pbVar3 = param_1;
    if ((iVar2 != 0) && (iVar2 = FUN_0c1346c0(param_1,0x2e,iVar2 - (int)param_1), iVar2 != 0)) {
      pbVar3 = (byte *)(iVar2 + 1);
      iVar1 = iVar1 - ((int)pbVar3 - (int)param_1);
    }
    bVar4 = 5;
    pbVar5 = pbVar3 + iVar1;
    for (; pbVar3 < pbVar5; pbVar3 = pbVar3 + 1) {
      bVar4 = bVar4 * '!' ^ *(byte *)(*pbVar3 + 0x2c655548);
    }
  }
  return bVar4;
}


