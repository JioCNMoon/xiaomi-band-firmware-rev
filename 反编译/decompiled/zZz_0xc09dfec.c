/* zZz @ 0xc09dfec */

void zZz(void)

{
  int iVar1;
  byte *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  
  do {
    func_0x0c0c7954(unaff_r9,unaff_r7 + 8,0);
    do {
      do {
        iVar1 = *(int *)(unaff_r4 + 0x78);
        *(undefined4 *)(unaff_r4 + 0x74) = unaff_r6;
        if (iVar1 != 0) {
          *(undefined4 *)(unaff_r4 + 0x78) = unaff_r6;
          func_0x0c0c7e24(iVar1,0x14,unaff_r4);
          func_0x0c0ada78(unaff_r7 + 8,0,0x1c);
          *(byte **)(unaff_r7 + 8) = unaff_r4;
          *(byte **)(unaff_r7 + 0xc) = unaff_r4;
          *(undefined2 *)(unaff_r7 + 0x10) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
          iVar1 = func_0x0c0c7954(unaff_r4 + 0xb4,unaff_r7 + 8,1);
          if (iVar1 == 1) {
            func_0x0c0c7954(unaff_r4 + 0xb4,unaff_r7 + 8,0);
          }
        }
        do {
          unaff_r4 = (byte *)func_0x0c0a9e8c();
          if (unaff_r4 == (byte *)0x0) {
            *(undefined4 *)(unaff_r10 + 0x58) = 0;
            return;
          }
          unaff_r4[0xe] = unaff_r4[0xe] | 2;
          if (*(byte **)(unaff_r10 + 0x54) == unaff_r4) {
            *(undefined4 *)(unaff_r10 + 0x58) = unaff_r6;
          }
        } while (1 < *unaff_r4 - 1);
        iVar1 = *(int *)(unaff_r4 + 0x70);
        *(undefined4 *)(unaff_r4 + 0x7c) = unaff_r6;
      } while (iVar1 == 0);
      *(undefined4 *)(unaff_r4 + 0x70) = unaff_r6;
      *(int *)(unaff_r7 + 4) = iVar1;
      func_0x0c0c7e24(iVar1,0x14,unaff_r4);
      func_0x0c0ada78(unaff_r7 + 8,0,0x1c);
      unaff_r9 = unaff_r4 + 0xb4;
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 4);
      *(byte **)(unaff_r7 + 8) = unaff_r4;
      *(byte **)(unaff_r7 + 0xc) = unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x10) = 0x14;
      iVar1 = func_0x0c0c7954(unaff_r9,unaff_r7 + 8,1);
    } while (iVar1 != 1);
  } while( true );
}

