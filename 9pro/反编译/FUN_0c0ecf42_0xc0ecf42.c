//  @ 0xc0ecf42  (thumb)

void FUN_0c0ecf42(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  while (iVar1 = unaff_r4, unaff_r8 = *(int *)(unaff_r8 + 4), iVar1 != *(int *)(unaff_r5 + 4)) {
    unaff_r4 = unaff_r8;
    if ((*(char *)(iVar1 + 8) == '\x03') && (iVar2 = func_0x0c3451cc(), iVar2 != 0)) {
      nfc_app_msg_init();
      if (unaff_r10 == 1) {
        *(undefined1 *)(iVar1 + 0x28) = unaff_r6;
        uVar3 = FUN_0c0e10b8();
        *(undefined4 *)(iVar1 + 0x2c) = uVar3;
      }
      else {
        *(undefined1 *)(iVar1 + 0x20) = unaff_r6;
        uVar3 = FUN_0c0e10b8();
        *(undefined4 *)(iVar1 + 0x24) = uVar3;
      }
    }
  }
  iVar1 = func_0x0c03bda4(unaff_r7 + 0x10);
  if ((iVar1 == 0) && (nfc_app_msg_init(), 300 < *(int *)(unaff_r7 + 0x10) - uRam200badd4)) {
    if (iRam200ba130 == 0) {
      iRam200ba130 = func_0x0c071170(0x1c0);
    }
    func_0x0c4349c0(iRam200ba130,0,0x1c0);
    uRam200badd4 = *(uint *)(unaff_r7 + 0x10);
    uVar4 = *(uint *)(unaff_r5 + 8) / 1000;
    uVar6 = uRam200badd4;
    if (uRam200badd4 != 0) {
      uVar6 = (uVar4 * 100) / uRam200badd4;
    }
    func_0x0c068300(iRam200ba130,0x2c6432e3,uVar4,uVar6);
    uVar6 = *(uint *)(unaff_r5 + 0xc) / 1000;
    uVar4 = *(uint *)(unaff_r7 + 0x10);
    if (uVar4 != 0) {
      uVar4 = (uVar6 * 100) / uVar4;
    }
    func_0x0c068300(iRam200ba130 + 0x40,0x2c6432e3,uVar6,uVar4);
    uVar6 = *(uint *)(unaff_r5 + 0x10) / 1000;
    uVar4 = *(uint *)(unaff_r7 + 0x10);
    if (uVar4 != 0) {
      uVar4 = (uVar6 * 100) / uVar4;
    }
    func_0x0c068300(iRam200ba130 + 0x80,0x2c6432e3,uVar6,uVar4);
    uVar6 = *(uint *)(unaff_r5 + 0x14) / 1000;
    uVar4 = *(uint *)(unaff_r7 + 0x10);
    if (uVar4 != 0) {
      uVar4 = (uVar6 * 100) / uVar4;
    }
    func_0x0c068300(iRam200ba130 + 0xc0,0x2c6432e3,uVar6,uVar4);
    func_0x0c068300(iRam200ba130 + 0x100,0x2c6432e3);
    func_0x0c068300(iRam200ba130 + 0x140,0x2c6432e3);
    uVar4 = *(uint *)(unaff_r5 + 8);
    uVar6 = 0;
    if (999 < uVar4) {
      uVar6 = 100;
    }
    uVar5 = *(uint *)(unaff_r5 + 0x20) / 1000;
    if (999 < uVar4) {
      uVar6 = (uVar5 * uVar6) / (uVar4 / 1000);
    }
    func_0x0c068300(iRam200ba130 + 0x180,0x2c6432e3,uVar5,uVar6);
  }
  return;
}


