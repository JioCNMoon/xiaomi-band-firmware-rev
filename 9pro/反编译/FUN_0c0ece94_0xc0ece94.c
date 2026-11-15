//  @ 0xc0ece94  (thumb)

void FUN_0c0ece94(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r10;
  
  func_0x0c4349c0();
  *(undefined1 *)(unaff_r4 + 2) = unaff_r10;
  iVar1 = FUN_0c0e10b8();
  unaff_r4[5] = iVar1;
  func_0x0c3413a6(unaff_r4 + 3);
  piVar4 = *(int **)(unaff_r5 + 4);
  *unaff_r4 = *piVar4;
  unaff_r4[1] = (int)piVar4;
  *(int **)(*piVar4 + 4) = unaff_r4;
  *piVar4 = (int)unaff_r4;
  iVar1 = func_0x0c03bda4(unaff_r7 + 0x10);
  if ((iVar1 == 0) && (nfc_app_msg_init(), 300 < *(int *)(unaff_r7 + 0x10) - uRam200badd4)) {
    if (iRam200ba130 == 0) {
      iRam200ba130 = func_0x0c071170(0x1c0);
    }
    func_0x0c4349c0(iRam200ba130,0,0x1c0);
    uRam200badd4 = *(uint *)(unaff_r7 + 0x10);
    uVar2 = *(uint *)(unaff_r5 + 8) / 1000;
    uVar5 = uRam200badd4;
    if (uRam200badd4 != 0) {
      uVar5 = (uVar2 * 100) / uRam200badd4;
    }
    func_0x0c068300(iRam200ba130,0x2c6432e3,uVar2,uVar5);
    uVar5 = *(uint *)(unaff_r5 + 0xc) / 1000;
    uVar2 = *(uint *)(unaff_r7 + 0x10);
    if (uVar2 != 0) {
      uVar2 = (uVar5 * 100) / uVar2;
    }
    func_0x0c068300(iRam200ba130 + 0x40,0x2c6432e3,uVar5,uVar2);
    uVar5 = *(uint *)(unaff_r5 + 0x10) / 1000;
    uVar2 = *(uint *)(unaff_r7 + 0x10);
    if (uVar2 != 0) {
      uVar2 = (uVar5 * 100) / uVar2;
    }
    func_0x0c068300(iRam200ba130 + 0x80,0x2c6432e3,uVar5,uVar2);
    uVar5 = *(uint *)(unaff_r5 + 0x14) / 1000;
    uVar2 = *(uint *)(unaff_r7 + 0x10);
    if (uVar2 != 0) {
      uVar2 = (uVar5 * 100) / uVar2;
    }
    func_0x0c068300(iRam200ba130 + 0xc0,0x2c6432e3,uVar5,uVar2);
    func_0x0c068300(iRam200ba130 + 0x100,0x2c6432e3);
    func_0x0c068300(iRam200ba130 + 0x140,0x2c6432e3);
    uVar2 = *(uint *)(unaff_r5 + 8);
    uVar5 = 0;
    if (999 < uVar2) {
      uVar5 = 100;
    }
    uVar3 = *(uint *)(unaff_r5 + 0x20) / 1000;
    if (999 < uVar2) {
      uVar5 = (uVar3 * uVar5) / (uVar2 / 1000);
    }
    func_0x0c068300(iRam200ba130 + 0x180,0x2c6432e3,uVar3,uVar5);
  }
  return;
}


