//  @ 0xc0ecec0  (thumb)

void FUN_0c0ecec0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r10;
  int unaff_r11;
  
  do {
    if ((param_1 != 0) && (unaff_r11 = param_4, unaff_r6 == 0)) {
      *(int *)(unaff_r7 + 4) = param_1;
      nfc_app_msg_init();
      iVar2 = *unaff_r4;
      *(int *)unaff_r4[1] = iVar2;
      *(int *)(iVar2 + 4) = unaff_r4[1];
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
      func_0x0c070790(unaff_r4);
      unaff_r11 = *(int *)(unaff_r7 + 4);
    }
    do {
      unaff_r4 = unaff_r8;
      unaff_r8 = (int *)unaff_r4[1];
      if (unaff_r4 == *(int **)(unaff_r5 + 4)) {
        if ((unaff_r6 != 0) && (unaff_r11 == 0)) {
          piVar1 = (int *)func_0x0c071170(0x30);
          func_0x0c4349c0(piVar1,0,0x30);
          *(char *)(piVar1 + 2) = (char)unaff_r10;
          iVar2 = FUN_0c0e10b8();
          piVar1[5] = iVar2;
          func_0x0c3413a6(piVar1 + 3);
          piVar5 = *(int **)(unaff_r5 + 4);
          *piVar1 = *piVar5;
          piVar1[1] = (int)piVar5;
          *(int **)(*piVar5 + 4) = piVar1;
          *piVar5 = (int)piVar1;
        }
        iVar2 = func_0x0c03bda4(unaff_r7 + 0x10);
        if ((iVar2 == 0) && (nfc_app_msg_init(), 300 < *(int *)(unaff_r7 + 0x10) - uRam200badd4)) {
          if (iRam200ba130 == 0) {
            iRam200ba130 = func_0x0c071170(0x1c0);
          }
          func_0x0c4349c0(iRam200ba130,0,0x1c0);
          uRam200badd4 = *(uint *)(unaff_r7 + 0x10);
          uVar3 = *(uint *)(unaff_r5 + 8) / 1000;
          uVar6 = uRam200badd4;
          if (uRam200badd4 != 0) {
            uVar6 = (uVar3 * 100) / uRam200badd4;
          }
          func_0x0c068300(iRam200ba130,0x2c6432e3,uVar3,uVar6);
          uVar6 = *(uint *)(unaff_r5 + 0xc) / 1000;
          uVar3 = *(uint *)(unaff_r7 + 0x10);
          if (uVar3 != 0) {
            uVar3 = (uVar6 * 100) / uVar3;
          }
          func_0x0c068300(iRam200ba130 + 0x40,0x2c6432e3,uVar6,uVar3);
          uVar6 = *(uint *)(unaff_r5 + 0x10) / 1000;
          uVar3 = *(uint *)(unaff_r7 + 0x10);
          if (uVar3 != 0) {
            uVar3 = (uVar6 * 100) / uVar3;
          }
          func_0x0c068300(iRam200ba130 + 0x80,0x2c6432e3,uVar6,uVar3);
          uVar6 = *(uint *)(unaff_r5 + 0x14) / 1000;
          uVar3 = *(uint *)(unaff_r7 + 0x10);
          if (uVar3 != 0) {
            uVar3 = (uVar6 * 100) / uVar3;
          }
          func_0x0c068300(iRam200ba130 + 0xc0,0x2c6432e3,uVar6,uVar3);
          func_0x0c068300(iRam200ba130 + 0x100,0x2c6432e3);
          func_0x0c068300(iRam200ba130 + 0x140,0x2c6432e3);
          uVar3 = *(uint *)(unaff_r5 + 8);
          uVar6 = 0;
          if (999 < uVar3) {
            uVar6 = 100;
          }
          uVar4 = *(uint *)(unaff_r5 + 0x20) / 1000;
          if (999 < uVar3) {
            uVar6 = (uVar4 * uVar6) / (uVar3 / 1000);
          }
          func_0x0c068300(iRam200ba130 + 0x180,0x2c6432e3,uVar4,uVar6);
        }
        return;
      }
    } while (*(byte *)(unaff_r4 + 2) != unaff_r10);
    param_1 = func_0x0c3451cc();
    param_4 = param_1;
  } while( true );
}


