//  @ 0xc1218c4  (thumb)

void FUN_0c1218c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [36];
  
  func_0x0c06b0e8(4,0x2c652004,0x2c65376c);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  do {
    while( true ) {
      while (iVar1 = FUN_0c12187c(0x200bd21c,&uStack_38), iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c650961,0x2c65376c,0x2c65202e);
      }
      uVar2 = 0x2c6520e2;
      uVar3 = 0x2c65376c;
      if ((char)uStack_38 == '\x16') break;
LAB_0c121944:
      func_0x0c06b0e8(4,uVar2,uVar3);
    }
    func_0x0c06b0e8(4,0x2c650802,0x2c65376c,0x2c652060);
    func_0x0c4349c0(auStack_2c,0,0x24);
    iVar1 = page_setting_layout(uRam200bd494,700);
    if (iVar1 == 0) {
      uVar2 = 0x2c6520ab;
      uVar3 = 0x2c6539b3;
      goto LAB_0c121944;
    }
    func_0x0c06b0e8(4,0x2c652068,0x2c6539b3);
    auStack_2c[0] = uRam200bd5a0;
    title_string_deal(auStack_2c);
  } while( true );
}


