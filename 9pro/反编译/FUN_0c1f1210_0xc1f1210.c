//  @ 0xc1f1210  (thumb)

undefined4 FUN_0c1f1210(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((puRam200c9364 == (undefined4 *)0x0) &&
     (puRam200c9364 = (undefined4 *)func_0x0c071170(0x30), puRam200c9364 == (undefined4 *)0x0)) {
    func_0x0c06b0e8(3,0x2c689f1d,0x2c690538,0x2c68cd0f);
    return 0;
  }
  puVar1 = puRam200c9364;
  *puRam200c9364 = 0xff5d29;
  uVar2 = func_0x0c0645e0(0x2c6898b1);
  puVar1[1] = uVar2;
  puVar1 = puRam200c9364;
  puRam200c9364[3] = 0xffbe0a;
  uVar2 = func_0x0c0645e0(0x2c68a4f4);
  puVar1[4] = uVar2;
  puVar1 = puRam200c9364;
  puRam200c9364[6] = 0x36cf6e;
  uVar2 = func_0x0c0645e0(0x2c68fdac);
  puVar1[7] = uVar2;
  puVar1 = puRam200c9364;
  puRam200c9364[9] = 0x4ab6ff;
  uVar2 = func_0x0c0645e0(0x2c689f43);
  puVar1[10] = uVar2;
  return 1;
}


