// FUN_0c60622e @ 0xc60622e  (thumb)

undefined4 FUN_0c60622e(void)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  char *unaff_r4;
  uint uVar7;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  do {
    FUN_0c603ba0(unaff_r11,unaff_r7 + 0x10);
    FUN_0c60553c();
    if ('\0' < (char)(*unaff_r4 << 1)) {
      uVar5 = 0;
      uVar4 = 0;
      puVar6 = unaff_r5;
      do {
        uVar7 = *puVar6;
        puVar1 = puVar6 + 1;
        puVar6 = puVar6 + 2;
        uVar5 = uVar5 | uVar7;
        uVar4 = uVar4 | *puVar1;
      } while (unaff_r5 + (byte)(*unaff_r4 << 1) != puVar6);
      if (uVar4 != 0 || uVar5 != 0) {
        return 1;
      }
    }
    unaff_r6 = unaff_r6 + -1;
    if ((unaff_r6 == 0) || (iVar3 = FUN_0c604124(), iVar3 == 0)) {
      return 0;
    }
    sVar2 = *(short *)(unaff_r4 + 2);
    unaff_r11 = unaff_r7 + 0x30;
    *(int *)(unaff_r7 + 8) = unaff_r7 + 0x10;
    *(int *)(unaff_r7 + 0xc) = unaff_r11;
    iVar3 = sVar2 + 0x1f;
    if (iVar3 < 0) {
      iVar3 = sVar2 + 0x3e;
    }
    *(int *)(unaff_r7 + 4) = (iVar3 << 0x13) >> 0x18;
    FUN_0c603ba0(unaff_r7 + 0x10);
  } while( true );
}


