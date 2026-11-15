//  @ 0xc4fac58  (thumb)

uint FUN_0c4fac58(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [187];
  byte bStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (sRam200efe9c == 0) {
    uVar1 = 0x2c7c2a97;
  }
  else {
    func_0x0c201738(0x2c7c2ac4,sRam200efe9e,*param_1);
    if (sRam200efe9e == 1) {
      func_0x0c4349c0(auStack_30,0,0x20,uStack_10);
      bStack_4d = 0;
      uStack_44 = 0;
      func_0x0c4349c0(auStack_40,0);
      uStack_4c = 0x14;
      uStack_48 = 0;
      do {
        iVar2 = func_0x0c4fadd8(param_1,&uStack_48,auStack_30,&bStack_4d);
        if (iVar2 == 0) {
          uVar1 = 0x2c7c29ae;
LAB_0c4faacc:
          func_0x0c201738(uVar1);
          return 0;
        }
        iVar2 = func_0x0c4faea6(&uStack_44,&uStack_4c,auStack_30);
        if (iVar2 == 0) {
          uVar1 = 0x2c7c29f0;
          goto LAB_0c4faacc;
        }
        iVar2 = func_0x0c2016c4(&uStack_44,uStack_4c);
        if (iVar2 == 0) {
          uVar1 = 0x2c7c2a29;
          goto LAB_0c4faacc;
        }
        if (bStack_4d != 0) {
          return (uint)bStack_4d;
        }
      } while( true );
    }
    if (sRam200efe9e == 2) {
      uStack_10c = 0;
      func_0x0c4349c0(auStack_108,0,0xff,uStack_10);
      uStack_110 = 0x103;
      iVar2 = func_0x0c4faee8(&uStack_10c,&uStack_110,param_1);
      if (iVar2 == 0) {
        uVar1 = 0x2c7c2b32;
      }
      else {
        uVar3 = func_0x0c1ffccc(&uStack_10c,uStack_110);
        if (uVar3 != 0) {
          return uVar3;
        }
        uVar1 = 0x2c7c2b6d;
      }
      func_0x0c201738(uVar1);
      return 0;
    }
    uVar1 = 0x2c7c2b01;
  }
  func_0x0c201738(uVar1);
  return 0;
}


