//  @ 0xc4b2762  (thumb)

void FUN_0c4b2762(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = param_4;
  uStack_24 = param_2;
  do {
    while( true ) {
      func_0x0c064a16(0x200eb190,&uStack_28);
      iVar1 = func_0x0c03c146(0x200eb190);
      if (-1 < iVar1) break;
      func_0x0c06b0e8(2,0x2c7adb09,iVar1,uStack_28);
    }
    FUN_0c4b25c8();
    FUN_0c4a2aec();
    FUN_0c4b2650();
    FUN_0c4b26d8();
    uVar2 = func_0x0c4349d0();
    if (iRam200eb19c != 0) {
      iRam200eb19c = 0;
      uStack_24 = 0;
      uVar3 = func_0x0c4349d0();
      uVar4 = func_0x0c434c18();
      if ((undefined4 *)0x37ffffff < &uStack_24) {
        func_0x0c434630(0x11,0x2c7adb30);
        func_0x0c064b8a(0x2c7adb5b,0x2c9,0x2c6797c4);
      }
      func_0x0c434600(0,6);
      if (iRam200aed44 == 1) {
        if (5 < uVar4) {
          func_0x0c4346b8();
        }
        uVar5 = 6;
      }
      else {
        if (5 < uVar4) {
          func_0x0c4346b8(0);
        }
        uVar5 = 7;
      }
      func_0x0c434600(0x2a,uVar5);
      func_0x0c4347c8(uVar3);
      uRam200eb188 = 1;
    }
    func_0x0c4347c8(uVar2);
    FUN_0c4b2728();
    miwear_beacon_key();
    FUN_0c4a2b20();
    FUN_0c4b2618();
  } while( true );
}


