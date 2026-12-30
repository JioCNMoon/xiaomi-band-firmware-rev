// FUN_0c678948 @ 0xc678948  (thumb)

void FUN_0c678948(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  undefined4 uVar6;
  int unaff_r4;
  uint uVar7;
  int *piVar8;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
joined_r0x0c67894a:
  if (in_r3 == 0) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c130d20(6,0x2cc1b7f4,0x2cd52ad8);
    uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined1 *)(unaff_r4 + 0x40) = 1;
    uVar1 = (undefined1)uVar6;
    *(undefined1 *)(unaff_r4 + -1) = uVar1;
    *(undefined1 *)(unaff_r4 + 0x47) = uVar1;
    uVar2 = uRam200e0bd8;
    *(undefined4 *)(unaff_r4 + 0x41) = uRam200e0bd4;
    *(undefined2 *)(unaff_r4 + 0x45) = uVar2;
    iVar5 = FUN_0c676ae4(unaff_r9,unaff_r11,unaff_r4);
    if (iVar5 < 0) {
      FUN_0c130d20(3,0x2cc1a57c,0x2cd52ad8,0x2cc1b818);
      *(undefined1 *)(unaff_r4 + 0x47) = 2;
    }
  }
  else {
    if (((in_r3 == 2) || ((in_r3 + 0x50U & 0xff) < 2)) && (cRam20128e98 == '\0')) {
      cRam20128e98 = '\x01';
      YUV_TILED_INPUT(0x3939360e,0x2cc1b87c,unaff_r11);
    }
    FUN_0c130d20(6,0x2cc1b894,0x2cd52ad8,unaff_r11);
    *(undefined1 *)(unaff_r4 + 0x47) = 3;
    cVar3 = cRam20128e9a;
    *(undefined1 *)(unaff_r4 + -1) = 1;
    if (cVar3 == '\0') {
      cRam20128e9a = '\x01';
      YUV_TILED_INPUT(0x39393610,0x2cc1b8c4,unaff_r11);
    }
    FUN_0c130d20(6,0x2cc19f90,0x2cd52ad8);
  }
