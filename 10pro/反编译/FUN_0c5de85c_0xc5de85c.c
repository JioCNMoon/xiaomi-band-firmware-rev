// FUN_0c5de85c @ 0xc5de85c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5de85c(void)

{
  byte bVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
  do {
    if (in_r3 == 0) {
      FUN_0c130d20(6,0x2cbf7a1c,0x2cbf71b0,0x2cd42520);
      iVar2 = *(int *)(unaff_r4 + 0xc);
      if (iVar2 == 0) {
        iVar2 = 0x2cb31d9c;
      }
      uRam20124058 = (undefined1)*(undefined4 *)(unaff_r7 + 4);
      FUN_0c130ab8(0x201240d9,iVar2,0x40);
      uRam2012411c = *(undefined4 *)(unaff_r4 + 4);
      FUN_0c130ab8(0x20124059,*(undefined4 *)(unaff_r9 + unaff_r10),0x80);
      iVar2 = FUN_0c9fd56c(uRam20125700,*(undefined4 *)(unaff_r9 + unaff_r10),0x2cd4261c,0x2cd42620)
      ;
      *unaff_r11 = iVar2;
      uRam20124300 = FUN_0c9fd6dc();
      FUN_0c5de2d0();
    }
    while( true ) {
      unaff_r5 = unaff_r5 + 1;
      if ((int)(uint)*(ushort *)(unaff_r7 + 0x38) <= unaff_r5) {
        FUN_0c70ec84(0x2cd9a76c,unaff_r7 + 0x28);
        return;
      }
      unaff_r9 = *(int *)(unaff_r7 + 0x3c);
      unaff_r10 = unaff_r5 * 0x10;
      unaff_r4 = unaff_r9 + unaff_r5 * 0x10;
      FUN_0c130d20(6,0x2cbf79b8);
      FUN_0c130d20(6,0x2cbf79d0);
      FUN_0c130d20(6,_FUN_0c5dea20);
      FUN_0c130d20(6,0x2cbf7a04);
      bVar1 = *(byte *)(unaff_r4 + 8);
      *(uint *)(unaff_r7 + 4) = (uint)bVar1;
      if (bVar1 == 1) break;
      FUN_0c130d20(6,0x2cbf7a38);
      uRam20124168 = 0;
      FUN_0c5e0ce8();
      if ((cRam2012415d != '\0') && (iVar2 = FUN_0c5df9d0(0x20124059), iVar2 != 0)) {
        FUN_0c5df90c(0);
      }
      FUN_0c9f6dc8(0x20124059,9);
      FUN_0c5e9a64();
      iVar2 = FUN_0c5e0da0();
      if (iVar2 != 0) {
        func_0x0c4c8980(unaff_r7 + 0x178,0,0x2c);
        *(undefined2 *)(unaff_r7 + 0x17e) = 0x53;
        *(undefined4 *)(unaff_r7 + 0x184) = 0x200eb708;
        (*pcRam200eb6e0)(unaff_r7 + 0x178);
      }
      func_0x0c4c8980(0x20124058,0,0x110);
      FUN_0c9fd5cc(*unaff_r11);
      *unaff_r11 = 0;
      uRam20124300 = 0;
    }
    in_r3 = *unaff_r11;
  } while( true );
}


