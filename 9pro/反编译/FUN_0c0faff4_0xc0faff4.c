// FUN_0c0faff4 @ 0xc0faff4  (thumb)

uint FUN_0c0faff4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar4;
  
  do {
    iVar2 = 0;
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
    uVar1 = FUN_0c0f91b0();
    do {
      FUN_0c0ff63e(uVar1,*(undefined4 *)(iVar2 + 4),unaff_r9[1]);
      for (iVar2 = unaff_r5; iVar3 = *(int *)(unaff_r10 + 0x10) + -1, iVar2 < iVar3;
          iVar2 = iVar2 + 1) {
        puVar4 = (undefined4 *)(*(int *)(unaff_r10 + 0xc) + iVar2 * 0x10);
        *puVar4 = puVar4[4];
        puVar4[1] = puVar4[5];
        puVar4[2] = puVar4[6];
        puVar4[3] = puVar4[7];
      }
      *(int *)(unaff_r10 + 0x10) = iVar3;
      while( true ) {
        if (*(int *)(unaff_r11 + 0x10) <= unaff_r5) {
          if (unaff_r6 != 0) {
            FUN_0c0f81c6();
            FUN_0c0ff6c0();
            unaff_r6 = 1;
          }
          return unaff_r6;
        }
        if (*(int *)(*(int *)(unaff_r11 + 0xc) + unaff_r5 * 0x10) == *unaff_r9) break;
        unaff_r5 = unaff_r5 + 1;
      }
      unaff_r10 = *(int *)(unaff_r4 + 0x44);
      unaff_r6 = unaff_r6 | *(byte *)(*(int *)(unaff_r11 + 0xc) + unaff_r5 * 0x10 + 0xd);
      uVar1 = *(undefined4 *)(unaff_r4 + 0x30);
      iVar2 = *(int *)(unaff_r10 + 0xc) + unaff_r5 * 0x10;
    } while (*(byte *)(unaff_r9 + 3) <= *(byte *)(iVar2 + 0xc));
    *(int *)(unaff_r7 + 4) = iVar2;
    FUN_0c0f7448();
    FUN_0c100dfc(*(undefined4 *)(unaff_r4 + 0x34),0x2c64aa9d,**(int **)(unaff_r7 + 4) + 0x10,
                 (*(int **)(unaff_r7 + 4))[2]);
  } while( true );
}


