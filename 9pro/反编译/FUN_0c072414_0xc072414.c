// FUN_0c072414 @ 0xc072414  (thumb)

void FUN_0c072414(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [44];
  undefined1 auStack_9c [21];
  undefined1 auStack_87 [32];
  undefined1 auStack_67 [21];
  undefined1 auStack_52 [51];
  undefined1 auStack_1f [23];
  
  if (cRam200b8425 == '\0') {
    uVar5 = param_1 - 1;
    cRam200b8425 = '\x01';
    if (uVar5 < 2) {
      uVar6 = FUN_0c03a90a();
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      uVar2 = (uint)uVar6;
      if ((uint)-iVar4 < (uint)(uVar2 < 600000)) {
        uVar6 = FUN_0c03a90a(uVar2,-(uint)(uVar2 >= 600000) - iVar4);
        uVar6 = FUN_0c486a24((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),10000,0);
        FUN_0c06b0e8(0,0x2c5e64c9,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        bchlib_readsector(0x8000000);
      }
    }
    FUN_0c06b0e8(0,0x2c5e64e9,param_1);
    FUN_0c03b094(0,auStack_d8);
    if (uVar5 < 2) {
      uRam20097d2c = 0x7f;
      FUN_0c06b0e8(0,0x2c5e6501,&UNK_0c080810);
      FUN_0c06e72c(auStack_d8,auStack_9c);
      uVar3 = content_type(auStack_9c,0x200b7db4);
      FUN_0c06b0e8(0,0x2c5e651d,uVar3);
      FUN_0c4791a4();
      FUN_0c0a13a8();
      FUN_0c0a1420(0x2c5e6528,uRam200b0840);
      FUN_0c0a1420(0x2c625885,uRam200b0d44);
      FUN_0c4791a4();
      FUN_0c0a13a8();
    }
    FUN_0c4791a4();
    if ((1 < uVar5) && (iRam200afb14 == 0)) {
      FUN_0c09ed50();
      FUN_0c45f3f0(0x2c7d0bdf);
      FUN_0c45f3f0(0x2c5e441e);
    }
  }
  FUN_0c06b0e8(0,0x2c5e652f,param_1);
  FUN_0c06b0e8(0,0x2c5e653e);
  FUN_0c03acec();
  FUN_0c06b3dc();
  FUN_0c0683b0(auStack_9c);
  FUN_0c06b0e8(0,0x2c5d92f5,auStack_9c,auStack_87,auStack_67,auStack_52,auStack_1f);
  FUN_0c03b094(0,auStack_e8);
  FUN_0c06e72c(auStack_e8,auStack_c8);
  FUN_0c497bd8(auStack_c8);
  uVar3 = content_type(auStack_c8,0x200b7db4);
  FUN_0c06b0e8(0,0x2c5e655b,uVar3);
  if (param_1 == 4) {
    FUN_0c4b2940();
  }
  else if (param_1 == 5) {
    FUN_0c4b2964();
  }
  else if (param_1 == 0) {
    FUN_0c4b28ec();
  }
  else {
    bchlib_readsector(0x2210000);
    func_0x0c434c90();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c03bacc();
  do {
    WaitForInterrupt();
  } while( true );
}


