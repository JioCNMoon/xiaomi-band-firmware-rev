// FUN_0c110bc4 @ 0xc110bc4  (thumb)

uint FUN_0c110bc4(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  byte bVar4;
  undefined2 in_r3;
  int iVar5;
  undefined2 *unaff_r4;
  undefined2 *unaff_r5;
  undefined4 *unaff_r7;
  undefined2 *unaff_r8;
  ushort unaff_r9;
  undefined2 *unaff_r11;
  
  *unaff_r11 = in_r3;
  if ((((unaff_r9 & 0xff00) == 0x800) && (cRam200bc1f8 != '\0')) &&
     (puVar2 = (undefined2 *)FUN_0c10e820(10), puVar2 != (undefined2 *)0x0)) {
    puVar2[4] = unaff_r9;
    *puVar2 = 0x502;
    FUN_0c1166b8();
    FUN_0c110210(uRam200bb7f8,12000);
    if (bRam200bbc30 == 0) {
      iVar5 = 0x200bbbec;
      for (bVar4 = 0; bVar4 < bRam200bbbed; bVar4 = bVar4 + 1) {
        if ((*(char *)(iVar5 + 5) == -0x40) && (*(char *)(iVar5 + 6) == '0')) {
          *unaff_r7 = 0;
          func_0x0c4349c0(unaff_r7 + 1,0,0x1c);
          uVar1 = *unaff_r4;
          *unaff_r11 = 0x11;
          uVar3 = FUN_0c44e4e4(uVar1,0x11,0);
          if (uVar3 != 0) {
            return uVar3;
          }
          FUN_0c110210(uRam200bb7f8,12000);
          uVar3 = (uint)bRam200bbc30;
          *unaff_r5 = *unaff_r8;
          func_0x0c4349f0();
          return uVar3;
        }
        iVar5 = iVar5 + 5;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c64d82c,0x2c64f040);
  return 3;
}


