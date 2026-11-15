//  @ 0xc0ecc74  (thumb)

void FUN_0c0ecc74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r7 + 0xc) = param_3;
    uVar8 = unaff_r6;
    if (unaff_r6 != 0) {
      uVar8 = 1;
    }
    iVar4 = 0;
    uRam200a0425 = (undefined1)uVar8;
    while (unaff_r4 != *(int **)(unaff_r5 + 4)) {
      if (((*(byte *)(unaff_r4 + 2) == unaff_r10) && (iVar3 = func_0x0c3451cc(), iVar3 != 0)) &&
         (iVar4 = iVar3, unaff_r6 == 0)) {
        *(int *)(unaff_r7 + 4) = iVar3;
        nfc_app_msg_init();
        iVar4 = *unaff_r4;
        *(int *)unaff_r4[1] = iVar4;
        *(int *)(iVar4 + 4) = unaff_r4[1];
        *unaff_r4 = 0;
        unaff_r4[1] = 0;
        func_0x0c070790(unaff_r4);
        iVar4 = *(int *)(unaff_r7 + 4);
      }
      unaff_r4 = unaff_r8;
      unaff_r8 = (int *)unaff_r8[1];
    }
    if ((unaff_r6 == 0) || (iVar4 != 0)) goto LAB_0c0ecccc;
    piVar2 = (int *)func_0x0c071170(0x30);
    func_0x0c4349c0(piVar2,0,0x30);
    *(char *)(piVar2 + 2) = (char)unaff_r10;
    iVar4 = FUN_0c0e10b8();
    piVar2[5] = iVar4;
    func_0x0c3413a6(piVar2 + 3);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xc) = param_3;
    if (unaff_r10 - 1 < 2) {
      if (unaff_r6 != 0) {
        unaff_r6 = 1;
      }
      while (unaff_r4 != *(int **)(unaff_r5 + 4)) {
        if (((char)unaff_r4[2] == '\x03') && (iVar4 = func_0x0c3451cc(), iVar4 != 0)) {
          nfc_app_msg_init();
          if (unaff_r10 == 1) {
            *(char *)(unaff_r4 + 10) = (char)unaff_r6;
            iVar4 = FUN_0c0e10b8();
            unaff_r4[0xb] = iVar4;
          }
          else {
            *(char *)(unaff_r4 + 8) = (char)unaff_r6;
            iVar4 = FUN_0c0e10b8();
            unaff_r4[9] = iVar4;
          }
        }
        unaff_r4 = unaff_r8;
        unaff_r8 = (int *)unaff_r8[1];
      }
      goto LAB_0c0ecccc;
    }
    iVar4 = unaff_r9;
    if (unaff_r9 != 0) {
      iVar4 = 1;
    }
    bVar1 = false;
    uRam200a0427 = (undefined1)iVar4;
    while (unaff_r4 != *(int **)(unaff_r5 + 4)) {
      if (((char)unaff_r4[2] == '\0') && ((uint)*(byte *)(unaff_r4 + 3) == (unaff_r6 & 0xff))) {
        if (unaff_r9 == 0) {
          nfc_app_msg_init();
          iVar4 = *unaff_r4;
          *(int *)unaff_r4[1] = iVar4;
          *(int *)(iVar4 + 4) = unaff_r4[1];
          *unaff_r4 = 0;
          unaff_r4[1] = 0;
          func_0x0c070790(unaff_r4);
        }
        bVar1 = true;
      }
      unaff_r4 = unaff_r8;
      unaff_r8 = (int *)unaff_r8[1];
    }
    if ((unaff_r9 == 0) || (bVar1)) goto LAB_0c0ecccc;
    piVar2 = (int *)func_0x0c071170(0x30);
    *(bool *)(piVar2 + 2) = bVar1;
    iVar4 = FUN_0c0e10b8();
    *(char *)(piVar2 + 3) = (char)unaff_r6;
    piVar2[4] = iVar4;
  }
  piVar7 = *(int **)(unaff_r5 + 4);
  *piVar2 = *piVar7;
  piVar2[1] = (int)piVar7;
  *(int **)(*piVar7 + 4) = piVar2;
  *piVar7 = (int)piVar2;
LAB_0c0ecccc:
  iVar4 = func_0x0c03bda4(unaff_r7 + 0x10);
  if ((iVar4 == 0) && (nfc_app_msg_init(), 300 < *(int *)(unaff_r7 + 0x10) - uRam200badd4)) {
    if (iRam200ba130 == 0) {
      iRam200ba130 = func_0x0c071170(0x1c0);
    }
    func_0x0c4349c0(iRam200ba130,0,0x1c0);
    uRam200badd4 = *(uint *)(unaff_r7 + 0x10);
    uVar5 = *(uint *)(unaff_r5 + 8) / 1000;
    uVar8 = uRam200badd4;
    if (uRam200badd4 != 0) {
      uVar8 = (uVar5 * 100) / uRam200badd4;
    }
    func_0x0c068300(iRam200ba130,0x2c6432e3,uVar5,uVar8);
    uVar8 = *(uint *)(unaff_r5 + 0xc) / 1000;
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    if (uVar5 != 0) {
      uVar5 = (uVar8 * 100) / uVar5;
    }
    func_0x0c068300(iRam200ba130 + 0x40,0x2c6432e3,uVar8,uVar5);
    uVar8 = *(uint *)(unaff_r5 + 0x10) / 1000;
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    if (uVar5 != 0) {
      uVar5 = (uVar8 * 100) / uVar5;
    }
    func_0x0c068300(iRam200ba130 + 0x80,0x2c6432e3,uVar8,uVar5);
    uVar8 = *(uint *)(unaff_r5 + 0x14) / 1000;
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    if (uVar5 != 0) {
      uVar5 = (uVar8 * 100) / uVar5;
    }
    func_0x0c068300(iRam200ba130 + 0xc0,0x2c6432e3,uVar8,uVar5);
    func_0x0c068300(iRam200ba130 + 0x100,0x2c6432e3);
    func_0x0c068300(iRam200ba130 + 0x140,0x2c6432e3);
    uVar5 = *(uint *)(unaff_r5 + 8);
    uVar8 = 0;
    if (999 < uVar5) {
      uVar8 = 100;
    }
    uVar6 = *(uint *)(unaff_r5 + 0x20) / 1000;
    if (999 < uVar5) {
      uVar8 = (uVar6 * uVar8) / (uVar5 / 1000);
    }
    func_0x0c068300(iRam200ba130 + 0x180,0x2c6432e3,uVar6,uVar8);
  }
  return;
}


