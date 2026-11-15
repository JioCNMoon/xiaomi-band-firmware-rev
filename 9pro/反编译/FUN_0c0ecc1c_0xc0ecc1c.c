//  @ 0xc0ecc1c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c0ecc1c(byte param_1,int param_2,uint param_3,short param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int *piVar7;
  uint uVar8;
  uint auStack_70 [15];
  
  uVar8 = (uint)param_1;
  if (cRam200bb11c == '\0') {
    piVar2 = (int *)func_0x0c071170(8);
    piRam200bb120 = piVar2;
    if (piVar2 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6432c4,0x2c7439c5,0x2c645b5a,0x152);
    }
    else {
      *piVar2 = (int)piVar2;
      piVar2[1] = (int)piVar2;
      cRam200bb11c = '\x01';
    }
  }
  piVar2 = (int *)piRam200bb120[1];
  piVar7 = (int *)piVar2[1];
  if (uVar8 == 5) {
    uVar8 = (int)param_4 * (int)(short)param_3 + ((param_3 & 0xffff) * 0x7d) / 100 & 0xffff;
    if (uVar8 < 0x78) {
      uRam200a0428 = 1;
      uVar6 = uRam200a0428;
    }
    else {
      uVar8 = uVar8 - 0x78;
      if (0xb4 < uVar8) {
        param_3 = 3;
      }
      uRam200a0428 = (undefined1)param_3;
      uVar6 = uRam200a0428;
      if (uVar8 < 0xb5) {
        uRam200a0428 = 2;
        uVar6 = uRam200a0428;
      }
    }
    while (piVar2 != piRam200bb120) {
      if (((char)piVar2[2] == '\x04') && (iVar4 = func_0x0c3451cc(param_2,piVar2 + 3), iVar4 != 0))
      {
        nfc_app_msg_init();
        *(undefined1 *)(piVar2 + 6) = uVar6;
        iVar4 = FUN_0c0e10b8();
        piVar2[7] = iVar4;
      }
      piVar2 = piVar7;
      piVar7 = (int *)piVar7[1];
    }
    goto LAB_0c0ecccc;
  }
  if (uVar8 < 3) {
    if (uVar8 - 1 < 2) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      while (piVar2 != piRam200bb120) {
        if (((char)piVar2[2] == '\x03') && (iVar4 = func_0x0c3451cc(param_2,piVar2 + 3), iVar4 != 0)
           ) {
          nfc_app_msg_init();
          if (uVar8 == 1) {
            *(char *)(piVar2 + 10) = (char)param_3;
            iVar4 = FUN_0c0e10b8();
            piVar2[0xb] = iVar4;
          }
          else {
            *(char *)(piVar2 + 8) = (char)param_3;
            iVar4 = FUN_0c0e10b8();
            piVar2[9] = iVar4;
          }
        }
        piVar2 = piVar7;
        piVar7 = (int *)piVar7[1];
      }
      goto LAB_0c0ecccc;
    }
    iVar4 = param_2;
    if (param_2 != 0) {
      iVar4 = 1;
    }
    bVar1 = false;
    uRam200a0427 = (undefined1)iVar4;
    while (piVar2 != piRam200bb120) {
      if (((char)piVar2[2] == '\0') && ((uint)*(byte *)(piVar2 + 3) == (param_3 & 0xff))) {
        if (param_2 == 0) {
          nfc_app_msg_init();
          iVar4 = *piVar2;
          *(int *)piVar2[1] = iVar4;
          *(int *)(iVar4 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          func_0x0c070790(piVar2);
        }
        bVar1 = true;
      }
      piVar2 = piVar7;
      piVar7 = (int *)piVar7[1];
    }
    if ((param_2 == 0) || (bVar1)) goto LAB_0c0ecccc;
    piVar2 = (int *)func_0x0c071170(0x30);
    *(bool *)(piVar2 + 2) = bVar1;
    iVar4 = FUN_0c0e10b8();
    *(char *)(piVar2 + 3) = (char)param_3;
    piVar2[4] = iVar4;
  }
  else {
    uVar5 = param_3;
    if (param_3 != 0) {
      uVar5 = 1;
    }
    iVar4 = 0;
    uRam200a0425 = (undefined1)uVar5;
    while (piVar2 != piRam200bb120) {
      if (((*(byte *)(piVar2 + 2) == uVar8) &&
          (iVar3 = func_0x0c3451cc(param_2,piVar2 + 3), iVar3 != 0)) &&
         (iVar4 = iVar3, param_3 == 0)) {
        nfc_app_msg_init();
        iVar3 = *piVar2;
        *(int *)piVar2[1] = iVar3;
        *(int *)(iVar3 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        func_0x0c070790(piVar2);
      }
      piVar2 = piVar7;
      piVar7 = (int *)piVar7[1];
    }
    if ((param_3 == 0) || (iVar4 != 0)) goto LAB_0c0ecccc;
    piVar2 = (int *)func_0x0c071170(0x30);
    func_0x0c4349c0(piVar2,0,0x30);
    *(byte *)(piVar2 + 2) = param_1;
    iVar4 = FUN_0c0e10b8();
    piVar2[5] = iVar4;
    func_0x0c3413a6(piVar2 + 3,param_2);
  }
  piVar7 = piRam200bb120;
  *piVar2 = *piRam200bb120;
  piVar2[1] = (int)piVar7;
  *(int **)(*piVar7 + 4) = piVar2;
  *piVar7 = (int)piVar2;
LAB_0c0ecccc:
  iVar4 = func_0x0c03bda4(auStack_70);
  if ((iVar4 == 0) && (nfc_app_msg_init(), 300 < auStack_70[0] - uRam200badd4)) {
    if (iRam200ba130 == 0) {
      iRam200ba130 = func_0x0c071170(0x1c0);
    }
    func_0x0c4349c0(iRam200ba130,0,0x1c0);
    uRam200badd4 = auStack_70[0];
    uVar8 = auStack_70[0];
    if (auStack_70[0] != 0) {
      uVar8 = ((uRam200bb124 / 1000) * 100) / auStack_70[0];
    }
    func_0x0c068300(iRam200ba130,0x2c6432e3,uRam200bb124 / 1000,uVar8);
    uVar8 = auStack_70[0];
    if (auStack_70[0] != 0) {
      uVar8 = ((uRam200bb128 / 1000) * 100) / auStack_70[0];
    }
    func_0x0c068300(iRam200ba130 + 0x40,0x2c6432e3,uRam200bb128 / 1000,uVar8);
    uVar8 = auStack_70[0];
    if (auStack_70[0] != 0) {
      uVar8 = ((uRam200bb12c / 1000) * 100) / auStack_70[0];
    }
    func_0x0c068300(iRam200ba130 + 0x80,0x2c6432e3,uRam200bb12c / 1000,uVar8);
    if (auStack_70[0] != 0) {
      auStack_70[0] = ((uRam200bb130 / 1000) * 100) / auStack_70[0];
    }
    func_0x0c068300(iRam200ba130 + 0xc0,0x2c6432e3,uRam200bb130 / 1000,auStack_70[0]);
    func_0x0c068300(iRam200ba130 + 0x100,0x2c6432e3);
    func_0x0c068300(iRam200ba130 + 0x140,0x2c6432e3);
    uVar8 = 0;
    if (999 < uRam200bb124) {
      uVar8 = 100;
    }
    if (999 < uRam200bb124) {
      uVar8 = ((uRam200bb13c / 1000) * uVar8) / (uRam200bb124 / 1000);
    }
    func_0x0c068300(iRam200ba130 + 0x180,0x2c6432e3,uRam200bb13c / 1000,uVar8);
  }
  return;
}


