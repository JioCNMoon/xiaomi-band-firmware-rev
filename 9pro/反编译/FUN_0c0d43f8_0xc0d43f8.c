// FUN_0c0d43f8 @ 0xc0d43f8  (thumb)

bool FUN_0c0d43f8(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  uint uStack_48;
  byte *pbStack_44;
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_21;
  
  if (param_1 == (byte *)0x0) {
    FUN_0c0d2228(0x2c63bd3b);
  }
  else {
    pbStack_44 = (byte *)0x0;
    uVar3 = FUN_0c065a9c(param_1,&pbStack_44,10);
    if ((((pbStack_44 != (byte *)0x0) && (pbStack_44 != param_1)) &&
        (bVar2 = *pbStack_44, bVar2 == 0)) &&
       (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 != 0x22)) {
      bVar1 = uVar3 < 200;
      if (!bVar1) {
        FUN_0c0d2228(0x2c63bd7d,uVar3);
        return bVar1;
      }
      FUN_0c03b094(0,auStack_40);
      uStack_48 = (uint)bVar2;
      func_0x0c4349c0(&uStack_2c,0,0x14);
      uStack_2c = num_connects(0);
      uStack_24 = 1;
      uStack_21 = 1;
      uStack_28 = uVar3;
      FUN_0c45c8b4(0x2c63c578,&uStack_2c,&uStack_48);
      FUN_0c0d2228(0x2c63bdb5,uVar3,uStack_48);
      return bVar1;
    }
    FUN_0c0d2228(0x2c63bd5a,param_1);
  }
  return false;
}


