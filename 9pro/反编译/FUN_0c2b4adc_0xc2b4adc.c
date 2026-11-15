//  @ 0xc2b4adc  (thumb)

void FUN_0c2b4adc(void)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  func_0x0c06b0e8(6,0x2c6d53de,0x2c6c1982,0x2c6d7491);
  for (puVar3 = puRam200c91a4; puVar3 != (undefined4 *)0x0;
      puVar3 = *(undefined4 **)((int)puVar3 + iRam200c91a0 + 4)) {
    func_0x0c3b5b28(*puVar3,puVar3[1]);
    func_0x0c06b0e8(6,0x2c6d53f8,0x2c6c1982,0x2c6d70dd,*puVar3,puVar3[1]);
  }
  func_0x0c1d84c4(0x200c91a0);
  uStack_24 = uRam200c9194 & 0xff;
  puStack_28 = puVar3;
  puStack_28 = (undefined4 *)func_0x0c071170((uRam200c9194 & 0xff) * 0x34);
  func_0x0c4349c0(puStack_28,0,(uStack_24 & 0xff) * 0x34);
  uStack_24._0_2_ = CONCAT11(1,(undefined1)uStack_24);
  for (uVar4 = 0; uVar4 < uRam200c9194; uVar4 = uVar4 + 1) {
    puStack_28[uVar4 * 0xd + 2] = (uint)*(byte *)(iRam200c9198 + uVar4 * 2);
    bVar1 = *(byte *)(iRam200c9198 + uVar4 * 2 + 1);
    puStack_28[uVar4 * 0xd + 0xc] = &UNK_0c335019;
    puStack_28[uVar4 * 0xd + 1] = (uint)bVar1;
    func_0x0c06b0e8(6,0x2c68acab,0x2c6c1982,0x2c6d7491,uVar4,
                    *(undefined1 *)(iRam200c9198 + uVar4 * 2),
                    *(undefined1 *)(iRam200c9198 + uVar4 * 2 + 1));
  }
  puVar2 = (undefined8 *)func_0x0c1d7e94(0x200c91a0);
  uVar5 = func_0x0c3ba268(&puStack_28);
  *puVar2 = uVar5;
  func_0x0c06b0e8(6,0x2c6d5419,0x2c6c1982,0x2c6d7491,uVar5);
  func_0x0c070790(puStack_28);
  return;
}


