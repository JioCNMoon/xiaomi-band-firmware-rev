//  @ 0xc290320  (thumb)

void FUN_0c290320(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  uint uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  if (iRam200cea14 == 0) {
    uVar5 = 0x2c69d82e;
    iVar6 = 0x2c69546b;
    uVar4 = 0x2c63b1de;
  }
  else {
    iVar3 = func_0x0c3bea48();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return;
    }
    bVar1 = *(byte *)(iVar3 + 0x93);
    uVar4 = func_0x0c0e10b8();
    iVar6 = iVar3 + 8;
    if (*(char *)(iVar3 + 0x92) != '\0') {
      func_0x0c4349f0(0x200ce884,iVar6,0x40);
      cRam200ce8c4 = cRam200ce8dc;
      func_0x0c4349c0(auStack_44,0,0x2c);
      if (bVar1 == 0) {
        iVar3 = func_0x0c3b73dc(0x2c6c44c9,0x2c6c472b);
        if (iVar3 == 1) {
          uVar5 = 0x2c6c472b;
          goto LAB_0c2903da;
        }
LAB_0c2903a0:
        cRam200ce97d = '\0';
      }
      else {
        iVar3 = func_0x0c3b73dc(0x2c6c44c9,0x2c6c46d2);
        if (iVar3 != 1) goto LAB_0c2903a0;
        uVar5 = 0x2c6c46d2;
LAB_0c2903da:
        iVar3 = func_0x0c3b7514(0x2c6c44c9,uVar5,0x200ce97d,1);
        if (iVar3 != 1) goto LAB_0c2903a0;
      }
      if ((cRam200ce8dc == '\0') && (cRam200ce97d == '\0')) {
        uStack_40 = 3;
        uStack_38 = (uint)bVar1;
      }
      else {
        puStack_30 = &UNK_0c436481;
        puStack_24 = &UNK_0c4364bd;
        uStack_40 = 2;
      }
      uStack_3e = 2;
      uStack_3c = 9;
      func_0x0c3ca7b4(auStack_44);
      iVar6 = func_0x0c1d967e(uVar4);
      uVar5 = 0x2c6c4bc8;
      uVar2 = 6;
      uVar4 = 0x2c6c545a;
      goto LAB_0c29033a;
    }
    uVar5 = 0x2c6c4bcb;
    uVar4 = 0x2c6c543d;
  }
  uVar2 = 3;
LAB_0c29033a:
  func_0x0c06b0e8(uVar2,uVar4,uVar5,0x2c6c607c,iVar6);
  return;
}


