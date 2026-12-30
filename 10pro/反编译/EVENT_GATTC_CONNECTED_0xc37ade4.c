// EVENT_GATTC_CONNECTED @ 0xc37ade4  (thumb)

void EVENT_GATTC_CONNECTED(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [36];
  
  iVar1 = FUN_0c36f824(uRam2cd4555c);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2296fc(0x2cdc3098,0,0,1,0);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    FUN_0c371b80(param_1);
    FUN_0c31adb0(0x2cb736f4,auStack_30,0x2cb3f80c);
    iVar1 = FUN_0c12bcd8(auStack_30);
    if (iVar1 == 1) {
      *(undefined1 *)(param_1 + 0xaae) = 1;
    }
    return;
  }
  FUN_0c130d20(3,0x2cb736e4,0x2cb7325c);
  return;
}


