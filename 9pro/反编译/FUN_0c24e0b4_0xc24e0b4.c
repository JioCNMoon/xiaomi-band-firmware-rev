//  @ 0xc24e0b4  (thumb)

void FUN_0c24e0b4(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = *(uint *)(iRam200ccaf0 + 0x1c);
    func_0x0c1c2cf2(uRam200cc904);
    if (iRam200cc864 != 0) {
      func_0x0c1d8498();
      iRam200cc864 = 0;
    }
    uRam200ccae4 = 0;
    iRam200ccaf0 = 0;
    func_0x0c3be1fa(uRam200cc7a4);
    uRam200cc7a4 = 0;
    iRam200cc864 = func_0x0c071170(0x58);
    if (iRam200cc864 == 0) {
      func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad842,0x2c75d60e);
    }
    else {
      func_0x0c066740(iRam200cc864,0x58);
      uRam200ccae4 = func_0x0c3be6a0(uRam200cc904);
      iRam200ccaf0 = func_0x0c3be6a0(uRam200cc904);
      func_0x0c1c2efa(uRam200ccae4,0x20,0);
      func_0x0c3be6bc(uRam200cc904,1);
      FUN_0c24715c();
      FUN_0c24dd14(uRam200ccae4);
      FUN_0c24de1c();
      FUN_0c247230();
      if ((~uVar1 & 1) != 0) {
        FUN_0c2476d0();
      }
    }
  }
  return;
}


