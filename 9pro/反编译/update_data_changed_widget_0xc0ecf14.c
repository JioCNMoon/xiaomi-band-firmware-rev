// update_data_changed_widget @ 0xc0ecf14  (thumb)

void update_data_changed_widget(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  while (unaff_r4 != in_r3) {
    if ((*(char *)(unaff_r4 + 8) == '\x03') && (iVar1 = func_0x0c3451cc(), iVar1 != 0)) {
      nfc_app_msg_init();
      if (unaff_r10 == 1) {
        *(undefined1 *)(unaff_r4 + 0x28) = unaff_r6;
        uVar2 = FUN_0c0e10b8();
        *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0x20) = unaff_r6;
        uVar2 = FUN_0c0e10b8();
        *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
      }
    }
    unaff_r4 = unaff_r8;
    unaff_r8 = *(int *)(unaff_r8 + 4);
    in_r3 = *(int *)(unaff_r5 + 4);
  }
  iVar1 = func_0x0c03bda4(unaff_r7 + 0x10);
  if ((iVar1 == 0) && (nfc_app_msg_init(), 300 < *(int *)(unaff_r7 + 0x10) - uRam200badd4)) {
    if (iRam200ba130 == 0) {
      iRam200ba130 = func_0x0c071170(0x1c0);
    }
    func_0x0c4349c0(iRam200ba130,0,0x1c0);
    uRam200badd4 = *(uint *)(unaff_r7 + 0x10);
    uVar3 = *(uint *)(unaff_r5 + 8) / 1000;
    uVar5 = uRam200badd4;
    if (uRam200badd4 != 0) {
      uVar5 = (uVar3 * 100) / uRam200badd4;
    }
    func_0x0c068300(iRam200ba130,0x2c6432e3,uVar3,uVar5);
    uVar5 = *(uint *)(unaff_r5 + 0xc) / 1000;
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    if (uVar3 != 0) {
      uVar3 = (uVar5 * 100) / uVar3;
    }
    func_0x0c068300(iRam200ba130 + 0x40,0x2c6432e3,uVar5,uVar3);
    uVar5 = *(uint *)(unaff_r5 + 0x10) / 1000;
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    if (uVar3 != 0) {
      uVar3 = (uVar5 * 100) / uVar3;
    }
    func_0x0c068300(iRam200ba130 + 0x80,0x2c6432e3,uVar5,uVar3);
    uVar5 = *(uint *)(unaff_r5 + 0x14) / 1000;
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    if (uVar3 != 0) {
      uVar3 = (uVar5 * 100) / uVar3;
    }
    func_0x0c068300(iRam200ba130 + 0xc0,0x2c6432e3,uVar5,uVar3);
    func_0x0c068300(iRam200ba130 + 0x100,0x2c6432e3);
    func_0x0c068300(iRam200ba130 + 0x140,0x2c6432e3);
    uVar3 = *(uint *)(unaff_r5 + 8);
    uVar5 = 0;
    if (999 < uVar3) {
      uVar5 = 100;
    }
    uVar4 = *(uint *)(unaff_r5 + 0x20) / 1000;
    if (999 < uVar3) {
      uVar5 = (uVar4 * uVar5) / (uVar3 / 1000);
    }
    func_0x0c068300(iRam200ba130 + 0x180,0x2c6432e3,uVar4,uVar5);
  }
  return;
}


