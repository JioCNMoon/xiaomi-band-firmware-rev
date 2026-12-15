// FUN_0caeda38 @ 0xcaeda38  (thumb)

undefined4
FUN_0caeda38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined8 *param_9,undefined8 *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_9 == (undefined8 *)0x0) {
    uVar1 = 0xeb;
  }
  else {
    if (param_10 != (undefined8 *)0x0) {
      uVar5 = FUN_0ca9d09c(0x60000000,0x3ff921fb,param_3,param_4);
      uVar3 = FUN_0c5615ac(param_5);
      uVar4 = FUN_0c5615ac(param_7);
      uVar4 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                           (int)((ulonglong)uVar4 >> 0x20));
      uVar3 = FUN_0c5615ac((int)uVar5);
      uVar1 = norflash_calib_magic_word_valid_4
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                         (int)((ulonglong)uVar3 >> 0x20));
      uVar3 = FUN_0c5615dc(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar4 = FUN_0ca9d09c();
      *param_9 = uVar4;
      uVar4 = FUN_0ca9d0a0(param_7,param_8,(int)uVar3,uVar2);
      uVar1 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      uVar4 = FUN_0c5615bc(uVar1);
      uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),param_5,param_6);
      uVar1 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
      uVar5 = FUN_0c5615cc(uVar1);
      uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
      uVar3 = FUN_0ca9d09c(param_7,param_8,(int)uVar3,uVar2);
      uVar1 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
      uVar3 = FUN_0c5615bc(uVar1);
      uVar1 = norflash_calib_magic_word_valid_4
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                         (int)((ulonglong)uVar3 >> 0x20));
      uVar3 = FUN_0c5615fc(uVar1);
      uVar3 = FUN_0ca9d0a0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar3 = FUN_0ca9d09c(0x60000000,0x3ff921fb,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      *param_10 = uVar3;
      return 0;
    }
    uVar1 = 0xec;
  }
  FUN_0caed17c(2,0xffffffff,uVar1);
  return 0xffffffff;
}


