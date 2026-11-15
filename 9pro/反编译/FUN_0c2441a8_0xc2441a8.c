//  @ 0xc2441a8  (thumb)

void FUN_0c2441a8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_r3;
  int unaff_r4;
  undefined1 *puVar3;
  int unaff_r7;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      if (*(uint *)(unaff_r4 + 0x1c) == 0) {
        func_0x0c06b0e8(3,0x2c6aa333,0x2c6a600e,0x2c6abdfc);
      }
      else {
        FUN_0c240ae0((uint)(*(int *)(unaff_r4 + 0x18) * 100) / *(uint *)(unaff_r4 + 0x1c));
        func_0x0c06b0e8(6,0x2c6aa357,0x2c6a600e,0x2c6abdfc);
      }
      return;
    }
    if (in_r3 == 2) {
      if (cRam200cc038 == '\x03') {
        return;
      }
      uRam200cbff8 = 0;
      cRam200cc038 = 0;
      uRam200cc03c = 0;
      uRam200cc040 = 0;
      return;
    }
    func_0x0c0669c8(unaff_r7 + 8,0x2c675abc,0x80);
    puVar3 = (undefined1 *)(unaff_r4 + 4);
    do {
      puVar3 = puVar3 + 1;
      func_0x0c068350(unaff_r7 + 4,3,0x2c68e3f0,*puVar3);
      func_0x0c478536(unaff_r7 + 8,unaff_r7 + 4,0x80);
    } while (puVar3 != (undefined1 *)(unaff_r4 + 0x14));
    FUN_0c240ae0(100);
    func_0x0c06b0e8(6,0x2c6aa387,0x2c6a600e,0x2c6abdfc);
    unaff_r4 = 0x200cbff8;
    func_0x0c06b0e8(6,0x2c6aa3a7,0x2c6a600e,0x2c6abd09);
    if (cRam200cc038 != '\x02') {
      func_0x0c06b0e8(3,0x2c6aa2b6,0x2c6a600e,0x2c6abd09);
      FUN_0c240aa8(unaff_r7 + 8);
      return;
    }
    cRam200cc038 = '\x03';
    if (iRam200c8d8c != 0) {
      if ((iRam200cc044 == 0) ||
         (iVar1 = func_0x0c434c78(*(undefined4 *)(iRam200cc044 + 4),0x200cbff8), iVar1 != 0)) {
        iVar1 = func_0x0c437300(iRam200c8d8c,unaff_r7 + 8);
        if (iVar1 == 0) {
          return;
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c6aa3e6,0x2c6a600e,0x2c6abd09);
        iVar1 = FUN_0c240140(0x200cbff8);
        if (iVar1 != 0) {
          uVar2 = func_0x0c06756c(unaff_r7 + 8);
          func_0x0c473e24(iVar1,&UNK_0c2c0d61,uVar2);
          FUN_0c240110(iVar1);
          return;
        }
        func_0x0c06b0e8(3,0x2c6aa40a,0x2c6a600e,0x2c6abd09);
      }
      FUN_0c240aa8(unaff_r7 + 8);
      FUN_0c2408ac(0x200cbff8,1);
      cRam200cc038 = 0;
      return;
    }
    func_0x0c064b8a(0x2c6aa3ce,0x122);
    if (cRam200cbffc != '@') break;
    in_r3 = (uint)bRam200cc00d;
    in_ZR = in_r3 == 1;
  }
  return;
}


