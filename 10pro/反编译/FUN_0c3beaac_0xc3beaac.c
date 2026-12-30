// FUN_0c3beaac @ 0xc3beaac  (thumb)

void FUN_0c3beaac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = *(int *)(unaff_r4 + 0xd8);
    if (iVar2 != 0 || *(int *)(unaff_r4 + 0xdc) != 0) {
      unaff_r7[9] = *(int *)(unaff_r4 + 0xdc);
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[8] = iVar2;
      *(undefined1 *)(unaff_r7 + 0x11) = 4;
      *unaff_r7 = 0;
      unaff_r7[3] = 0;
      FUN_0c141fe0();
      iVar2 = *unaff_r7 - *(int *)(unaff_r4 + 0xd8);
      unaff_r7[10] = iVar2;
      if (0 < iVar2) {
        iVar1 = *(int *)(unaff_r4 + 0xe8);
        unaff_r7[0xb] = *(int *)(unaff_r4 + 0xe0);
        iVar3 = (*(int *)(unaff_r4 + 0xe4) * 100) / iVar2;
        unaff_r7[0xc] = (iVar1 * 100) / iVar2;
        unaff_r7[0xd] = iVar3;
        unaff_r7[0xe] = (100 - iVar3) - unaff_r7[0xe];
      }
      FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0xd0),unaff_r7 + 4,uRam2cdc30bc);
      FUN_0c130d20(6,0x2cb7b0f8,0x2cb7aefc,unaff_r7[6]);
      if ((*(char *)(unaff_r4 + 0x114) != '\0') && (unaff_r6 == 1)) {
        *unaff_r7 = 0;
        unaff_r7[1] = 0;
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        FUN_0c141fe0(0);
        *(undefined8 *)(unaff_r4 + 0xf8) = *(undefined8 *)unaff_r7;
        FUN_0c130d20(6,0x2cb7b120,0x2cb7aefc);
        iVar2 = unaff_r7[0xd];
        *(undefined4 *)(unaff_r4 + 0x108) = 0;
        *(undefined4 *)(unaff_r4 + 0x10c) = 0;
        *(undefined4 *)(unaff_r4 + 0x100) = 0;
        *(int *)(unaff_r4 + 0x104) = iVar2 + 1;
        *(undefined1 *)(unaff_r4 + 0x114) = 0;
        *(undefined4 *)(unaff_r4 + 0x110) = 0;
      }
    }
  }
  return;
}


