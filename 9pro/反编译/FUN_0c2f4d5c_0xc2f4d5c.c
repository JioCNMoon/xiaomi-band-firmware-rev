//  @ 0xc2f4d5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2f4d5c(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  undefined1 *puVar3;
  char cVar4;
  char in_r3;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 *unaff_r6;
  char *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined8 uVar6;
  
  unaff_r7[0x10] = in_r3;
  uVar6 = func_0x0c3b59ec();
  uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
  if (uVar2 == 0 && (5 < (uint)uVar6) <= uVar2) {
    func_0x0c06b0e8(3,0x2c6ee89b);
  }
  uRam200d29c8 = 1;
  if (cRam200cada0 == '\0') {
    if (*unaff_r9 != 0) {
      func_0x0c070790();
      *unaff_r9 = 0;
    }
    iVar5 = *unaff_r8;
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efab0);
    }
    else {
      func_0x0c070790(*(undefined4 *)(iVar5 + 0x28));
      *(undefined4 *)(iVar5 + 0x28) = 0;
      func_0x0c070790(iVar5);
    }
  }
  func_0x0c4349c0(0x200cdd04,0,0xec);
  cRam200cdd08 = '\0';
  uRam200cdd04 = unaff_r4;
  iVar5 = func_0x0c084bac(0x2c6418a8);
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c6eebb4,0x2c6eeb72,0x2c6efc76);
  }
  else {
    *unaff_r7 = '\0';
    iVar1 = func_0x0c083400();
    if (((iVar1 == -1) || (*unaff_r7 == '\0')) ||
       (iVar1 = func_0x0c083440(0x2c6418a8,iVar5,unaff_r7 + 0x30), iVar1 == -1)) {
      func_0x0c06b0e8(3,0x2c6eeb84,0x2c6eeb72,0x2c6efc76);
    }
    else {
      cRam200cdd08 = unaff_r7[0x38] + '\x01';
    }
    func_0x0c083436(iVar5);
  }
  func_0x0c06b0e8(6,0x2c6eebe1,0x2c6eeb72,0x2c6efc76);
  iVar5 = func_0x0c093208(uRam200cdd04,0x200cdd0c,0x2c6418a8,&UNK_0c435b35);
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c6eec08,0x2c6eeb72,0x2c6efc76);
  }
  uRam200cdd7c = 0;
  iVar5 = func_0x0c093208(uRam200cdd04,0x200cdd80,0x2c673014,&UNK_0c435bf9);
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c6eec34,0x2c6eeb72,0x2c6efa52);
  }
  func_0x0c06b0e8(6,0x2c6eec5d,0x2c6eeb72,0x2c6efa52);
  func_0x0c4349c0(0x200b5bd0,0,0x8a0);
  uRam200b5bd0 = unaff_r4;
  func_0x0c09bc3c();
  func_0x0c454ce8(0x200b60c0);
  func_0x0c064744();
  unaff_r7[8] = '\0';
  unaff_r7[9] = '\x10';
  unaff_r7[10] = '\0';
  unaff_r7[0xb] = '\0';
  *unaff_r7 = 'h';
  func_0x0c066a00(0x200d2ef4);
  func_0x0c0958d4(0x200b60c0);
  func_0x0c09bc3c();
  cRam200b5bd4 = func_0x0c41d95c(0x2c6eec84,0);
  uVar6 = func_0x0c41d90c(0x2c6eec9c,extraout_r1,0x160000,0x80000);
  iRam200b5be0 = (int)((longlong)uVar6 >> 0x30);
  uRam200b5c0c = (int)uVar6 >> 0x10;
  iRam200b5bdc = (int)(short)((ulonglong)uVar6 >> 0x20);
  uRam200b5c08 = (uint)(short)uVar6;
  if (cRam200b5bd4 == '\x03') {
    iRam200b5bdc = 0;
    iRam200b5be0 = 0;
    uRam200b5c08 = 0;
    uRam200b5c0c = 0;
    cRam200b5bd4 = '\x01';
    func_0x0c3c87e8(0x2c6eec84);
    func_0x0c3c8820(0x2c6eec9c,uRam200b5c08,uRam200b5c0c * 0x10000 + uRam200b5c08,
                    iRam200b5bdc + iRam200b5be0 * 0x10000 +
                    (((int)uRam200b5c0c >> 0x1f) << 0x10 | uRam200b5c0c >> 0x10) +
                    ((int)uRam200b5c08 >> 0x1f) + (uint)CARRY4(uRam200b5c0c * 0x10000,uRam200b5c08))
    ;
  }
  uRam200b5d90 = func_0x0c41d95c(0x2c6eecb8,0);
  cRam200b5c30 = func_0x0c41d95c(0x2c6eecd0,1);
  cRam200b5c8c = cRam200b5c30;
  if (cRam200b5c30 != '\0') {
    cRam200b5c8c = '\x01';
  }
  uVar6 = func_0x0c41d90c(0x2c6eecef,extraout_r1_00,0x160000,0x80000);
  iRam200b5c3c = (int)((longlong)uVar6 >> 0x30);
  iRam200b5c38 = (int)(short)((ulonglong)uVar6 >> 0x20);
  iRam200b5c68 = (int)uVar6 >> 0x10;
  iRam200b5c64 = (int)(short)uVar6;
  uRam200b5e3c = func_0x0c41d95c(0x2c6eed12,0);
  iVar5 = func_0x0c41d95c(_FUN_0c2f4a78,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200b5ca0 = (undefined1)iVar5;
  iVar5 = func_0x0c41d95c(uRam0c2f4a7c,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200b5ca1 = (undefined1)iVar5;
  iVar5 = func_0x0c41d95c(0x2c6eed71,1);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200b5ca2 = (undefined1)iVar5;
  uRam200b5ef4 = func_0x0c41d95c(0x2c6eed8b,0);
  uRam200b5c98 = 0;
  uRam200b5c9c = 0;
  uRam200b5c90 = 0;
  iVar5 = func_0x0c41d95c(0x2c6eeda5,1);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200b5c91 = (undefined1)iVar5;
  uRam200b5c94 = func_0x0c41d95c(0x2c6eedc4,0x7b);
  iRam200b5ca4 = func_0x0c41d95c(0x2c6eede4,5000);
  if (iRam200b5ca4 < 5000) {
    iRam200b5ca4 = 5000;
  }
  func_0x0c06b0e8(6,0x2c6eee0f,0x2c6eee02,0x2c6efe17);
  func_0x0c06b0e8(6,_FUN_0c2f4aa4,0x2c6eee02);
  func_0x0c06b0e8(6,0x2c6eeecf,0x2c6eee02);
  func_0x0c06b0e8(6,0x2c6eef2e,0x2c6eee02,0x2c6efe17);
  func_0x0c06b0e8(6,0x2c6eef53,0x2c6eee02,0x2c6efe17);
  func_0x0c06b0e8(6,0x2c6eef71,0x2c6eee02,0x2c6efe17);
  uRam200b5cb0 = 0x200b5cb0;
  uRam200b5cb4 = 0x200b5cb0;
  uRam200b5ca8 = 0x200b5ca8;
  uRam200b5cac = 0x200b5ca8;
  func_0x0c4349f0(0x200b5cb8,0x200b5bd4,0xd4);
  uRam200b5dc8 = _FUN_0c2f4abc;
  uRam200b5dd0 = 5;
  uRam200b5dd4 = 0;
  uRam200b5d8c = 0;
  uRam200b5d94 = 0;
  uRam200b5dc4 = 0;
  uRam200b5dd8 = 0;
  uRam200b5ddc = 0;
  func_0x0c09993c();
  uRam200b5e38 = 0;
  func_0x0c09993c();
  func_0x0c09993c();
  func_0x0c09993c();
  uRam200b6020 = 0x200b601c;
  uRam200b601c = 0x200b601c;
  uRam200b6028 = 0x200b6024;
  uRam200b6024 = 0x200b6024;
  func_0x0c043fdc(0x200b6378,uRam0c2f4ac0,1,0);
  func_0x0c043fdc(0x200b63f0,uRam0c2f4ac0,1);
  func_0x0c4349c0(0x200ca360,0,0x180);
  uRam200ca378 = 0;
  uRam200ca36c = 0;
  uRam200ca370 = 0;
  uRam200ca364 = 0;
  uRam200ca374 = 0;
  uRam200ca404 = 0;
  uRam200ca360 = unaff_r4;
  uRam200ca37c = func_0x0c2fe30c(0x2c6242d6,0x403);
  uRam200ca3f8 = 0;
  uRam200ca3fc = 0;
  uRam200ca380 = 0;
  func_0x0c3c89f8();
  func_0x0c09993c();
  func_0x0c09993c();
  uRam200ca478 = 0;
  uRam200d2890 = unaff_r4;
  uRam200d2894 = func_0x0c3c8a40();
  func_0x0c4349c0(unaff_r7 + 0x30,0,0x24);
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c44d409;
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c44ec45;
  *(undefined **)(unaff_r7 + 0x38) = &UNK_0c447ad1;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c4479f9;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c447a61;
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c4479c5;
  *(undefined **)(unaff_r7 + 0x48) = &UNK_0c447b45;
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c447a2d;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c447991;
  func_0x0c4349f0(0x200d2f88,unaff_r7 + 0x30,0x24);
  iRam200b602c = func_0x0c2fe30c(0x2c6406eb,0x403);
  if (iRam200b602c < 0) {
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6eefa8,0x2c6eee02,0x2c6efe17);
  }
  else {
    func_0x0c06b0e8(6,0x2c6eefce,0x2c6eee02,0x2c6efe17);
  }
  puRam200b5e74 = &UNK_0c44b85d;
  uRam200b5ef8 = 0;
  uRam200b5e78 = 5;
  uRam200b5e7c = 0;
  uRam200b5e40 = 0;
  uRam200b5e70 = 0;
  uRam200b5efa = 0;
  uRam200b6088 = func_0x0c3e1a5c();
  uRam200b6468 = func_0x0c3cbc10(0x2c6eeff4);
  func_0x0c3cbcc4(uRam200b6468,2);
  func_0x0c3cbd10(uRam200b6468,2);
  func_0x0c3cc800(uRam200b6468,1);
  func_0x0c3cce14(uRam200b6468,1);
  func_0x0c3cc9fc(uRam200b6468,0);
  func_0x0c3ce76c(0x2c6eeffc,0x10);
  func_0x0c3cb3cc(0);
  func_0x0c3cb6a8(0);
  func_0x0c3cb98c(0);
  func_0x0c3cc420(0);
  iRam200b6030 = func_0x0c44f5cc(0x2c67306c);
  if (iRam200b6030 < 0) {
    func_0x0c06b0e8(3,0x2c6ef004,0x2c6eee02,0x2c6efe17);
  }
  else {
    func_0x0c06b0e8(6,0x2c6ef030,0x2c6eee02,0x2c6efe17);
  }
  func_0x0c3c8910();
  func_0x0c3ce2d8();
  func_0x0c3b4534(0xc,&UNK_0c44b5b9,0);
  func_0x0c3b4534(0xe,&UNK_0c44cb35,0);
  func_0x0c3de0b4(&UNK_0c44be21);
  func_0x0c3c885c(cRam200b5bd4);
  func_0x0c4349c0(0x200bd290,0,0x198);
  uRam200bd294 = 0x200bd294;
  uRam200bd298 = 0x200bd294;
  uRam200bd290 = unaff_r4;
  func_0x0c3c8980(&UNK_0c44ea05);
  func_0x0c09993c(uRam200bd290,0x200bd2b0);
  func_0x0c09993c(uRam200bd290,0x200bd3b0);
  func_0x0c3c878c(86400000,0);
  cVar4 = '\n';
  puVar3 = (undefined1 *)0x200acd94;
  do {
    cVar4 = cVar4 + -1;
    *puVar3 = 0xff;
    puVar3 = puVar3 + 1;
  } while (cVar4 != '\0');
  uRam200acd94 = 0x14;
  uRam200acd95 = 2;
  iVar5 = func_0x0c093208();
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c6ef05d,0x2c68549b,0x2c6efb16);
  }
  uRam200bd308 = 0;
  uRam200bd30c = 0;
  uRam200bd310 = 0;
  func_0x0c2ed018(*unaff_r6);
  func_0x0c2ed5ac(*unaff_r6);
  func_0x0c2f00e8();
  return;
}


