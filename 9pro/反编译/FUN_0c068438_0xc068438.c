// FUN_0c068438 @ 0xc068438  (thumb)

undefined4 FUN_0c068438(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar3 = FUN_0c064b8a(0x2c5e41b6,0x125,0);
  }
  puVar2 = (undefined1 *)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 2) {
    FUN_0c068350(param_3,0x10,0x2c6575ee,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
  }
  else {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x61;
    func_0x0c4349c0(param_3,0,param_4);
    param_3 = 0;
  }
  return param_3;
}


