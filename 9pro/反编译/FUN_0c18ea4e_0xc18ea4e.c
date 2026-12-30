// FUN_0c18ea4e @ 0xc18ea4e  (thumb)

void FUN_0c18ea4e(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int unaff_r4;
  int iVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar5;
  
  FUN_0c068300();
  *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
  FUN_0c449b84(unaff_r7 + 0x24,unaff_r7 + 4,unaff_r7 + 8);
  FUN_0c06b0e8(6,0x2c672aa1,0x2c671623,unaff_r7 + 0x24);
  if (*(int *)(unaff_r7 + 8) + 0x1f4000U < 0x600001) {
    uRam200be444 = (undefined1)unaff_r6;
  }
  else {
    uRam200be444 = 1;
  }
  FUN_0c06b0e8(6,0x2c672ade,0x2c671623);
  FUN_0c187aaa(0x2c67300c,uRam200a1a90,0x200be444);
  do {
    if (*(int *)(unaff_r7 + 8) + 0x1f4000U < 0x600001) {
LAB_0c18e94c:
      FUN_0c0761d8(unaff_r7 + 0x18);
      FUN_0c4833f4(*(undefined4 *)(unaff_r4 + 0x28));
      FUN_0c187300();
      FUN_0c0761d8(unaff_r7 + 0xc);
      return;
    }
    FUN_0c068300(unaff_r7 + 0x24,0x2c7099f7,0x2c67160f,0x200be3b2);
    FUN_0c06b0e8(7,0x2c672aa1,0x2c671623,unaff_r7 + 0x24);
    iVar1 = FUN_0c064138(unaff_r7 + 0x24);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c672aee,0x2c671623);
      goto LAB_0c18e94c;
    }
    iVar4 = 0;
    while (pcVar3 = (char *)FUN_0c064198(iVar1), pcVar3 != (char *)0x0) {
      if (*pcVar3 == '\b') {
        uVar2 = FUN_0c0669a4(pcVar3 + 1,0x2c5e42d2);
        FUN_0c06b0e8(7,0x2c672b04,0x2c671623,uVar2);
        if ((iVar4 == 0) || (iVar5 = FUN_0c065b16(uVar2), iVar5 < iVar4)) {
          iVar4 = FUN_0c065b16(uVar2);
        }
      }
    }
    iVar5 = unaff_r7 + 0x98;
    FUN_0c068300(iVar5,0x2c672b15,0x2c67160f,0x200be3b2);
    FUN_0c06b0e8(6,0x2c672b2d,0x2c671623,iVar4);
    FUN_0c2ffc56(iVar5,unaff_r7 + 0x38);
    FUN_0c064a70(iVar5);
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 0x50);
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + -1;
    FUN_0c06b0e8(7,0x2c672b4b,0x2c671623,unaff_r7 + 0x24);
    tms_cityConfig_update_data(iVar1);
  } while( true );
}


