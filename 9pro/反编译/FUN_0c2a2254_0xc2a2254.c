// FUN_0c2a2254 @ 0xc2a2254  (thumb)

void FUN_0c2a2254(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  uint uVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  uint uVar6;
  int unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    iVar2 = FUN_0c29bd3c(*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + unaff_r11 * 8));
    if (iVar2 != 0) {
      func_0x0c4349c0(iVar2,0,0x62);
    }
    if ((*(int *)*unaff_r9 != 0) &&
       (*(int *)(*(int *)(unaff_r4 + 0x10) + unaff_r11 * 8) == *(int *)*unaff_r9 + 0xa3)) {
      unaff_r10 = 1;
    }
    unaff_r11 = unaff_r11 + 1;
  } while (unaff_r11 < unaff_r6);
  uVar6 = 1;
  uVar3 = (uint)*(byte *)(unaff_r5 + 0xa0c);
  iVar2 = unaff_r5 + 0xa0e;
  *(int *)(unaff_r7 + 8) = unaff_r5 + 0x9cd;
  do {
    if ((uVar3 <= (uVar6 - 1 & 0xff)) || (uVar6 == 0xb)) {
      *(short *)(unaff_r5 + 0xa0c) =
           *(short *)(unaff_r5 + 0xa0c) - (short)*(undefined4 *)(unaff_r7 + 0xc);
      FUN_0c06b0e8(6,0x2c6ce549,0x2c6cd062,0x2c6cf239);
      FUN_0c29bf34();
      FUN_0c46f540();
      if (unaff_r10 == 0) {
        *(undefined4 *)*unaff_r9 = ((undefined4 *)*unaff_r9)[1];
      }
      FUN_0c42cc48(8);
      return;
    }
    uVar1 = uVar6;
    if (*(char *)(iVar2 + 0x21) == '\0') {
      do {
        uVar4 = uVar1;
        if ((uVar3 <= (uVar4 & 0xff)) || ((uVar4 & 0xff) == 10)) goto LAB_0c2a2322;
        uVar1 = uVar4 + 1;
      } while (*(char *)(*(int *)(unaff_r7 + 8) + uVar4 * 0x62 + 0x62) == '\0');
      iVar5 = uVar4 * 0x62 + unaff_r5 + 0xa0e;
      *(uint *)(unaff_r7 + 4) = uVar3;
      func_0x0c4349f0(iVar2,iVar5,0x62);
      func_0x0c4349c0(iVar5,0,0x62);
      uVar3 = *(uint *)(unaff_r7 + 4);
    }
LAB_0c2a2322:
    iVar2 = iVar2 + 0x62;
    uVar6 = uVar6 + 1;
  } while( true );
}