LAB_0c67883c:
  do {
    iVar5 = unaff_r4;
    func_0x0c4c8db0(unaff_r7 + 0x138,iVar5 + -1,0x49);
    FUN_0c130d20(6,0x2cc1b928);
    FUN_0c674cf8(unaff_r7 + 0x139,0x10);
    FUN_0c674cf8(unaff_r7 + 0x149,0x10);
    FUN_0c674cf8(unaff_r7 + 0x159,0x10);
    FUN_0c674cf8(unaff_r7 + 0x169,0x10);
    FUN_0c130d20(6,0x2cc1b94c);
    FUN_0c674cf8(unaff_r7 + 0x17a,6);
    FUN_0c130d20(6,0x2cc1b96c);
    if ((*(char *)(iVar5 + 0x47) != '\0') && (*(char *)(iVar5 + 0x47) != '\x03')) {
      piVar8 = *(int **)(unaff_r7 + 4);
      uVar6 = *(undefined4 *)(unaff_r7 + 8);
      YUV_TILED_INPUT(0x39393801,0x2cc1b98c,unaff_r11);
LAB_0c678b70:
      FUN_0c130d20(6,0x2cc1b9a0,0x2cd52b14);
      FUN_0c65da28(0);
      iVar5 = FUN_0c65e2f8(7,0);
      if (iVar5 != 0) {
        FUN_0c130d20(6,0x2cc1b9c8,0x2cd52b14,iVar5);
      }
      iVar5 = FUN_0c6751c4(*piVar8 + 0xa8,1,uVar6);
      if (iVar5 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd52b14,0x2cc1ba00);
        aod_alarm_cb(uVar6);
      }
      FUN_0c130d20(6,0x2cc19f90,0x2cd52b14);
      return;
    }
    unaff_r11 = unaff_r11 + 1;
    unaff_r9 = unaff_r9 + 0x49;
    unaff_r4 = iVar5 + 0x49;
    if (unaff_r11 == 0x10) {
      piVar8 = *(int **)(unaff_r7 + 4);
      uVar6 = *(undefined4 *)(unaff_r7 + 8);
      goto LAB_0c678b70;
    }
    FUN_0c130d20(6,0x2cc1b794);
    if (*(char *)(unaff_r7 + 0x23) == -0x80) {
      iVar4 = FUN_0c65f38c();
      if (iVar4 == 1) {
        FUN_0c130d20(6,0x2cc1b7b8,0x2cd52afc);
        *(undefined1 *)(iVar5 + 0x90) = 4;
        func_0x0c4c8980(unaff_r7 + 0x138,0,0x100);
        FUN_0c130d20(6,0x2cc1b7d0,0x2cd52afc);
        iVar4 = newPayCode(unaff_r7 + 0x18,unaff_r11 * 4 & 0xfc,0x200e0bd4,1);
        if (iVar4 == 0) {
          FUN_0c130d20(6,0x2cc1b7f4,0x2cd52afc);
          uVar2 = uRam200e0bd8;
          *(undefined4 *)(iVar5 + 0x8a) = uRam200e0bd4;
          *(undefined1 *)(iVar5 + 0x89) = 1;
          *(undefined1 *)(iVar5 + 0x48) = 0;
          *(undefined1 *)(iVar5 + 0x90) = 0;
          *(undefined2 *)(iVar5 + 0x8e) = uVar2;
          iVar4 = FUN_0c676ae4(unaff_r9,unaff_r11,unaff_r4);
          if (iVar4 < 0) {
            FUN_0c130d20(3,0x2cc1a57c,0x2cd52afc,0x2cc1b818);
            *(undefined1 *)(iVar5 + 0x90) = 2;
          }
          goto LAB_0c67883c;
        }
        FUN_0c130d20(6,0x2cc1b850,0x2cd52afc);
        if (((iVar4 == 2) || ((iVar4 + 0x50U & 0xff) < 2)) && (cRam20128e98 == '\0')) {
          cRam20128e98 = '\x01';
          YUV_TILED_INPUT(0x3939360e,0x2cc1b87c,unaff_r11,iVar4);
        }
        if (unaff_r11 == 0xf) {
          *(undefined1 *)(iVar5 + 0x48) = 1;
          *(undefined1 *)(iVar5 + 0x90) = 3;
          goto LAB_0c67883c;
        }
        iVar4 = FUN_0c65d384(5,1000,unaff_r7 + 0x138);
        if (iVar4 == 0) {
          *(undefined1 *)(unaff_r7 + 0x18) = 4;
          *(undefined4 *)(unaff_r7 + 0x19) = *(undefined4 *)(unaff_r7 + 0x144);
          *(undefined2 *)(unaff_r7 + 0x25) = *(undefined2 *)(unaff_r7 + 0x140);
          *(undefined1 *)(unaff_r7 + 0x24) = *(undefined1 *)(unaff_r7 + 0x14a);
          FUN_0c130d20(6,0x2cc1b894,0x2cd52afc,unaff_r11);
          *(undefined1 *)(iVar5 + 0x90) = 3;
          cVar3 = cRam20128e9a;
          *(undefined1 *)(iVar5 + 0x48) = 1;
          if (cVar3 == '\0') {
            cRam20128e9a = '\x01';
            YUV_TILED_INPUT(0x39393610,0x2cc1b8c4,unaff_r11);
          }
          FUN_0c130d20(6,0x2cc19f90,0x2cd52afc);
          goto LAB_0c67883c;
        }
      }
      else {
        FUN_0c130d20(6,0x2cc1b8d0,0x2cd52ad8);
        func_0x0c4c8980(unaff_r7 + 0x138,0,0x100);
        *(undefined1 *)(iVar5 + 0x90) = 4;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x33) = 0;
        iVar4 = FUN_0c65d384(5,1000,unaff_r7 + 0x138);
        if (iVar4 == 0) break;
      }
      *(undefined1 *)(iVar5 + 0x90) = 1;
      goto LAB_0c67883c;
    }
    FUN_0c130d20(6,0x2cc1b8fc);
    *(undefined1 *)(iVar5 + 0x90) = 3;
  } while( true );
  FUN_0c130d20(6,0x2cc1b7d0,0x2cd52ad8);
  iVar5 = FUN_0c65f38c();
  uVar7 = unaff_r11 * 4 & 0xff;
  if (iVar5 == 1) {
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    *(undefined4 *)(unaff_r7 + 0x29) = *(undefined4 *)(unaff_r7 + 0x144);
    *(undefined2 *)(unaff_r7 + 0x35) = *(undefined2 *)(unaff_r7 + 0x140);
    *(undefined1 *)(unaff_r7 + 0x34) = *(undefined1 *)(unaff_r7 + 0x14a);
    *(undefined1 *)(unaff_r7 + 0x28) = 4;
    FUN_0c6785b4(unaff_r7 + 0x138,unaff_r7 + 0x28);
    in_r3 = newPayCode(unaff_r7 + 0x28,uVar7,0x200e0bd4,*(undefined4 *)(unaff_r7 + 0xc));
  }
  else {
    in_r3 = FUN_0c65d5b8(uVar7,0x200e0bd4,0x10);
  }
  goto joined_r0x0c67894a;
}


