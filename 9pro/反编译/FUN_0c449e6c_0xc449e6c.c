//  @ 0xc449e6c  (thumb)

void FUN_0c449e6c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  byte unaff_r9;
  undefined1 *unaff_r10;
  uint unaff_r11;
  
  func_0x0c06b0e8();
  uVar6 = unaff_r11 >> 3;
  while (uVar1 = (uint)unaff_r9, uVar1 <= uVar6) {
    uVar4 = unaff_r11 + uVar1 * -8;
    iVar2 = unaff_r6 + uVar1 * 8;
    unaff_r9 = unaff_r9 + 1;
    if ((int)uVar4 < 8) {
      func_0x0c11f394(iVar2,uVar4 & 0xffff);
      break;
    }
    *(uint *)(unaff_r7 + 4) = uVar6;
    func_0x0c11f394(iVar2,8);
    uVar6 = *(uint *)(unaff_r7 + 4);
  }
  uVar6 = (uint)*unaff_r4;
  if (uVar6 == 4) {
    if (unaff_r5 == 0) {
      func_0x0c4e2e54(*unaff_r8,unaff_r8[1]);
      func_0x0c06b0e8(4,0x2c770f5c,0x2c773394);
      goto LAB_0c449eb0;
    }
    func_0x0c4349c0(0x200df8aa,0,0x10);
    func_0x0c4e3100(2,*unaff_r8,unaff_r8[1],0x200df8aa);
    func_0x0c06b0e8(4,0x2c770f86,0x2c773394);
    func_0x0c11f394(0x200df8aa,0x10);
    iVar2 = func_0x0c11f9fc(0x200bd17c,0x20,0x200df8aa);
    if (iVar2 < 0) {
      uVar3 = 3;
      uVar5 = 0x2c65342e;
      goto LAB_0c449f40;
    }
  }
  else {
    if ((uVar6 != 5) && (1 < uVar6 - 1)) goto LAB_0c449eb0;
    uVar3 = 4;
    uVar5 = 0x2c770fdb;
LAB_0c449f40:
    func_0x0c06b0e8(uVar3,uVar5,0x2c773394);
  }
  uRam200bbbe7 = 0;
  iVar2 = func_0x0c452f10(1);
  if (iVar2 != 0) {
    func_0x0c06b0e8(4,0x2c770fa9,0x2c773394,iVar2);
  }
  *unaff_r10 = 1;
LAB_0c449eb0:
  func_0x0c070790();
  if (((*unaff_r4 == 5) || (*unaff_r4 == 2)) && (unaff_r5 != 0)) {
    *unaff_r4 = 9;
  }
  bRam200df8a8 = *unaff_r4;
  iVar2 = func_0x0c11f9fc(0x200bd17c,0x1b);
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c65342e,0x2c773394);
  }
  func_0x0c06b0e8(4,0x2c651240,0x2c773394);
  return;
}


