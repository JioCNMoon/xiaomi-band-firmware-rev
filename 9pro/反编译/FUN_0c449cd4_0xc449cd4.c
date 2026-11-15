//  @ 0xc449cd4  (thumb)

void FUN_0c449cd4(void)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 auStack_420 [16];
  uint uStack_410;
  undefined1 auStack_40c [496];
  undefined4 uStack_21c;
  undefined1 auStack_218 [500];
  
  func_0x0c06b0e8(4,0x2c650cfb,0x2c773394);
  if ((bRam200bd27f == 4) && (cRam200bd456 == '\0')) {
    uVar8 = 0x2c770e84;
    goto LAB_0c449cfe;
  }
  cRam200bd456 = '\0';
  if (sRam200bd434 != 0) {
    func_0x0c122104();
    sRam200bd434 = 0;
    func_0x0c06b0e8(4,0x2c6518a6,0x2c773394,0);
  }
  piVar3 = (int *)func_0x0c07110c(1,8);
  if (piVar3 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c64fef1,0x2c773394,0x2c6de762);
    return;
  }
  uStack_410 = 0;
  func_0x0c4349c0(auStack_40c,0,0x1f0);
  uStack_21c = 0;
  func_0x0c4349c0(auStack_218,0,0x1f0);
  bRam200bd27f = 0;
  func_0x0c452f10(0);
  bRam200bd27f = 1;
  uRam200a1996 = 0x80;
  bVar1 = cRam200bd455 != '\0';
  if (bVar1) {
    func_0x0c06b0e8(4,0x2c770ec6,0x2c773394);
    iVar4 = func_0x0c1105a4(1,8000,&uStack_410);
  }
  else {
    func_0x0c06b0e8(4,0x2c770ea1,0x2c773394);
    iVar4 = func_0x0c1105a4(1,0x5dc,&uStack_410);
  }
  func_0x0c06b0e8(4,0x2c770eeb,0x2c773394,iVar4);
  if (iVar4 == 0) {
    if ((uStack_410 & 0xe0) == 0xe0) {
      func_0x0c11f1b8(auStack_420,&uStack_410);
      func_0x0c4349c0(&uStack_21c,0,500);
      bRam200bd27f = 3;
      if ((cRam200a1968 == '\x01') && (cRam200bbc2a != '\0')) {
        uRam200bcd48 = 500;
        uRam200bbd18 = 0xb;
        puRam200bcd3c = &uStack_21c;
        puVar5 = (undefined2 *)func_0x0c10e820(0x20);
        if (puVar5 != (undefined2 *)0x0) {
          *(undefined1 *)(puVar5 + 4) = 1;
          *puVar5 = 0x300;
          func_0x0c1166b8();
        }
        func_0x0c110210(uRam200bb7e8,12000);
        uVar2 = uRam200bcd4a;
        uVar11 = (uint)uRam200bcd4a;
        if ((uVar11 < 500) && (cRam200bbc30 == '\0')) {
          bRam200bd27f = 4;
          *piVar3 = (int)&uStack_21c;
          piVar3[1] = uVar11;
          func_0x0c06b0e8(4,0x2c770f0f,0x2c773394,uVar11);
          bVar12 = 0;
          while (uVar6 = (uint)bVar12, uVar6 <= uVar2 >> 3) {
            uVar9 = uVar11 + uVar6 * -8;
            puVar7 = &uStack_21c + uVar6 * 2;
            bVar12 = bVar12 + 1;
            if ((int)uVar9 < 8) {
              func_0x0c11f394(puVar7,uVar9 & 0xffff);
              break;
            }
            func_0x0c11f394(puVar7,8);
          }
          goto LAB_0c449e94;
        }
      }
      func_0x0c06b0e8(4,0x2c770f38,0x2c773394);
      bRam200bd27f = 5;
    }
  }
  else {
    bRam200bd27f = 2;
  }
LAB_0c449e94:
  uVar11 = (uint)bRam200bd27f;
  if (uVar11 == 4) {
    if (bVar1) {
      func_0x0c4e2e54(*piVar3,piVar3[1]);
      func_0x0c06b0e8(4,0x2c770f5c,0x2c773394);
    }
    else {
      func_0x0c4349c0(0x200df8aa,0,0x10);
      func_0x0c4e3100(2,*piVar3,piVar3[1],0x200df8aa);
      func_0x0c06b0e8(4,0x2c770f86,0x2c773394);
      func_0x0c11f394(0x200df8aa,0x10);
      iVar4 = func_0x0c11f9fc(0x200bd17c,0x20,0x200df8aa);
      if (iVar4 < 0) {
        uVar8 = 3;
        uVar10 = 0x2c65342e;
        goto LAB_0c449f40;
      }
LAB_0c449f44:
      uRam200bbbe7 = 0;
      iVar4 = func_0x0c452f10(1);
      if (iVar4 != 0) {
        func_0x0c06b0e8(4,0x2c770fa9,0x2c773394,iVar4);
      }
      cRam200bd456 = '\x01';
    }
  }
  else if ((uVar11 == 5) || (uVar11 - 1 < 2)) {
    uVar8 = 4;
    uVar10 = 0x2c770fdb;
LAB_0c449f40:
    func_0x0c06b0e8(uVar8,uVar10,0x2c773394);
    goto LAB_0c449f44;
  }
  func_0x0c070790(piVar3);
  if (((bRam200bd27f == 5) || (bRam200bd27f == 2)) && (!bVar1)) {
    bRam200bd27f = 9;
  }
  bRam200df8a8 = bRam200bd27f;
  iVar4 = func_0x0c11f9fc(0x200bd17c,0x1b);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c65342e,0x2c773394);
  }
  uVar8 = 0x2c651240;
LAB_0c449cfe:
  func_0x0c06b0e8(4,uVar8,0x2c773394);
  return;
}


