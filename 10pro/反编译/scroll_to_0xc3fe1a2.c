// scroll_to @ 0xc3fe1a2  (thumb)

void scroll_to(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0xc4c32ed;
  uStack_28 = 0x2cb87b14;
  uStack_30 = param_1;
  uStack_2c = param_2;
  uStack_24 = param_4;
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  iVar1 = FUN_0c9849c0();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb87b50,0x2cb87b40,0x2cd196c4);
    FUN_0c4033fc(7);
    BoardInit(0);
    return;
  }
  FUN_0c130d20(6,0x2cb87b64,0x2cb87b40,0x2cd196c4);
  Waitobj(&uStack_30);
  return;
}


