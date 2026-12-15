// FUN_0c8da466 @ 0xc8da466  (thumb)

void FUN_0c8da466(undefined4 param_1,undefined1 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar4 = FUN_0c8a6800();
  if (iVar4 != 0) {
    FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,param_1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccccf40,0x2ccccb18,0x2ce00614,param_1);
  uRam20117b73 = 0;
  uRam20117cf0 = param_2;
  uRam20117cf8 = FUN_0ca4fa14();
  uRam20117d00 = FUN_0c8fad8c();
  uVar3 = uRam20117d59;
  iRam20117d50 = iRam20117d50 + 1;
  uRam20117d08 = cRam20117aa0 == '\x02';
  iRam201179e4 = iRam201179e4 + 1;
  uRam20117d28 = uRam20117d00;
  FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
  if (iRam201179e4 == 1) {
    FUN_0c8d6d14(uVar3,2,cRam20117aa0);
  }
  uVar6 = FUN_0c8fad24();
  iRam20117be0 = uRam201179d8 + (uint)uVar6;
  iRam20117be4 = (int)((ulonglong)uVar6 >> 0x20) +
                 ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar6);
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,0xc8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
  uVar3 = uRam20117d59;
  uVar6 = uRam20117cf8;
  uVar1 = uRam20117d00;
  uVar2 = uRam20117d28;
  if (cRam201179cc != '\0') {
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4);
    uVar6 = uRam20117cf8;
    uVar1 = uRam20117d00;
    uVar2 = uRam20117d28;
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(uVar3,2,cRam20117aa0);
      uVar6 = uRam20117cf8;
      uVar1 = uRam20117d00;
      uVar2 = uRam20117d28;
    }
  }
  uVar3 = uRam20117d59;
  uRam20117d28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20117d28._0_4_ = (undefined4)uVar2;
  uRam20117d00._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20117d00._0_4_ = (undefined4)uVar1;
  uRam20117cf8._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
  uRam20117cf8._0_4_ = (undefined4)uVar6;
  if (cRam201179cd == '\0') {
    uRam20117b70 = 1;
    return;
  }
  iRam201179e4 = iRam201179e4 + 1;
  uRam20117cf8 = uVar6;
  uRam20117d00 = uVar1;
  uRam20117d28 = uVar2;
  FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf6c,iRam201179e4);
  if (iRam201179e4 == 1) {
    FUN_0c8d6d14(uVar3,2,cRam20117aa0);
  }
  uVar5 = iRam201179d0 * 1000;
  lRam20117b78 = FUN_0c8fad24();
  lRam20117b78 = lRam20117b78 + (ulonglong)uVar5;
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117b80,0xc8d8101,uVar5,0,0);
  uRam20117b70 = 1;
  return;
}


