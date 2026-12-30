// FUN_0c5e4390 @ 0xc5e4390  (thumb)

void FUN_0c5e4390(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  uVar1 = uRam20124304;
  if (cRam20124490 != '\0') {
    pcVar2 = *(code **)(param_4 + 0x34);
    if (param_1 - 3U < 2) {
      uStack_38 = 0xe;
      uStack_34 = 1;
      uStack_2c = 1;
      auStack_48[0] = 2;
      uStack_30 = 9;
      uStack_40 = FUN_0c67ddd8(param_1 + -2);
      puStack_28 = auStack_48;
      (*pcVar2)(uVar1,&uStack_38,&UNK_0c6a4805,0);
      uRam20124494 = 0;
    }
    else {
      uStack_30 = 3;
      uStack_2c = 0;
      puStack_28 = (undefined1 *)0x0;
      uStack_38 = 0xe;
      uStack_34 = 1;
      (*pcVar2)(uRam20124304,&uStack_38,&UNK_0c6a4805);
      if (cRam201243ec == '\0') {
        if (iRam201243f0 != 0) {
          uRam201243ed = 1;
          FUN_0c223b84(iRam201243f0,&UNK_0c6a4719,800,0,0,0);
        }
        uRam20124491 = param_1 == 1;
      }
    }
    return;
  }
  FUN_0c130d20(4,0x2cbf8e84,0x2cbf71b0,0x2cd43034);
  return;
}


