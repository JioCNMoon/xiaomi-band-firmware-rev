// FUN_0c6c9dc0 @ 0xc6c9dc0  (thumb)

uint FUN_0c6c9dc0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_2c [24];
  uint uStack_14;
  
  uStack_38 = param_1;
  uStack_34 = param_2;
  uVar1 = FUN_0c134990(&uStack_38);
  if (uVar1 != 0) {
    start_btmsg_client(auStack_2c,uVar1,0x24);
    if (uStack_14 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = uStack_14 & 0xff;
    }
  }
  return uVar1;
}


