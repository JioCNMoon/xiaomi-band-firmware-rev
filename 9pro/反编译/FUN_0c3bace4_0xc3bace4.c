//  @ 0xc3bace4  (thumb)

void FUN_0c3bace4(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int unaff_r4;
  short unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  short unaff_r10;
  short unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      unaff_r5 = unaff_r11 + *(short *)(unaff_r4 + 0x7c) / 2;
    }
    else {
      uVar1 = *(undefined2 *)(unaff_r4 + 0x84);
      uVar2 = *(undefined2 *)(unaff_r4 + 0x7e);
      *(short *)(unaff_r7 + 0x22) = (short)*(undefined4 *)(unaff_r7 + 0x10);
      *(short *)(unaff_r7 + 0x20) = unaff_r5;
      func_0x0c1d8058(unaff_r7 + 0x20,uVar2,uVar1,unaff_r7 + 0x1c);
      sVar5 = *(short *)(unaff_r7 + 0x20) - (short)*(undefined4 *)(unaff_r7 + 0xc);
      *(short *)(unaff_r7 + 0x30) = sVar5;
      *(ushort *)(unaff_r7 + 0x34) =
           sVar5 + ((ushort)((uint)(*(int *)(unaff_r7 + 0x24) << 0xb) >> 0x15) - 1);
      sVar5 = *(short *)(unaff_r7 + 0x22) - unaff_r10;
      *(short *)(unaff_r7 + 0x32) = sVar5;
      *(ushort *)(unaff_r7 + 0x36) = sVar5 + ((*(ushort *)(unaff_r7 + 0x26) >> 5) - 1);
      func_0x0c1c3df4(unaff_r7 + 0x38);
      func_0x0c1bab84();
      *(undefined2 *)(unaff_r7 + 0x38) = *(undefined2 *)(unaff_r4 + 0x7e);
      *(undefined2 *)(unaff_r7 + 0x3a) = *(undefined2 *)(unaff_r4 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(int *)(unaff_r9 + 0xc) = unaff_r7 + 0x28;
      func_0x0c1c6378();
      unaff_r5 = unaff_r11 +
                 (ushort)((uint)(*(int *)(unaff_r7 + 0x24) << 0xb) >> 0x15) +
                 (short)*(undefined4 *)(unaff_r7 + 8);
    }
    do {
      while( true ) {
        unaff_r8 = unaff_r8 + 1;
        if (*(int *)(unaff_r7 + 4) <= unaff_r8) {
          *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(unaff_r7 + 0x14);
          return;
        }
        iVar3 = FUN_0c3b385c();
        if (iVar3 != 0) break;
        unaff_r5 = unaff_r5 + *(short *)(unaff_r4 + 0x7c) / 2;
      }
      uVar4 = func_0x0c1c1780();
    } while (1 < uVar4);
    iVar3 = func_0x0c1c4020(iVar3,unaff_r7 + 0x24);
    in_ZR = iVar3 == 1;
    unaff_r11 = unaff_r5;
  } while( true );
}


