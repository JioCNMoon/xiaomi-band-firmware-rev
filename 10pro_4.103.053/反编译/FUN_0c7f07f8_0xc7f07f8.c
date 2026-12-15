// FUN_0c7f07f8 @ 0xc7f07f8  (thumb)

void FUN_0c7f07f8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  if (iRam201133bc == 0) {
    iRam201133bc = FUN_0c8ee498(0x2ce0684c,0xc7f0121);
    if (iRam201133b8 == 0) goto LAB_0c7f0a54;
  }
  else if (iRam201133b8 == 0) {
LAB_0c7f0a54:
    iRam201133b8 = FUN_0c8ee498(0x2cd80ea8,0xc7f0785);
  }
  if (iRam201133b4 == 0) {
    iRam201133b4 = FUN_0c8ee498(0x2cd80ea0,0xc7f021d);
  }
  if (cRam2011342e != '\0') {
    iVar5 = FUN_0c8a6068();
    if (iVar5 != 0) {
      FUN_0c8a6084(0x201133a0);
      cRam20113429 = '\x01';
      iVar5 = FUN_0c8a6068();
      if (iVar5 != 0) {
        FUN_0c7f06c8();
      }
    }
    FUN_0c8f7330(10,0xc7f0545,0);
    FUN_0c8f7330(0xf,0xc7f04fd,0);
    FUN_0c8f7330(4,0xc7f04b5,0);
    FUN_0ca4ef40(6,0,0x2cca5e1c,0x2cc85440,0x2cde9018);
    iVar5 = FUN_0c8f7330(0x410001,0xc7f0419,0);
    if (iVar5 == 0) {
      puVar9 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cca5e3c,0x2cc85440,0x2cde9018,*puVar9);
    }
    FUN_0ca4ef40(6,0,0x2cca5e78,0x2cc85440,0x2cde9018);
  }
  cRam2011342e = 0;
  if (cRam2011342c != '\0') {
    iVar5 = FUN_0c8fa044();
    if (((iVar5 != 1) && (iVar5 = FUN_0c8fa044(), iVar5 != 2)) &&
       (iVar5 = FUN_0c8a6068(), iVar5 != 0)) {
      FUN_0c7f06c8();
    }
    cRam2011342c = '\0';
  }
  if (cRam2011342a != '\0') {
    iVar3 = FUN_0c8f3078();
    iVar5 = iRam201133a4;
    if (iVar3 == 0) {
      iVar3 = FUN_0c7ef74c();
      if (*(int *)(iVar3 + 0xfb0) < 1) {
        iVar3 = 0x14;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4000);
      }
      if (iVar5 <= iVar3) {
        iVar5 = FUN_0c7f015c(iRam201133a4);
        if ((iVar5 == 0) && (cRam201133a0 == '\0')) {
          FUN_0ca4ef40(6,0,0x2cca5e98,0x2cc85440,0x2cde8fec);
          FUN_0c7f5000(3,0);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cca5da0,0x2cc85440,0x2cde8fec);
        }
      }
    }
    cRam2011342a = '\0';
  }
  if ((cRam2011342d == '\0') ||
     (iVar3 = FUN_0c8a6068(), iVar5 = iRam201133a4, cVar1 = cRam201133a0, iVar3 == 0))
  goto joined_r0x0c7f09f4;
  if (cRam20113429 == '\0') {
    FUN_0c8a6084(0x201133a0);
    cRam20113429 = '\x01';
    iVar5 = FUN_0c8a6068();
    if (iVar5 != 0) {
      FUN_0c7f06c8();
    }
    goto joined_r0x0c7f09f4;
  }
  FUN_0c8a6084(0x201133a0);
  FUN_0ca4ef40(6,0,0x2cca5ed8,0x2cc85440,0x2cde8fcc,iRam201133a4,cRam201133a0);
  FUN_0ca4ef40(6,0,0x2cca5f0c,0x2cc85440,0x2cde8fcc,iVar5,cVar1);
  if (cVar1 == cRam201133a0) {
    if (cVar1 == '\0') {
      iVar3 = FUN_0c7ef74c();
      if (*(int *)(iVar3 + 0xfb0) < 1) {
        iVar3 = 0x14;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4000);
      }
      iVar6 = FUN_0c7ef74c();
      if (*(int *)(iVar6 + 0xfb0) < 2) {
        iVar6 = 10;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0xfa4);
      }
      iVar7 = FUN_0c7ef74c();
      iVar2 = iRam201133a4;
      if (*(int *)(iVar7 + 0xfb0) < 3) {
        iVar7 = 5;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0xfa8);
      }
      iVar8 = FUN_0c7ef74c();
      if (*(int *)(iVar8 + 0xf9c) < iVar2) {
        if ((((iVar5 <= iVar3) || (iVar3 < iRam201133a4)) &&
            ((iVar5 <= iVar6 || (iVar6 < iRam201133a4)))) &&
           ((iVar5 <= iVar7 || (iVar7 < iRam201133a4)))) goto joined_r0x0c7f09f4;
        FUN_0ca4ef40(6,0,0x2cca5fec,0x2cc85440,0x2cde8fcc);
        iVar5 = FUN_0c8a68b8();
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2cca6024,0x2cc85440,0x2cde8fcc,iRam201133a4);
          FUN_0c7f5000(3,0);
          goto joined_r0x0c7f09f4;
        }
        goto LAB_0c7f0c6c;
      }
    }
    else {
      iVar6 = FUN_0c8a68b8();
      iVar3 = iRam201133a4;
      if ((iVar6 != 0) || (iVar6 = FUN_0c7ef74c(), *(int *)(iVar6 + 0xf9c) < iVar3)) {
        if (iRam201133a4 < 100) {
          FUN_0c7f5000(1);
        }
        else if (iVar5 < 100) {
          FUN_0c8da45c(0x2cca5fdc,0xf);
          FUN_0c7f5000(0);
          FUN_0c7f0624(3);
        }
        goto joined_r0x0c7f09f4;
      }
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca5f44,0x2cc85440,0x2cde8fcc,cVar1,cRam201133a0,iRam201133a4,cRam20113422);
    cVar1 = cRam201133a0;
    if (cRam201133a0 != '\0') {
      FUN_0c7f5000(5,0);
      iVar5 = FUN_0c8a68b8();
      if (iVar5 != 0) {
        FUN_0c8a6828(0x2cca5f90,0);
      }
      iVar5 = iRam201133a4;
      iVar3 = FUN_0c7ef74c();
      if (*(int *)(iVar3 + 0xfb8) < iVar5) {
        uVar4 = 3;
      }
      else {
        uVar4 = 2;
      }
      FUN_0c7f0624(uVar4);
      FUN_0c7f5000(0);
      goto joined_r0x0c7f09f4;
    }
    FUN_0c7f5000(2,0);
    iVar5 = iRam201133a4;
    cRam20113422 = cVar1;
    iVar3 = FUN_0c7ef74c();
    if (*(int *)(iVar3 + 0xfb8) < iVar5) {
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
    }
    FUN_0c7f0624(uVar4);
    uRam20113420 = 0;
    iVar5 = FUN_0c8a68b8();
    if (iVar5 != 0) {
LAB_0c7f0c6c:
      FUN_0c7f5000(5,0);
      goto joined_r0x0c7f09f4;
    }
    iVar3 = FUN_0c8a68b8();
    iVar5 = iRam201133a4;
    if ((iVar3 != 0) || (iVar3 = FUN_0c7ef74c(), *(int *)(iVar3 + 0xf9c) < iVar5)) {
      iVar3 = FUN_0c8a68b8();
      iVar5 = iRam201133a4;
      if (iVar3 == 0) {
        iVar3 = FUN_0c7ef74c();
        if (*(int *)(iVar3 + 0xfb0) < 1) {
          iVar3 = 0x14;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4000);
        }
        if (iVar5 <= iVar3) {
          FUN_0ca4ef40(6,0,0x2cca5fa0,0x2cc85440,0x2cde8fcc,iRam201133a4);
          FUN_0c7f5000(3,0);
        }
      }
      goto joined_r0x0c7f09f4;
    }
  }
  FUN_0c7f0244();
joined_r0x0c7f09f4:
  cRam2011342d = 0;
  if (cRam2011342b != '\0') {
    iVar5 = norflash_calib_seq_pattern_valid_4();
    if (iVar5 == 2) {
      iVar5 = FUN_0c8a68b8();
      if (iVar5 == 0) {
        FUN_0c7f5000(4,1);
      }
      else {
        FUN_0c7f5000(5,0);
      }
    }
    cRam2011342b = 0;
    return;
  }
  cRam2011342d = 0;
  return;
}


