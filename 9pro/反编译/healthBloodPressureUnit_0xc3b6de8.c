// healthBloodPressureUnit @ 0xc3b6de8  (thumb)

undefined4 healthBloodPressureUnit(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  func_0x0c03af58(1,0x2c74b468);
  func_0x0c0966e8(0x200d6818);
  uRam200d67fc = 0x200d6818;
  iRam200ada4c = func_0x0c3002bc(0x2c6ef0ce,0x442);
  if (iRam200ada4c < 0) {
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c74b472,0x2c77c20c,0x2c74c4fa,*puVar1);
  }
  func_0x0c4349c0(0x200d6598,0,0x260);
  iVar3 = 0;
  puVar2 = (undefined1 *)0x200d6598;
  do {
    func_0x0c09993c(uRam200d67fc,puVar2 + 0x38);
    *(undefined1 **)(puVar2 + 0x38) = puVar2;
    *puVar2 = (char)iVar3;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x98;
  } while (iVar3 != 4);
  func_0x0c41e378(0x2c5d9fdb,0x200d69fc);
  iVar3 = func_0x0c06e7a6(0x2c5d9e25,0);
  if (iVar3 == 0) {
    func_0x0c41e378(0x2c5d9e25,0x200d6a68);
  }
  func_0x0c095054(0x200d6818,0);
  return 0;
}


