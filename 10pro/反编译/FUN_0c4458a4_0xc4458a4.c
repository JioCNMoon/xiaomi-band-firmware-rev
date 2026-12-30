// FUN_0c4458a4 @ 0xc4458a4  (thumb)

void FUN_0c4458a4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  
  do {
    if (unaff_r9 < 0x28) {
      iVar1 = func_0x0c4c79a8(*unaff_r4);
      iVar2 = func_0x0c4c79a8(*(undefined4 *)(unaff_r8 + -0x15));
      iVar1 = iVar1 - iVar2;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 0x28) {
        uVar3 = *unaff_r6;
        *(undefined4 *)(unaff_r7 + 0xc) = unaff_r11;
        iVar1 = func_0x0c4c7a60(uVar3);
        if (-1 < iVar1) {
          if (iVar1 < iRam2010fea0) {
            iRam2010fec0 = iRam2010fea0;
            uRam2010fec4 = (undefined1)unaff_r5;
            iRam2010febc = iVar1;
            func_0x0c4c8930(unaff_r7 + 0x68);
            *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
            *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
            *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
            *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
            *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
            *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r5;
            func_0x0c4c7ce0(unaff_r7 + 0x68);
            uRam2010fed8 = 1;
            FUN_0c12a810(0x2cbef01c,iRam2010fea0,iVar1);
            iRam2010fea0 = iVar1;
          }
          else {
            iRam2010febc = iRam2010fea0;
            uRam2010fec4 = 1;
            iRam2010fec0 = iVar1;
            func_0x0c4c8930(unaff_r7 + 0x68);
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
            *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
            *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
            *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
            *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
            *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r5;
            *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
            func_0x0c4c7ce0(unaff_r7 + 0x68);
            iRam2010fea0 = iVar1 + 1;
            uRam2010fed8 = 1;
          }
        }
        return;
      }
    }
    do {
      iVar1 = unaff_r8;
      puVar4 = unaff_r6;
      unaff_r6 = puVar4 + 0x10;
      unaff_r8 = iVar1 + 0x40;
      if (unaff_r6 == unaff_r10) {
        return;
      }
    } while (((*(int *)(iVar1 + 0x2b) == 0) || (*(char *)((int)puVar4 + 0x55) != '\0')) ||
            (unaff_r4 == unaff_r6));
    iVar2 = func_0x0c4c8790(*unaff_r4);
    iVar1 = func_0x0c4c8790(*(undefined4 *)(iVar1 + 0x2b));
    unaff_r9 = iVar2 - iVar1;
    unaff_r5 = 0;
    if (unaff_r9 < 0) {
      unaff_r9 = -unaff_r9;
    }
  } while( true );
}


