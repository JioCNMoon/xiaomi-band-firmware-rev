// FUN_0c2becd8 @ 0xc2becd8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2becd8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  byte bVar5;
  
code_r0x0c2becd8:
  if (in_ZR == '\0') {
    if (unaff_r5 == 0x69434350) {
      FUN_0c2c77d8();
    }
    else if (unaff_r5 == 0x73504c54) {
      FUN_0c2c7c28();
    }
    else if (unaff_r5 == 0x74455874) {
      FUN_0c2c8964();
    }
    else if (unaff_r5 == 0x74494d45) {
      FUN_0c2c88b8();
    }
    else if (unaff_r5 == 0x74524e53) {
      FUN_0c2c7e70();
    }
    else if (unaff_r5 == 0x7a545874) {
      FUN_0c2c8a98();
    }
    else if (unaff_r5 == 0x69545874) {
      FUN_0c2c8c40();
    }
    else {
      FUN_0c2c8e5c();
    }
  }
  else {
    FUN_0c2c7718();
  }
LAB_0c2bebc4:
  uVar1 = FUN_0c2c6e1c();
  unaff_r5 = *(int *)(unaff_r4 + 0x148);
  do {
    if (unaff_r5 == unaff_r8) {
      uVar4 = *(uint *)(unaff_r4 + 0xa0);
      bVar5 = (uVar4 & 2) != 0;
      iVar3 = uVar4 << 0x1f;
      if (-1 < iVar3) {
        iVar2 = long_page();
        *(char *)(iVar2 + -0x4e9587f6) = (char)unaff_r5;
        iRam62d4f014 = unaff_r4 + iVar3 + (uint)bVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((*(char *)(unaff_r4 + 0x17b) == '\x03') && (-1 < (int)(uVar4 << 0x1e))) {
        long_page();
      }
      else if (-1 < (int)(uVar4 << 0x1c)) goto LAB_0c2bec20;
      FUN_0c2be6bc();
      uVar4 = *(uint *)(unaff_r4 + 0xa0);
LAB_0c2bec20:
      *(uint *)(unaff_r4 + 0xa0) = uVar4 | 4;
      iVar3 = FUN_0c2bb8c0();
      if (iVar3 != 0) {
        FUN_0c2c8e5c();
        *(undefined4 *)(unaff_r4 + 0x160) = 0;
        return;
      }
      *(undefined4 *)(unaff_r4 + 0x160) = uVar1;
      return;
    }
    if ((int)(*(uint *)(unaff_r4 + 0xa0) << 0x1d) < 0) {
      *(uint *)(unaff_r4 + 0xa0) = *(uint *)(unaff_r4 + 0xa0) | 0x2008;
    }
    if (unaff_r5 == unaff_r9) {
      FUN_0c2c70d4();
      goto LAB_0c2bebc4;
    }
    if (unaff_r5 != unaff_r10) break;
    FUN_0c2c7380();
    uVar1 = FUN_0c2c6e1c();
    unaff_r5 = *(int *)(unaff_r4 + 0x148);
  } while( true );
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  iVar3 = FUN_0c2bb8c0();
  if (iVar3 != 0) {
    FUN_0c2c8e5c();
    if (unaff_r5 == 0x504c5445) {
      *(uint *)(unaff_r4 + 0xa0) = *(uint *)(unaff_r4 + 0xa0) | 2;
    }
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x504c5445) {
    FUN_0c2c71d4();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x624b4744) {
    FUN_0c2c7fe0();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x6348524d) {
    FUN_0c2c75d8();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x65584966) {
    FUN_0c2c8164();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x67414d41) {
    FUN_0c2c73c0();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x68495354) {
    FUN_0c2c8278();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x6f464673) {
    FUN_0c2c83fc();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x7043414c) {
    FUN_0c2c84d0();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x7343414c) {
    FUN_0c2c86f8();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x70485973) {
    FUN_0c2c834c();
    goto LAB_0c2bebc4;
  }
  if (unaff_r5 == 0x73424954) {
    FUN_0c2c7450();
    goto LAB_0c2bebc4;
  }
  in_ZR = unaff_r5 == 0x73524742;
  goto code_r0x0c2becd8;
}


